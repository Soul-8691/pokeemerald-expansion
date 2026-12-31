#include "global.h"
#include "event_object_movement.h"
#include "sprite.h"
#include "test/test.h"
#include "constants/event_objects.h"

#if IS_FRLG
TEST("Rocket object event: four subsprites cover its whole picture")
{
    const struct ObjectEventGraphicsInfo *info = GetObjectEventGraphicsInfo(OBJ_EVENT_GFX_ROCKET);

    EXPECT_EQ(info->paletteTag, OBJ_EVENT_PAL_TAG_ROCKET);
    EXPECT_EQ(info->width, 32);
    EXPECT_EQ(info->height, 112);
    EXPECT_EQ(info->size, 32 * 112 / 2);
    for (u32 i = 0; i < 9; i++) // sAnimTable_Standard's frames
        EXPECT_EQ(info->images[i].size, info->size);

    for (u32 i = 0; i < 6; i++)
    {
        const struct SubspriteTable *table = &info->subspriteTables[i];

        EXPECT_EQ(table->subspriteCount, 4);
        for (u32 j = 0; j < 4; j++)
        {
            EXPECT_EQ(table->subsprites[j].x, -16);
            EXPECT_EQ(table->subsprites[j].y, -56 + 32 * (s32)j);
            EXPECT_EQ((u32)table->subsprites[j].tileOffset, 16 * j);
        }
    }
}
#endif
