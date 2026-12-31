#include "global.h"
#include "decompress.h"
#include "fieldmap.h"
#include "malloc.h"
#include "palette.h"
#include "tileset_anims.h"
#include "tilesets.h"
#include "test/test.h"
#include "constants/metatile_behaviors.h"

#if IS_FRLG
#define SECONDARY_TILE_VRAM(tile) ((u8 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY_FRLG + (tile))))

static const struct MapLayout sMoonLayout =
{
    .primaryTileset = &gTileset_General_Frlg,
    .secondaryTileset = &gTileset_Moon,
    .isFrlg = TRUE,
};

TEST("Moon tileset: attributes are in FireRed's format")
{
    const u32 *attributes = (const u32 *)gTileset_Moon.metatileAttributes;

    EXPECT_EQ(attributes[35], MB_NON_ANIMATED_DOOR);
    EXPECT_EQ(attributes[54], MB_CAVE | (1 << 24)); // land encounters
    EXPECT_EQ(attributes[59], MB_NON_ANIMATED_DOOR);
    EXPECT_EQ(attributes[122], MB_SOUTH_ARROW_WARP);
    EXPECT_EQ(attributes[134], MB_ROCK_CLIMB);
    EXPECT_EQ(attributes[255], 0);
}

TEST("Moon tileset: only the animated tiles and the sparkle palette change")
{
    const struct MapLayout *oldLayout = gMapHeader.mapLayout;
    const u32 numTiles = 272;
    bool8 changed[272] = {FALSE};
    u32 paletteChanges = 0;
    u16 lastColor;

    gMapHeader.mapLayout = &sMoonLayout;
    DecompressDataWithHeaderVram(gTileset_Moon.tiles, SECONDARY_TILE_VRAM(0));
    LoadSecondaryTilesetPalette(&sMoonLayout, FALSE);
    lastColor = gPlttBufferUnfaded[BG_PLTT_ID(12) + 1];
    EXPECT_EQ(lastColor, gTileset_Moon.palettes[12][1]);

    u8 *before = Alloc(numTiles * TILE_SIZE_4BPP);
    CpuCopy16(SECONDARY_TILE_VRAM(0), before, numTiles * TILE_SIZE_4BPP);
    InitTilesetAnimations();
    for (u32 i = 0; i < 640; i++)
    {
        UpdateTilesetAnimations();
        TransferTilesetAnimsBuffer();
        if (gPlttBufferUnfaded[BG_PLTT_ID(12) + 1] != lastColor)
        {
            lastColor = gPlttBufferUnfaded[BG_PLTT_ID(12) + 1];
            paletteChanges++;
        }
        if (i % 8 == 7) // no frame is shown for less than 8 ticks
        {
            for (u32 tile = 0; tile < numTiles; tile++)
            {
                if (memcmp(SECONDARY_TILE_VRAM(tile), before + tile * TILE_SIZE_4BPP, TILE_SIZE_4BPP))
                    changed[tile] = TRUE;
            }
        }
    }
    Free(before);
    gMapHeader.mapLayout = oldLayout;

    for (u32 tile = 0; tile < numTiles; tile++)
    {
        bool32 animated = (tile >= 22 && tile <= 24) || (tile >= 53 && tile <= 55) || (tile >= 85 && tile <= 87);
        EXPECT_EQ(changed[tile], animated);
    }
    EXPECT_EQ(paletteChanges, 19); // every 32 of the 640 ticks, starting with the color it already has
}
#endif
