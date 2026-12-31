#include "global.h"
#include "graphics.h"
#include "palette.h"
#include "util.h"
#include "battle_transition.h"
#include "task.h"
#include "battle_transition.h"
#include "fieldmap.h"

static EWRAM_DATA struct {
    const u16 *src;
    u16 *dest;
    u16 size;
} sTilesetDMA3TransferBuffer[20] = {0};

static u8 sTilesetDMA3TransferBufferSize;
static u16 sPrimaryTilesetAnimCounter;
static u16 sPrimaryTilesetAnimCounterMax;
static u16 sSecondaryTilesetAnimCounter;
static u16 sSecondaryTilesetAnimCounterMax;
static void (*sPrimaryTilesetAnimCallback)(u16);
static void (*sSecondaryTilesetAnimCallback)(u16);

static void _InitPrimaryTilesetAnimation(void);
static void _InitSecondaryTilesetAnimation(void);
static void TilesetAnim_General(u16);
static void TilesetAnim_Building(u16);
static void TilesetAnim_Rustboro(u16);
static void TilesetAnim_Dewford(u16);
static void TilesetAnim_Slateport(u16);
static void TilesetAnim_Mauville(u16);
static void TilesetAnim_Lavaridge(u16);
static void TilesetAnim_EverGrande(u16);
static void TilesetAnim_Pacifidlog(u16);
static void TilesetAnim_Sootopolis(u16);
static void TilesetAnim_BattleFrontierOutsideWest(u16);
static void TilesetAnim_BattleFrontierOutsideEast(u16);
static void TilesetAnim_Underwater(u16);
static void TilesetAnim_SootopolisGym(u16);
static void TilesetAnim_Cave(u16);
static void TilesetAnim_EliteFour(u16);
static void TilesetAnim_MauvilleGym(u16);
static void TilesetAnim_BikeShop(u16);
static void TilesetAnim_BattlePyramid(u16);
static void TilesetAnim_BattleDome(u16);
static void QueueAnimTiles_General_Flower(u16);
static void QueueAnimTiles_General_Water(u16);
static void QueueAnimTiles_General_SandWaterEdge(u16);
static void QueueAnimTiles_General_Waterfall(u16);
static void QueueAnimTiles_General_LandWaterEdge(u16);
static void QueueAnimTiles_Building_TVTurnedOn(u16);
static void QueueAnimTiles_Rustboro_WindyWater(u16, u8);
static void QueueAnimTiles_Rustboro_Fountain(u16);
static void QueueAnimTiles_Dewford_Flag(u16);
static void QueueAnimTiles_Slateport_Balloons(u16);
static void QueueAnimTiles_Mauville_Flowers(u16, u8);
static void QueueAnimTiles_BikeShop_BlinkingLights(u16);
static void QueueAnimTiles_BattlePyramid_Torch(u16);
static void QueueAnimTiles_BattlePyramid_StatueShadow(u16);
static void BlendAnimPalette_BattleDome_FloorLights(u16);
static void BlendAnimPalette_BattleDome_FloorLightsNoBlend(u16);
static void QueueAnimTiles_Lavaridge_Steam(u8);
static void QueueAnimTiles_Lavaridge_Lava(u16);
static void QueueAnimTiles_EverGrande_Flowers(u16, u8);
static void QueueAnimTiles_Pacifidlog_LogBridges(u8);
static void QueueAnimTiles_Pacifidlog_WaterCurrents(u8);
static void QueueAnimTiles_Sootopolis_StormyWater(u16);
static void QueueAnimTiles_Underwater_Seaweed(u8);
static void QueueAnimTiles_Cave_Lava(u16);
static void QueueAnimTiles_BattleFrontierOutsideWest_Flag(u16);
static void QueueAnimTiles_BattleFrontierOutsideEast_Flag(u16);
static void QueueAnimTiles_MauvilleGym_ElectricGates(u16);
static void QueueAnimTiles_SootopolisGym_Waterfalls(u16);
static void QueueAnimTiles_EliteFour_GroundLights(u16);
static void QueueAnimTiles_EliteFour_WallLights(u16);

const u16 gTilesetAnims_General_Flower_Frame1[] = INCGFX_U16("data/tilesets/primary/general/anim/flower/1.png", ".4bpp");
const u16 gTilesetAnims_General_Flower_Frame0[] = INCGFX_U16("data/tilesets/primary/general/anim/flower/0.png", ".4bpp");
const u16 gTilesetAnims_General_Flower_Frame2[] = INCGFX_U16("data/tilesets/primary/general/anim/flower/2.png", ".4bpp");
const u16 tileset_anims_space_0[16] = {};

const u16 *const gTilesetAnims_General_Flower[] = {
    gTilesetAnims_General_Flower_Frame0,
    gTilesetAnims_General_Flower_Frame1,
    gTilesetAnims_General_Flower_Frame0,
    gTilesetAnims_General_Flower_Frame2
};

const u16 gTilesetAnims_General_Water_Frame0[] = INCGFX_U16("data/tilesets/primary/general/anim/water/0.png", ".4bpp");
const u16 gTilesetAnims_General_Water_Frame1[] = INCGFX_U16("data/tilesets/primary/general/anim/water/1.png", ".4bpp");
const u16 gTilesetAnims_General_Water_Frame2[] = INCGFX_U16("data/tilesets/primary/general/anim/water/2.png", ".4bpp");
const u16 gTilesetAnims_General_Water_Frame3[] = INCGFX_U16("data/tilesets/primary/general/anim/water/3.png", ".4bpp");
const u16 gTilesetAnims_General_Water_Frame4[] = INCGFX_U16("data/tilesets/primary/general/anim/water/4.png", ".4bpp");
const u16 gTilesetAnims_General_Water_Frame5[] = INCGFX_U16("data/tilesets/primary/general/anim/water/5.png", ".4bpp");
const u16 gTilesetAnims_General_Water_Frame6[] = INCGFX_U16("data/tilesets/primary/general/anim/water/6.png", ".4bpp");
const u16 gTilesetAnims_General_Water_Frame7[] = INCGFX_U16("data/tilesets/primary/general/anim/water/7.png", ".4bpp");

const u16 *const gTilesetAnims_General_Water[] = {
    gTilesetAnims_General_Water_Frame0,
    gTilesetAnims_General_Water_Frame1,
    gTilesetAnims_General_Water_Frame2,
    gTilesetAnims_General_Water_Frame3,
    gTilesetAnims_General_Water_Frame4,
    gTilesetAnims_General_Water_Frame5,
    gTilesetAnims_General_Water_Frame6,
    gTilesetAnims_General_Water_Frame7
};

const u16 gTilesetAnims_General_SandWaterEdge_Frame0[] = INCGFX_U16("data/tilesets/primary/general/anim/sand_water_edge/0.png", ".4bpp");
const u16 gTilesetAnims_General_SandWaterEdge_Frame1[] = INCGFX_U16("data/tilesets/primary/general/anim/sand_water_edge/1.png", ".4bpp");
const u16 gTilesetAnims_General_SandWaterEdge_Frame2[] = INCGFX_U16("data/tilesets/primary/general/anim/sand_water_edge/2.png", ".4bpp");
const u16 gTilesetAnims_General_SandWaterEdge_Frame3[] = INCGFX_U16("data/tilesets/primary/general/anim/sand_water_edge/3.png", ".4bpp");
const u16 gTilesetAnims_General_SandWaterEdge_Frame4[] = INCGFX_U16("data/tilesets/primary/general/anim/sand_water_edge/4.png", ".4bpp");
const u16 gTilesetAnims_General_SandWaterEdge_Frame5[] = INCGFX_U16("data/tilesets/primary/general/anim/sand_water_edge/5.png", ".4bpp");
const u16 gTilesetAnims_General_SandWaterEdge_Frame6[] = INCGFX_U16("data/tilesets/primary/general/anim/sand_water_edge/6.png", ".4bpp");

const u16 *const gTilesetAnims_General_SandWaterEdge[] = {
    gTilesetAnims_General_SandWaterEdge_Frame0,
    gTilesetAnims_General_SandWaterEdge_Frame1,
    gTilesetAnims_General_SandWaterEdge_Frame2,
    gTilesetAnims_General_SandWaterEdge_Frame3,
    gTilesetAnims_General_SandWaterEdge_Frame4,
    gTilesetAnims_General_SandWaterEdge_Frame5,
    gTilesetAnims_General_SandWaterEdge_Frame6,
    gTilesetAnims_General_SandWaterEdge_Frame0
};

const u16 gTilesetAnims_General_Waterfall_Frame0[] = INCGFX_U16("data/tilesets/primary/general/anim/waterfall/0.png", ".4bpp");
const u16 gTilesetAnims_General_Waterfall_Frame1[] = INCGFX_U16("data/tilesets/primary/general/anim/waterfall/1.png", ".4bpp");
const u16 gTilesetAnims_General_Waterfall_Frame2[] = INCGFX_U16("data/tilesets/primary/general/anim/waterfall/2.png", ".4bpp");
const u16 gTilesetAnims_General_Waterfall_Frame3[] = INCGFX_U16("data/tilesets/primary/general/anim/waterfall/3.png", ".4bpp");

const u16 *const gTilesetAnims_General_Waterfall[] = {
    gTilesetAnims_General_Waterfall_Frame0,
    gTilesetAnims_General_Waterfall_Frame1,
    gTilesetAnims_General_Waterfall_Frame2,
    gTilesetAnims_General_Waterfall_Frame3
};

const u16 gTilesetAnims_General_LandWaterEdge_Frame0[] = INCGFX_U16("data/tilesets/primary/general/anim/land_water_edge/0.png", ".4bpp");
const u16 gTilesetAnims_General_LandWaterEdge_Frame1[] = INCGFX_U16("data/tilesets/primary/general/anim/land_water_edge/1.png", ".4bpp");
const u16 gTilesetAnims_General_LandWaterEdge_Frame2[] = INCGFX_U16("data/tilesets/primary/general/anim/land_water_edge/2.png", ".4bpp");
const u16 gTilesetAnims_General_LandWaterEdge_Frame3[] = INCGFX_U16("data/tilesets/primary/general/anim/land_water_edge/3.png", ".4bpp");

const u16 *const gTilesetAnims_General_LandWaterEdge[] = {
    gTilesetAnims_General_LandWaterEdge_Frame0,
    gTilesetAnims_General_LandWaterEdge_Frame1,
    gTilesetAnims_General_LandWaterEdge_Frame2,
    gTilesetAnims_General_LandWaterEdge_Frame3
};

const u16 gTilesetAnims_Lavaridge_Steam_Frame0[] = INCGFX_U16("data/tilesets/secondary/lavaridge/anim/steam/0.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Steam_Frame1[] = INCGFX_U16("data/tilesets/secondary/lavaridge/anim/steam/1.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Steam_Frame2[] = INCGFX_U16("data/tilesets/secondary/lavaridge/anim/steam/2.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Steam_Frame3[] = INCGFX_U16("data/tilesets/secondary/lavaridge/anim/steam/3.png", ".4bpp");

const u16 *const gTilesetAnims_Lavaridge_Steam[] = {
    gTilesetAnims_Lavaridge_Steam_Frame0,
    gTilesetAnims_Lavaridge_Steam_Frame1,
    gTilesetAnims_Lavaridge_Steam_Frame2,
    gTilesetAnims_Lavaridge_Steam_Frame3
};

const u16 gTilesetAnims_Pacifidlog_LogBridges_Frame0[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/log_bridges/0.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_LogBridges_Frame1[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/log_bridges/1.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_LogBridges_Frame2[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/log_bridges/2.png", ".4bpp");

const u16 *const gTilesetAnims_Pacifidlog_LogBridges[] = {
    gTilesetAnims_Pacifidlog_LogBridges_Frame0,
    gTilesetAnims_Pacifidlog_LogBridges_Frame1,
    gTilesetAnims_Pacifidlog_LogBridges_Frame2,
    gTilesetAnims_Pacifidlog_LogBridges_Frame1
};

const u16 gTilesetAnims_Underwater_Seaweed_Frame0[] = INCGFX_U16("data/tilesets/secondary/underwater/anim/seaweed/0.png", ".4bpp");
const u16 gTilesetAnims_Underwater_Seaweed_Frame1[] = INCGFX_U16("data/tilesets/secondary/underwater/anim/seaweed/1.png", ".4bpp");
const u16 gTilesetAnims_Underwater_Seaweed_Frame2[] = INCGFX_U16("data/tilesets/secondary/underwater/anim/seaweed/2.png", ".4bpp");
const u16 gTilesetAnims_Underwater_Seaweed_Frame3[] = INCGFX_U16("data/tilesets/secondary/underwater/anim/seaweed/3.png", ".4bpp");

const u16 *const gTilesetAnims_Underwater_Seaweed[] = {
    gTilesetAnims_Underwater_Seaweed_Frame0,
    gTilesetAnims_Underwater_Seaweed_Frame1,
    gTilesetAnims_Underwater_Seaweed_Frame2,
    gTilesetAnims_Underwater_Seaweed_Frame3
};

const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame0[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/0.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame1[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/1.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame2[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/2.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame3[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/3.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame4[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/4.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame5[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/5.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame6[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/6.png", ".4bpp");
const u16 gTilesetAnims_Pacifidlog_WaterCurrents_Frame7[] = INCGFX_U16("data/tilesets/secondary/pacifidlog/anim/water_currents/7.png", ".4bpp");

const u16 *const gTilesetAnims_Pacifidlog_WaterCurrents[] = {
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame0,
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame1,
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame2,
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame3,
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame4,
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame5,
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame6,
    gTilesetAnims_Pacifidlog_WaterCurrents_Frame7
};

const u16 gTilesetAnims_Mauville_Flower1_Frame0[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_1/0.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower1_Frame1[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_1/1.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower1_Frame2[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_1/2.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower1_Frame3[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_1/3.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower1_Frame4[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_1/4.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower2_Frame0[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_2/0.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower2_Frame1[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_2/1.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower2_Frame2[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_2/2.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower2_Frame3[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_2/3.png", ".4bpp");
const u16 gTilesetAnims_Mauville_Flower2_Frame4[] = INCGFX_U16("data/tilesets/secondary/mauville/anim/flower_2/4.png", ".4bpp");
const u16 tileset_anims_space_1[16] = {};

u16 *const gTilesetAnims_Mauville_Flower1_VDests[] = {
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 96)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 100)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 104)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 108)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 112)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 116)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 120)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 124))
};

u16 *const gTilesetAnims_Mauville_Flower2_VDests[] = {
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 128)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 132)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 136)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 140)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 144)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 148)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 152)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 156))
};

const u16 *const gTilesetAnims_Mauville_Flower1[] = {
    gTilesetAnims_Mauville_Flower1_Frame0,
    gTilesetAnims_Mauville_Flower1_Frame0,
    gTilesetAnims_Mauville_Flower1_Frame1,
    gTilesetAnims_Mauville_Flower1_Frame2,
    gTilesetAnims_Mauville_Flower1_Frame3,
    gTilesetAnims_Mauville_Flower1_Frame3,
    gTilesetAnims_Mauville_Flower1_Frame3,
    gTilesetAnims_Mauville_Flower1_Frame3,
    gTilesetAnims_Mauville_Flower1_Frame3,
    gTilesetAnims_Mauville_Flower1_Frame3,
    gTilesetAnims_Mauville_Flower1_Frame2,
    gTilesetAnims_Mauville_Flower1_Frame1
};

const u16 *const gTilesetAnims_Mauville_Flower2[] = {
    gTilesetAnims_Mauville_Flower2_Frame0,
    gTilesetAnims_Mauville_Flower2_Frame0,
    gTilesetAnims_Mauville_Flower2_Frame1,
    gTilesetAnims_Mauville_Flower2_Frame2,
    gTilesetAnims_Mauville_Flower2_Frame3,
    gTilesetAnims_Mauville_Flower2_Frame3,
    gTilesetAnims_Mauville_Flower2_Frame3,
    gTilesetAnims_Mauville_Flower2_Frame3,
    gTilesetAnims_Mauville_Flower2_Frame3,
    gTilesetAnims_Mauville_Flower2_Frame3,
    gTilesetAnims_Mauville_Flower2_Frame2,
    gTilesetAnims_Mauville_Flower2_Frame1
};

const u16 *const gTilesetAnims_Mauville_Flower1_B[] = {
    gTilesetAnims_Mauville_Flower1_Frame0,
    gTilesetAnims_Mauville_Flower1_Frame0,
    gTilesetAnims_Mauville_Flower1_Frame4,
    gTilesetAnims_Mauville_Flower1_Frame4
};

const u16 *const gTilesetAnims_Mauville_Flower2_B[] = {
    gTilesetAnims_Mauville_Flower2_Frame0,
    gTilesetAnims_Mauville_Flower2_Frame0,
    gTilesetAnims_Mauville_Flower2_Frame4,
    gTilesetAnims_Mauville_Flower2_Frame4
};

const u16 gTilesetAnims_Rustboro_WindyWater_Frame0[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/0.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_WindyWater_Frame1[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/1.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_WindyWater_Frame2[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/2.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_WindyWater_Frame3[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/3.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_WindyWater_Frame4[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/4.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_WindyWater_Frame5[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/5.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_WindyWater_Frame6[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/6.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_WindyWater_Frame7[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/windy_water/7.png", ".4bpp");

u16 *const gTilesetAnims_Rustboro_WindyWater_VDests[] = {
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 128)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 132)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 136)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 140)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 144)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 148)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 152)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 156))
};

const u16 *const gTilesetAnims_Rustboro_WindyWater[] = {
    gTilesetAnims_Rustboro_WindyWater_Frame0,
    gTilesetAnims_Rustboro_WindyWater_Frame1,
    gTilesetAnims_Rustboro_WindyWater_Frame2,
    gTilesetAnims_Rustboro_WindyWater_Frame3,
    gTilesetAnims_Rustboro_WindyWater_Frame4,
    gTilesetAnims_Rustboro_WindyWater_Frame5,
    gTilesetAnims_Rustboro_WindyWater_Frame6,
    gTilesetAnims_Rustboro_WindyWater_Frame7
};

const u16 gTilesetAnims_Rustboro_Fountain_Frame0[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/fountain/0.png", ".4bpp");
const u16 gTilesetAnims_Rustboro_Fountain_Frame1[] = INCGFX_U16("data/tilesets/secondary/rustboro/anim/fountain/1.png", ".4bpp");
const u16 tileset_anims_space_2[16] = {};

const u16 *const gTilesetAnims_Rustboro_Fountain[] = {
    gTilesetAnims_Rustboro_Fountain_Frame0,
    gTilesetAnims_Rustboro_Fountain_Frame1
};

const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame0[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/0.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame1[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/1.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame2[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/2.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame3[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/3.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame4[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/4.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame5[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/5.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame6[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/6.png", ".4bpp");
const u16 gTilesetAnims_Lavaridge_Cave_Lava_Frame7[] = INCGFX_U16("data/tilesets/secondary/cave/anim/lava/7.png", ".4bpp");
const u16 tileset_anims_space_3[16] = {};

const u16 *const gTilesetAnims_Lavaridge_Cave_Lava[] = {
    gTilesetAnims_Lavaridge_Cave_Lava_Frame0,
    gTilesetAnims_Lavaridge_Cave_Lava_Frame1,
    gTilesetAnims_Lavaridge_Cave_Lava_Frame2,
    gTilesetAnims_Lavaridge_Cave_Lava_Frame3
};

const u16 gTilesetAnims_EverGrande_Flowers_Frame0[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/0.png", ".4bpp");
const u16 gTilesetAnims_EverGrande_Flowers_Frame1[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/1.png", ".4bpp");
const u16 gTilesetAnims_EverGrande_Flowers_Frame2[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/2.png", ".4bpp");
const u16 gTilesetAnims_EverGrande_Flowers_Frame3[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/3.png", ".4bpp");
const u16 gTilesetAnims_EverGrande_Flowers_Frame4[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/4.png", ".4bpp");
const u16 gTilesetAnims_EverGrande_Flowers_Frame5[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/5.png", ".4bpp");
const u16 gTilesetAnims_EverGrande_Flowers_Frame6[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/6.png", ".4bpp");
const u16 gTilesetAnims_EverGrande_Flowers_Frame7[] = INCGFX_U16("data/tilesets/secondary/ever_grande/anim/flowers/7.png", ".4bpp");
const u16 tileset_anims_space_4[16] = {};

u16 *const gTilesetAnims_EverGrande_VDests[] = {
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 224)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 228)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 232)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 236)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 240)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 244)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 248)),
    (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 252))
};

const u16 *const gTilesetAnims_EverGrande_Flowers[] = {
    gTilesetAnims_EverGrande_Flowers_Frame0,
    gTilesetAnims_EverGrande_Flowers_Frame1,
    gTilesetAnims_EverGrande_Flowers_Frame2,
    gTilesetAnims_EverGrande_Flowers_Frame3,
    gTilesetAnims_EverGrande_Flowers_Frame4,
    gTilesetAnims_EverGrande_Flowers_Frame5,
    gTilesetAnims_EverGrande_Flowers_Frame6,
    gTilesetAnims_EverGrande_Flowers_Frame7
};

const u16 gTilesetAnims_Dewford_Flag_Frame0[] = INCGFX_U16("data/tilesets/secondary/dewford/anim/flag/0.png", ".4bpp");
const u16 gTilesetAnims_Dewford_Flag_Frame1[] = INCGFX_U16("data/tilesets/secondary/dewford/anim/flag/1.png", ".4bpp");
const u16 gTilesetAnims_Dewford_Flag_Frame2[] = INCGFX_U16("data/tilesets/secondary/dewford/anim/flag/2.png", ".4bpp");
const u16 gTilesetAnims_Dewford_Flag_Frame3[] = INCGFX_U16("data/tilesets/secondary/dewford/anim/flag/3.png", ".4bpp");

const u16 *const gTilesetAnims_Dewford_Flag[] = {
    gTilesetAnims_Dewford_Flag_Frame0,
    gTilesetAnims_Dewford_Flag_Frame1,
    gTilesetAnims_Dewford_Flag_Frame2,
    gTilesetAnims_Dewford_Flag_Frame3
};

const u16 gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame0[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_west/anim/flag/0.png", ".4bpp");
const u16 gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame1[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_west/anim/flag/1.png", ".4bpp");
const u16 gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame2[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_west/anim/flag/2.png", ".4bpp");
const u16 gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame3[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_west/anim/flag/3.png", ".4bpp");

const u16 *const gTilesetAnims_BattleFrontierOutsideWest_Flag[] = {
    gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame0,
    gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame1,
    gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame2,
    gTilesetAnims_BattleFrontierOutsideWest_Flag_Frame3
};

const u16 gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame0[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_east/anim/flag/0.png", ".4bpp");
const u16 gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame1[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_east/anim/flag/1.png", ".4bpp");
const u16 gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame2[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_east/anim/flag/2.png", ".4bpp");
const u16 gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame3[] = INCGFX_U16("data/tilesets/secondary/battle_frontier_outside_east/anim/flag/3.png", ".4bpp");

const u16 *const gTilesetAnims_BattleFrontierOutsideEast_Flag[] = {
    gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame0,
    gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame1,
    gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame2,
    gTilesetAnims_BattleFrontierOutsideEast_Flag_Frame3
};

const u16 gTilesetAnims_Slateport_Balloons_Frame0[] = INCGFX_U16("data/tilesets/secondary/slateport/anim/balloons/0.png", ".4bpp");
const u16 gTilesetAnims_Slateport_Balloons_Frame1[] = INCGFX_U16("data/tilesets/secondary/slateport/anim/balloons/1.png", ".4bpp");
const u16 gTilesetAnims_Slateport_Balloons_Frame2[] = INCGFX_U16("data/tilesets/secondary/slateport/anim/balloons/2.png", ".4bpp");
const u16 gTilesetAnims_Slateport_Balloons_Frame3[] = INCGFX_U16("data/tilesets/secondary/slateport/anim/balloons/3.png", ".4bpp");

const u16 *const gTilesetAnims_Slateport_Balloons[] = {
    gTilesetAnims_Slateport_Balloons_Frame0,
    gTilesetAnims_Slateport_Balloons_Frame1,
    gTilesetAnims_Slateport_Balloons_Frame2,
    gTilesetAnims_Slateport_Balloons_Frame3
};

const u16 gTilesetAnims_Building_TvTurnedOn_Frame0[] = INCGFX_U16("data/tilesets/primary/building/anim/tv_turned_on/0.png", ".4bpp");
const u16 gTilesetAnims_Building_TvTurnedOn_Frame1[] = INCGFX_U16("data/tilesets/primary/building/anim/tv_turned_on/1.png", ".4bpp");

const u16 *const gTilesetAnims_Building_TvTurnedOn[] = {
    gTilesetAnims_Building_TvTurnedOn_Frame0,
    gTilesetAnims_Building_TvTurnedOn_Frame1
};

const u16 gTilesetAnims_SootopolisGym_SideWaterfall_Frame0[] = INCGFX_U16("data/tilesets/secondary/sootopolis_gym/anim/side_waterfall/0.png", ".4bpp");
const u16 gTilesetAnims_SootopolisGym_SideWaterfall_Frame1[] = INCGFX_U16("data/tilesets/secondary/sootopolis_gym/anim/side_waterfall/1.png", ".4bpp");
const u16 gTilesetAnims_SootopolisGym_SideWaterfall_Frame2[] = INCGFX_U16("data/tilesets/secondary/sootopolis_gym/anim/side_waterfall/2.png", ".4bpp");
const u16 gTilesetAnims_SootopolisGym_FrontWaterfall_Frame0[] = INCGFX_U16("data/tilesets/secondary/sootopolis_gym/anim/front_waterfall/0.png", ".4bpp");
const u16 gTilesetAnims_SootopolisGym_FrontWaterfall_Frame1[] = INCGFX_U16("data/tilesets/secondary/sootopolis_gym/anim/front_waterfall/1.png", ".4bpp");
const u16 gTilesetAnims_SootopolisGym_FrontWaterfall_Frame2[] = INCGFX_U16("data/tilesets/secondary/sootopolis_gym/anim/front_waterfall/2.png", ".4bpp");

const u16 *const gTilesetAnims_SootopolisGym_SideWaterfall[] = {
    gTilesetAnims_SootopolisGym_SideWaterfall_Frame0,
    gTilesetAnims_SootopolisGym_SideWaterfall_Frame1,
    gTilesetAnims_SootopolisGym_SideWaterfall_Frame2
};

const u16 *const gTilesetAnims_SootopolisGym_FrontWaterfall[] = {
    gTilesetAnims_SootopolisGym_FrontWaterfall_Frame0,
    gTilesetAnims_SootopolisGym_FrontWaterfall_Frame1,
    gTilesetAnims_SootopolisGym_FrontWaterfall_Frame2
};

const u16 gTilesetAnims_EliteFour_FloorLight_Frame0[] = INCGFX_U16("data/tilesets/secondary/elite_four/anim/floor_light/0.png", ".4bpp");
const u16 gTilesetAnims_EliteFour_FloorLight_Frame1[] = INCGFX_U16("data/tilesets/secondary/elite_four/anim/floor_light/1.png", ".4bpp");
const u16 gTilesetAnims_EliteFour_WallLights_Frame0[] = INCGFX_U16("data/tilesets/secondary/elite_four/anim/wall_lights/0.png", ".4bpp");
const u16 gTilesetAnims_EliteFour_WallLights_Frame1[] = INCGFX_U16("data/tilesets/secondary/elite_four/anim/wall_lights/1.png", ".4bpp");
const u16 gTilesetAnims_EliteFour_WallLights_Frame2[] = INCGFX_U16("data/tilesets/secondary/elite_four/anim/wall_lights/2.png", ".4bpp");
const u16 gTilesetAnims_EliteFour_WallLights_Frame3[] = INCGFX_U16("data/tilesets/secondary/elite_four/anim/wall_lights/3.png", ".4bpp");
const u16 tileset_anims_space_5[16] = {};

const u16 *const gTilesetAnims_EliteFour_WallLights[] = {
    gTilesetAnims_EliteFour_WallLights_Frame0,
    gTilesetAnims_EliteFour_WallLights_Frame1,
    gTilesetAnims_EliteFour_WallLights_Frame2,
    gTilesetAnims_EliteFour_WallLights_Frame3
};

const u16 *const gTilesetAnims_EliteFour_FloorLight[] = {
    gTilesetAnims_EliteFour_FloorLight_Frame0,
    gTilesetAnims_EliteFour_FloorLight_Frame1
};

const u16 gTilesetAnims_MauvilleGym_ElectricGates_Frame0[] = INCGFX_U16("data/tilesets/secondary/mauville_gym/anim/electric_gates/0.png", ".4bpp");
const u16 gTilesetAnims_MauvilleGym_ElectricGates_Frame1[] = INCGFX_U16("data/tilesets/secondary/mauville_gym/anim/electric_gates/1.png", ".4bpp");
const u16 tileset_anims_space_6[16] = {};

const u16 *const gTilesetAnims_MauvilleGym_ElectricGates[] = {
    gTilesetAnims_MauvilleGym_ElectricGates_Frame0,
    gTilesetAnims_MauvilleGym_ElectricGates_Frame1
};

const u16 gTilesetAnims_BikeShop_BlinkingLights_Frame0[] = INCGFX_U16("data/tilesets/secondary/bike_shop/anim/blinking_lights/0.png", ".4bpp");
const u16 gTilesetAnims_BikeShop_BlinkingLights_Frame1[] = INCGFX_U16("data/tilesets/secondary/bike_shop/anim/blinking_lights/1.png", ".4bpp");
const u16 tileset_anims_space_7[16] = {};

const u16 *const gTilesetAnims_BikeShop_BlinkingLights[] = {
    gTilesetAnims_BikeShop_BlinkingLights_Frame0,
    gTilesetAnims_BikeShop_BlinkingLights_Frame1
};

const u16 gTilesetAnims_Sootopolis_StormyWater_Frame0[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/0_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/0_groudon.4bpp");
const u16 gTilesetAnims_Sootopolis_StormyWater_Frame1[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/1_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/1_groudon.4bpp");
const u16 gTilesetAnims_Sootopolis_StormyWater_Frame2[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/2_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/2_groudon.4bpp");
const u16 gTilesetAnims_Sootopolis_StormyWater_Frame3[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/3_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/3_groudon.4bpp");
const u16 gTilesetAnims_Sootopolis_StormyWater_Frame4[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/4_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/4_groudon.4bpp");
const u16 gTilesetAnims_Sootopolis_StormyWater_Frame5[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/5_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/5_groudon.4bpp");
const u16 gTilesetAnims_Sootopolis_StormyWater_Frame6[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/6_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/6_groudon.4bpp");
const u16 gTilesetAnims_Sootopolis_StormyWater_Frame7[] = INCBIN_U16("data/tilesets/secondary/sootopolis/anim/stormy_water/7_kyogre.4bpp", "data/tilesets/secondary/sootopolis/anim/stormy_water/7_groudon.4bpp");
const u16 tileset_anims_space_8[16] = {};

const u16 gTilesetAnims_Unused1_Frame0[] = INCGFX_U16("data/tilesets/secondary/unused_1/0.png", ".4bpp");
const u16 gTilesetAnims_Unused1_Frame1[] = INCGFX_U16("data/tilesets/secondary/unused_1/1.png", ".4bpp");
const u16 gTilesetAnims_Unused1_Frame2[] = INCGFX_U16("data/tilesets/secondary/unused_1/2.png", ".4bpp");
const u16 gTilesetAnims_Unused1_Frame3[] = INCGFX_U16("data/tilesets/secondary/unused_1/3.png", ".4bpp");

const u16 *const gTilesetAnims_Sootopolis_StormyWater[] = {
    gTilesetAnims_Sootopolis_StormyWater_Frame0,
    gTilesetAnims_Sootopolis_StormyWater_Frame1,
    gTilesetAnims_Sootopolis_StormyWater_Frame2,
    gTilesetAnims_Sootopolis_StormyWater_Frame3,
    gTilesetAnims_Sootopolis_StormyWater_Frame4,
    gTilesetAnims_Sootopolis_StormyWater_Frame5,
    gTilesetAnims_Sootopolis_StormyWater_Frame6,
    gTilesetAnims_Sootopolis_StormyWater_Frame7
};

const u16 gTilesetAnims_BattlePyramid_Torch_Frame0[] = INCGFX_U16("data/tilesets/secondary/battle_pyramid/anim/torch/0.png", ".4bpp");
const u16 gTilesetAnims_BattlePyramid_Torch_Frame1[] = INCGFX_U16("data/tilesets/secondary/battle_pyramid/anim/torch/1.png", ".4bpp");
const u16 gTilesetAnims_BattlePyramid_Torch_Frame2[] = INCGFX_U16("data/tilesets/secondary/battle_pyramid/anim/torch/2.png", ".4bpp");
const u16 tileset_anims_space_9[16] = {};

const u16 gTilesetAnims_BattlePyramid_StatueShadow_Frame0[] = INCGFX_U16("data/tilesets/secondary/battle_pyramid/anim/statue_shadow/0.png", ".4bpp");
const u16 gTilesetAnims_BattlePyramid_StatueShadow_Frame1[] = INCGFX_U16("data/tilesets/secondary/battle_pyramid/anim/statue_shadow/1.png", ".4bpp");
const u16 gTilesetAnims_BattlePyramid_StatueShadow_Frame2[] = INCGFX_U16("data/tilesets/secondary/battle_pyramid/anim/statue_shadow/2.png", ".4bpp");
const u16 tileset_anims_space_10[7808] = {};

const u16 gTilesetAnims_Unused2_Frame0[] = INCGFX_U16("data/tilesets/secondary/unused_2/0.png", ".4bpp");
const u16 tileset_anims_space_11[224] = {};

const u16 gTilesetAnims_Unused2_Frame1[] = INCGFX_U16("data/tilesets/secondary/unused_2/1.png", ".4bpp");

const u16 *const gTilesetAnims_BattlePyramid_Torch[] = {
    gTilesetAnims_BattlePyramid_Torch_Frame0,
    gTilesetAnims_BattlePyramid_Torch_Frame1,
    gTilesetAnims_BattlePyramid_Torch_Frame2
};

const u16 *const gTilesetAnims_BattlePyramid_StatueShadow[] = {
    gTilesetAnims_BattlePyramid_StatueShadow_Frame0,
    gTilesetAnims_BattlePyramid_StatueShadow_Frame1,
    gTilesetAnims_BattlePyramid_StatueShadow_Frame2
};

static const u16 *const sTilesetAnims_BattleDomeFloorLightPals[] = {
    gTilesetAnims_BattleDomePals0_0,
    gTilesetAnims_BattleDomePals0_1,
    gTilesetAnims_BattleDomePals0_2,
    gTilesetAnims_BattleDomePals0_3,
};

static void ResetTilesetAnimBuffer(void)
{
    sTilesetDMA3TransferBufferSize = 0;
    CpuFill32(0, sTilesetDMA3TransferBuffer, sizeof sTilesetDMA3TransferBuffer);
}

static void AppendTilesetAnimToBuffer(const u16 *src, u16 *dest, u16 size)
{
    if (sTilesetDMA3TransferBufferSize < 20)
    {
        sTilesetDMA3TransferBuffer[sTilesetDMA3TransferBufferSize].src = src;
        sTilesetDMA3TransferBuffer[sTilesetDMA3TransferBufferSize].dest = dest;
        sTilesetDMA3TransferBuffer[sTilesetDMA3TransferBufferSize].size = size;
        sTilesetDMA3TransferBufferSize ++;
    }
}

void TransferTilesetAnimsBuffer(void)
{
    int i;

    for (i = 0; i < sTilesetDMA3TransferBufferSize; i ++)
        DmaCopy16(3, sTilesetDMA3TransferBuffer[i].src, sTilesetDMA3TransferBuffer[i].dest, sTilesetDMA3TransferBuffer[i].size);

    sTilesetDMA3TransferBufferSize = 0;
}

void InitTilesetAnimations(void)
{
    ResetTilesetAnimBuffer();
    _InitPrimaryTilesetAnimation();
    _InitSecondaryTilesetAnimation();
}

void InitSecondaryTilesetAnimation(void)
{
    _InitSecondaryTilesetAnimation();
}

void UpdateTilesetAnimations(void)
{
    ResetTilesetAnimBuffer();
    if (++sPrimaryTilesetAnimCounter >= sPrimaryTilesetAnimCounterMax)
        sPrimaryTilesetAnimCounter = 0;
    if (++sSecondaryTilesetAnimCounter >= sSecondaryTilesetAnimCounterMax)
        sSecondaryTilesetAnimCounter = 0;

    if (sPrimaryTilesetAnimCallback)
        sPrimaryTilesetAnimCallback(sPrimaryTilesetAnimCounter);
    if (sSecondaryTilesetAnimCallback)
        sSecondaryTilesetAnimCallback(sSecondaryTilesetAnimCounter);
}

static void _InitPrimaryTilesetAnimation(void)
{
    sPrimaryTilesetAnimCounter = 0;
    sPrimaryTilesetAnimCounterMax = 0;
    sPrimaryTilesetAnimCallback = NULL;
    if (gMapHeader.mapLayout->primaryTileset && gMapHeader.mapLayout->primaryTileset->callback)
        gMapHeader.mapLayout->primaryTileset->callback();
}

static void _InitSecondaryTilesetAnimation(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 0;
    sSecondaryTilesetAnimCallback = NULL;
    if (gMapHeader.mapLayout->secondaryTileset && gMapHeader.mapLayout->secondaryTileset->callback)
        gMapHeader.mapLayout->secondaryTileset->callback();
}

void InitTilesetAnim_General(void)
{
    sPrimaryTilesetAnimCounter = 0;
    sPrimaryTilesetAnimCounterMax = 256;
    sPrimaryTilesetAnimCallback = TilesetAnim_General;
}

void InitTilesetAnim_Building(void)
{
    sPrimaryTilesetAnimCounter = 0;
    sPrimaryTilesetAnimCounterMax = 256;
    sPrimaryTilesetAnimCallback = TilesetAnim_Building;
}

static void TilesetAnim_General(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_General_Flower(timer / 16);
    if (timer % 16 == 1)
        QueueAnimTiles_General_Water(timer / 16);
    if (timer % 16 == 2)
        QueueAnimTiles_General_SandWaterEdge(timer / 16);
    if (timer % 16 == 3)
        QueueAnimTiles_General_Waterfall(timer / 16);
    if (timer % 16 == 4)
        QueueAnimTiles_General_LandWaterEdge(timer / 16);
}

static void TilesetAnim_Building(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_Building_TVTurnedOn(timer / 8);
}

static void QueueAnimTiles_General_Flower(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_General_Flower);
    AppendTilesetAnimToBuffer(gTilesetAnims_General_Flower[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(508)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_General_Water(u16 timer)
{
    u8 i = timer % ARRAY_COUNT(gTilesetAnims_General_Water);
    AppendTilesetAnimToBuffer(gTilesetAnims_General_Water[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(432)), 30 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_General_SandWaterEdge(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_General_SandWaterEdge);
    AppendTilesetAnimToBuffer(gTilesetAnims_General_SandWaterEdge[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(464)), 10 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_General_Waterfall(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_General_Waterfall);
    AppendTilesetAnimToBuffer(gTilesetAnims_General_Waterfall[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(496)), 6 * TILE_SIZE_4BPP);
}

void InitTilesetAnim_Petalburg(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = NULL;
}

void InitTilesetAnim_Rustboro(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Rustboro;
}

void InitTilesetAnim_Dewford(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Dewford;
}

void InitTilesetAnim_Slateport(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Slateport;
}

void InitTilesetAnim_Mauville(void)
{
    sSecondaryTilesetAnimCounter = sPrimaryTilesetAnimCounter;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Mauville;
}

void InitTilesetAnim_Lavaridge(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Lavaridge;
}

void InitTilesetAnim_Fallarbor(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = NULL;
}

void InitTilesetAnim_Fortree(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = NULL;
}

void InitTilesetAnim_Lilycove(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = NULL;
}

void InitTilesetAnim_Mossdeep(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = NULL;
}

void InitTilesetAnim_EverGrande(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_EverGrande;
}

void InitTilesetAnim_Pacifidlog(void)
{
    sSecondaryTilesetAnimCounter = sPrimaryTilesetAnimCounter;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Pacifidlog;
}

void InitTilesetAnim_Sootopolis(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Sootopolis;
}

void InitTilesetAnim_BattleFrontierOutsideWest(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_BattleFrontierOutsideWest;
}

void InitTilesetAnim_BattleFrontierOutsideEast(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_BattleFrontierOutsideEast;
}

void InitTilesetAnim_Underwater(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 128;
    sSecondaryTilesetAnimCallback = TilesetAnim_Underwater;
}

void InitTilesetAnim_SootopolisGym(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 240;
    sSecondaryTilesetAnimCallback = TilesetAnim_SootopolisGym;
}

void InitTilesetAnim_Cave(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_Cave;
}

void InitTilesetAnim_EliteFour(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 128;
    sSecondaryTilesetAnimCallback = TilesetAnim_EliteFour;
}

void InitTilesetAnim_MauvilleGym(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_MauvilleGym;
}

void InitTilesetAnim_BikeShop(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_BikeShop;
}

void InitTilesetAnim_BattlePyramid(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_BattlePyramid;
}

void InitTilesetAnim_BattleDome(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = sPrimaryTilesetAnimCounterMax;
    sSecondaryTilesetAnimCallback = TilesetAnim_BattleDome;
}

static void TilesetAnim_Rustboro(u16 timer)
{
    if (timer % 8 == 0)
    {
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 0);
        QueueAnimTiles_Rustboro_Fountain(timer / 8);
    }
    if (timer % 8 == 1)
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 1);
    if (timer % 8 == 2)
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 2);
    if (timer % 8 == 3)
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 3);
    if (timer % 8 == 4)
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 4);
    if (timer % 8 == 5)
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 5);
    if (timer % 8 == 6)
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 6);
    if (timer % 8 == 7)
        QueueAnimTiles_Rustboro_WindyWater(timer / 8, 7);
}

static void TilesetAnim_Dewford(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_Dewford_Flag(timer / 8);
}

static void TilesetAnim_Slateport(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_Slateport_Balloons(timer / 16);
}

static void TilesetAnim_Mauville(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 0);
    if (timer % 8 == 1)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 1);
    if (timer % 8 == 2)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 2);
    if (timer % 8 == 3)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 3);
    if (timer % 8 == 4)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 4);
    if (timer % 8 == 5)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 5);
    if (timer % 8 == 6)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 6);
    if (timer % 8 == 7)
        QueueAnimTiles_Mauville_Flowers(timer / 8, 7);
}

static void TilesetAnim_Lavaridge(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_Lavaridge_Steam(timer / 16);
    if (timer % 16 == 1)
        QueueAnimTiles_Lavaridge_Lava(timer / 16);
}

static void TilesetAnim_EverGrande(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 0);
    if (timer % 8 == 1)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 1);
    if (timer % 8 == 2)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 2);
    if (timer % 8 == 3)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 3);
    if (timer % 8 == 4)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 4);
    if (timer % 8 == 5)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 5);
    if (timer % 8 == 6)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 6);
    if (timer % 8 == 7)
        QueueAnimTiles_EverGrande_Flowers(timer / 8, 7);
}

static void TilesetAnim_Pacifidlog(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_Pacifidlog_LogBridges(timer / 16);
    if (timer % 16 == 1)
        QueueAnimTiles_Pacifidlog_WaterCurrents(timer / 16);
}

static void TilesetAnim_Sootopolis(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_Sootopolis_StormyWater(timer / 16);
}

static void TilesetAnim_Underwater(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_Underwater_Seaweed(timer / 16);
}

static void TilesetAnim_Cave(u16 timer)
{
    if (timer % 16 == 1)
        QueueAnimTiles_Cave_Lava(timer / 16);
}

static void TilesetAnim_BattleFrontierOutsideWest(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_BattleFrontierOutsideWest_Flag(timer / 8);
}

static void TilesetAnim_BattleFrontierOutsideEast(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_BattleFrontierOutsideEast_Flag(timer / 8);
}

static void QueueAnimTiles_General_LandWaterEdge(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_General_LandWaterEdge);
    AppendTilesetAnimToBuffer(gTilesetAnims_General_LandWaterEdge[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(480)), 10 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Lavaridge_Steam(u8 timer)
{
    u8 i = timer % ARRAY_COUNT(gTilesetAnims_Lavaridge_Steam);
    AppendTilesetAnimToBuffer(gTilesetAnims_Lavaridge_Steam[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 288)), 4 * TILE_SIZE_4BPP);

    i = (timer + 2) % (int)ARRAY_COUNT(gTilesetAnims_Lavaridge_Steam);
    AppendTilesetAnimToBuffer(gTilesetAnims_Lavaridge_Steam[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 292)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Pacifidlog_LogBridges(u8 timer)
{
    u8 i = timer % ARRAY_COUNT(gTilesetAnims_Pacifidlog_LogBridges);
    AppendTilesetAnimToBuffer(gTilesetAnims_Pacifidlog_LogBridges[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 464)), 30 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Underwater_Seaweed(u8 timer)
{
    u8 i = timer % ARRAY_COUNT(gTilesetAnims_Underwater_Seaweed);
    AppendTilesetAnimToBuffer(gTilesetAnims_Underwater_Seaweed[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 496)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Pacifidlog_WaterCurrents(u8 timer)
{
    u8 i = timer % ARRAY_COUNT(gTilesetAnims_Pacifidlog_WaterCurrents);
    AppendTilesetAnimToBuffer(gTilesetAnims_Pacifidlog_WaterCurrents[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 496)), 8 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Mauville_Flowers(u16 timer_div, u8 timer_mod)
{
    timer_div -= timer_mod;
    if (timer_div < min(ARRAY_COUNT(gTilesetAnims_Mauville_Flower1), ARRAY_COUNT(gTilesetAnims_Mauville_Flower2)))
    {
        timer_div %= min(ARRAY_COUNT(gTilesetAnims_Mauville_Flower1), ARRAY_COUNT(gTilesetAnims_Mauville_Flower2));
        AppendTilesetAnimToBuffer(gTilesetAnims_Mauville_Flower1[timer_div], gTilesetAnims_Mauville_Flower1_VDests[timer_mod], 4 * TILE_SIZE_4BPP);
        AppendTilesetAnimToBuffer(gTilesetAnims_Mauville_Flower2[timer_div], gTilesetAnims_Mauville_Flower2_VDests[timer_mod], 4 * TILE_SIZE_4BPP);
    }
    else
    {
        timer_div %= min(ARRAY_COUNT(gTilesetAnims_Mauville_Flower1_B), ARRAY_COUNT(gTilesetAnims_Mauville_Flower2_B));
        AppendTilesetAnimToBuffer(gTilesetAnims_Mauville_Flower1_B[timer_div], gTilesetAnims_Mauville_Flower1_VDests[timer_mod], 4 * TILE_SIZE_4BPP);
        AppendTilesetAnimToBuffer(gTilesetAnims_Mauville_Flower2_B[timer_div], gTilesetAnims_Mauville_Flower2_VDests[timer_mod], 4 * TILE_SIZE_4BPP);
    }
}

static void QueueAnimTiles_Rustboro_WindyWater(u16 timer_div, u8 timer_mod)
{
    timer_div -= timer_mod;
    timer_div %= ARRAY_COUNT(gTilesetAnims_Rustboro_WindyWater);
    if (gTilesetAnims_Rustboro_WindyWater[timer_div])
        AppendTilesetAnimToBuffer(gTilesetAnims_Rustboro_WindyWater[timer_div], gTilesetAnims_Rustboro_WindyWater_VDests[timer_mod], 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Rustboro_Fountain(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_Rustboro_Fountain);
    AppendTilesetAnimToBuffer(gTilesetAnims_Rustboro_Fountain[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 448)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Lavaridge_Lava(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_Lavaridge_Cave_Lava);
    AppendTilesetAnimToBuffer(gTilesetAnims_Lavaridge_Cave_Lava[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 160)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_EverGrande_Flowers(u16 timer_div, u8 timer_mod)
{
    timer_div -= timer_mod;
    timer_div %= ARRAY_COUNT(gTilesetAnims_EverGrande_Flowers);

    AppendTilesetAnimToBuffer(gTilesetAnims_EverGrande_Flowers[timer_div], gTilesetAnims_EverGrande_VDests[timer_mod], 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Cave_Lava(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_Lavaridge_Cave_Lava);
    AppendTilesetAnimToBuffer(gTilesetAnims_Lavaridge_Cave_Lava[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 416)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Dewford_Flag(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_Dewford_Flag);
    AppendTilesetAnimToBuffer(gTilesetAnims_Dewford_Flag[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 170)), 6 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_BattleFrontierOutsideWest_Flag(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_BattleFrontierOutsideWest_Flag);
    AppendTilesetAnimToBuffer(gTilesetAnims_BattleFrontierOutsideWest_Flag[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 218)), 6 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_BattleFrontierOutsideEast_Flag(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_BattleFrontierOutsideEast_Flag);
    AppendTilesetAnimToBuffer(gTilesetAnims_BattleFrontierOutsideEast_Flag[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 218)), 6 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Slateport_Balloons(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_Slateport_Balloons);
    AppendTilesetAnimToBuffer(gTilesetAnims_Slateport_Balloons[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 224)), 4 * TILE_SIZE_4BPP);
}

static void TilesetAnim_MauvilleGym(u16 timer)
{
    if (timer % 2 == 0)
        QueueAnimTiles_MauvilleGym_ElectricGates(timer / 2);
}

static void TilesetAnim_SootopolisGym(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_SootopolisGym_Waterfalls(timer / 8);
}

static void TilesetAnim_EliteFour(u16 timer)
{
    if (timer % 64 == 1)
        QueueAnimTiles_EliteFour_GroundLights(timer / 64);
    if (timer % 8 == 1)
        QueueAnimTiles_EliteFour_WallLights(timer / 8);
}

static void TilesetAnim_BikeShop(u16 timer)
{
    if (timer % 4 == 0)
        QueueAnimTiles_BikeShop_BlinkingLights(timer / 4);
}

static void TilesetAnim_BattlePyramid(u16 timer)
{
    if (timer % 8 == 0)
    {
        QueueAnimTiles_BattlePyramid_Torch(timer / 8);
        QueueAnimTiles_BattlePyramid_StatueShadow(timer / 8);
    }
}

static void TilesetAnim_BattleDome(u16 timer)
{
    if (timer % 4 == 0)
        BlendAnimPalette_BattleDome_FloorLights(timer / 4);
}

static void TilesetAnim_BattleDome2(u16 timer)
{
    if (timer % 4 == 0)
        BlendAnimPalette_BattleDome_FloorLightsNoBlend(timer / 4);
}

static void QueueAnimTiles_Building_TVTurnedOn(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_Building_TvTurnedOn);
    AppendTilesetAnimToBuffer(gTilesetAnims_Building_TvTurnedOn[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(496)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_SootopolisGym_Waterfalls(u16 timer)
{
    u16 i = timer % min(ARRAY_COUNT(gTilesetAnims_SootopolisGym_SideWaterfall), ARRAY_COUNT(gTilesetAnims_SootopolisGym_FrontWaterfall));
    AppendTilesetAnimToBuffer(gTilesetAnims_SootopolisGym_SideWaterfall[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 496)), 12 * TILE_SIZE_4BPP);
    AppendTilesetAnimToBuffer(gTilesetAnims_SootopolisGym_FrontWaterfall[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 464)), 20 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_EliteFour_WallLights(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_EliteFour_WallLights);
    AppendTilesetAnimToBuffer(gTilesetAnims_EliteFour_WallLights[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 504)), 1 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_EliteFour_GroundLights(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_EliteFour_FloorLight);
    AppendTilesetAnimToBuffer(gTilesetAnims_EliteFour_FloorLight[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 480)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_MauvilleGym_ElectricGates(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_MauvilleGym_ElectricGates);
    AppendTilesetAnimToBuffer(gTilesetAnims_MauvilleGym_ElectricGates[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 144)), 16 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_BikeShop_BlinkingLights(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_BikeShop_BlinkingLights);
    AppendTilesetAnimToBuffer(gTilesetAnims_BikeShop_BlinkingLights[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 496)), 9 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_Sootopolis_StormyWater(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_Sootopolis_StormyWater);
    AppendTilesetAnimToBuffer(gTilesetAnims_Sootopolis_StormyWater[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 240)), 96 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_BattlePyramid_Torch(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_BattlePyramid_Torch);
    AppendTilesetAnimToBuffer(gTilesetAnims_BattlePyramid_Torch[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 151)), 8 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_BattlePyramid_StatueShadow(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(gTilesetAnims_BattlePyramid_StatueShadow);
    AppendTilesetAnimToBuffer(gTilesetAnims_BattlePyramid_StatueShadow[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(NUM_TILES_IN_PRIMARY + 135)), 8 * TILE_SIZE_4BPP);
}

static void BlendAnimPalette_BattleDome_FloorLights(u16 timer)
{
    CpuCopy16(sTilesetAnims_BattleDomeFloorLightPals[timer % ARRAY_COUNT(sTilesetAnims_BattleDomeFloorLightPals)], &gPlttBufferUnfaded[BG_PLTT_ID(8)], PLTT_SIZE_4BPP);
    BlendPalette(BG_PLTT_ID(8), 16, gPaletteFade.y, gPaletteFade.blendColor & 0x7FFF);
    if ((u8)FindTaskIdByFunc(Task_BattleTransition_Intro) != TASK_NONE)
    {
        sSecondaryTilesetAnimCallback = TilesetAnim_BattleDome2;
        sSecondaryTilesetAnimCounterMax = 32;
    }
}

static void BlendAnimPalette_BattleDome_FloorLightsNoBlend(u16 timer)
{
    CpuCopy16(sTilesetAnims_BattleDomeFloorLightPals[timer % ARRAY_COUNT(sTilesetAnims_BattleDomeFloorLightPals)], &gPlttBufferUnfaded[BG_PLTT_ID(8)], PLTT_SIZE_4BPP);
    if ((u8)FindTaskIdByFunc(Task_BattleTransition_Intro) == TASK_NONE)
    {
        BlendPalette(BG_PLTT_ID(8), 16, gPaletteFade.y, gPaletteFade.blendColor & 0x7FFF);
        if (!--sSecondaryTilesetAnimCounterMax)
            sSecondaryTilesetAnimCallback = NULL;
    }
}

// FRLG anims

// palette: general 00
static const u16 sTilesetAnims_General_Flower_Frame0[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/flower/0.png", ".4bpp");
static const u16 sTilesetAnims_General_Flower_Frame1[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/flower/1.png", ".4bpp");
static const u16 sTilesetAnims_General_Flower_Frame2[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/flower/2.png", ".4bpp");
static const u16 sTilesetAnims_General_Flower_Frame3[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/flower/3.png", ".4bpp");
static const u16 sTilesetAnims_General_Flower_Frame4[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/flower/4.png", ".4bpp");

static const u16 *const sTilesetAnims_General_Flower[] = {
    sTilesetAnims_General_Flower_Frame0,
    sTilesetAnims_General_Flower_Frame1,
    sTilesetAnims_General_Flower_Frame2,
    sTilesetAnims_General_Flower_Frame3,
    sTilesetAnims_General_Flower_Frame4
};

// palette: general 04
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame0[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/0.png", ".4bpp");
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame1[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/1.png", ".4bpp");
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame2[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/2.png", ".4bpp");
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame3[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/3.png", ".4bpp");
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame4[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/4.png", ".4bpp");
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame5[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/5.png", ".4bpp");
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame6[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/6.png", ".4bpp");
static const u16 sTilesetAnims_General_Water_Current_LandWatersEdge_Frame7[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/water_current_landwatersedge/7.png", ".4bpp");

static const u16 *const sTilesetAnims_General_Water_Current_LandWatersEdge[] = {
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame0,
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame1,
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame2,
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame3,
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame4,
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame5,
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame6,
    sTilesetAnims_General_Water_Current_LandWatersEdge_Frame7
};

// palette: general 04
static const u16 sTilesetAnims_General_SandWatersEdge_Frame0[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/0.png", ".4bpp");
static const u16 sTilesetAnims_General_SandWatersEdge_Frame1[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/1.png", ".4bpp");
static const u16 sTilesetAnims_General_SandWatersEdge_Frame2[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/2.png", ".4bpp");
static const u16 sTilesetAnims_General_SandWatersEdge_Frame3[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/3.png", ".4bpp");
static const u16 sTilesetAnims_General_SandWatersEdge_Frame4[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/4.png", ".4bpp");
static const u16 sTilesetAnims_General_SandWatersEdge_Frame5[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/5.png", ".4bpp");
static const u16 sTilesetAnims_General_SandWatersEdge_Frame6[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/6.png", ".4bpp");
static const u16 sTilesetAnims_General_SandWatersEdge_Frame7[] = INCGFX_U16("data/tilesets/primary/general_frlg/anim/sandwatersedge/7.png", ".4bpp");

static const u16 *const sTilesetAnims_General_SandWatersEdge[] = {
    sTilesetAnims_General_SandWatersEdge_Frame0,
    sTilesetAnims_General_SandWatersEdge_Frame1,
    sTilesetAnims_General_SandWatersEdge_Frame2,
    sTilesetAnims_General_SandWatersEdge_Frame3,
    sTilesetAnims_General_SandWatersEdge_Frame4,
    sTilesetAnims_General_SandWatersEdge_Frame5,
    sTilesetAnims_General_SandWatersEdge_Frame6,
    sTilesetAnims_General_SandWatersEdge_Frame7
};

// palette: general 00
static const u16 sTilesetAnims_CeladonCity_Fountain_Frame0[] = INCGFX_U16("data/tilesets/secondary/celadon_city_frlg/anim/fountain/0.png", ".4bpp");
static const u16 sTilesetAnims_CeladonCity_Fountain_Frame1[] = INCGFX_U16("data/tilesets/secondary/celadon_city_frlg/anim/fountain/1.png", ".4bpp");
static const u16 sTilesetAnims_CeladonCity_Fountain_Frame2[] = INCGFX_U16("data/tilesets/secondary/celadon_city_frlg/anim/fountain/2.png", ".4bpp");
static const u16 sTilesetAnims_CeladonCity_Fountain_Frame3[] = INCGFX_U16("data/tilesets/secondary/celadon_city_frlg/anim/fountain/3.png", ".4bpp");
static const u16 sTilesetAnims_CeladonCity_Fountain_Frame4[] = INCGFX_U16("data/tilesets/secondary/celadon_city_frlg/anim/fountain/4.png", ".4bpp");
static const u16 sTilesetAnims_CeladonCity_Fountain_Empty[16] = {};

static const u16 *const sTilesetAnims_CeladonCity_Fountain[] = {
    sTilesetAnims_CeladonCity_Fountain_Frame0,
    sTilesetAnims_CeladonCity_Fountain_Frame1,
    sTilesetAnims_CeladonCity_Fountain_Frame2,
    sTilesetAnims_CeladonCity_Fountain_Frame3,
    sTilesetAnims_CeladonCity_Fountain_Frame4
};

static const u16 sTilesetAnims_SilphCo_Fountain_Frame0[] = INCGFX_U16("data/tilesets/secondary/silph_co_frlg/anim/fountain/0.png", ".4bpp");
static const u16 sTilesetAnims_SilphCo_Fountain_Frame1[] = INCGFX_U16("data/tilesets/secondary/silph_co_frlg/anim/fountain/1.png", ".4bpp");
static const u16 sTilesetAnims_SilphCo_Fountain_Frame2[] = INCGFX_U16("data/tilesets/secondary/silph_co_frlg/anim/fountain/2.png", ".4bpp");
static const u16 sTilesetAnims_SilphCo_Fountain_Frame3[] = INCGFX_U16("data/tilesets/secondary/silph_co_frlg/anim/fountain/3.png", ".4bpp");
static const u16 sTilesetAnims_SilphCo_Fountain_Empty[16] = {};

static const u16 *const sTilesetAnims_SilphCo_Fountain[] = {
    sTilesetAnims_SilphCo_Fountain_Frame0,
    sTilesetAnims_SilphCo_Fountain_Frame1,
    sTilesetAnims_SilphCo_Fountain_Frame2,
    sTilesetAnims_SilphCo_Fountain_Frame3
};

static const u16 sTilesetAnims_MtEmber_Steam_Frame0[] = INCGFX_U16("data/tilesets/secondary/mt_ember_frlg/anim/steam/0.png", ".4bpp");
static const u16 sTilesetAnims_MtEmber_Steam_Frame1[] = INCGFX_U16("data/tilesets/secondary/mt_ember_frlg/anim/steam/1.png", ".4bpp");
static const u16 sTilesetAnims_MtEmber_Steam_Frame2[] = INCGFX_U16("data/tilesets/secondary/mt_ember_frlg/anim/steam/2.png", ".4bpp");
static const u16 sTilesetAnims_MtEmber_Steam_Frame3[] = INCGFX_U16("data/tilesets/secondary/mt_ember_frlg/anim/steam/3.png", ".4bpp");

static const u16 *const sTilesetAnims_MtEmber_Steam[] = {
    sTilesetAnims_MtEmber_Steam_Frame0,
    sTilesetAnims_MtEmber_Steam_Frame1,
    sTilesetAnims_MtEmber_Steam_Frame2,
    sTilesetAnims_MtEmber_Steam_Frame3
};

static const u16 sTilesetAnims_VermilionGym_MotorizedDoor_Frame0[] = INCGFX_U16("data/tilesets/secondary/vermilion_gym_frlg/anim/motorizeddoor/0.png", ".4bpp");
static const u16 sTilesetAnims_VermilionGym_MotorizedDoor_Frame1[] = INCGFX_U16("data/tilesets/secondary/vermilion_gym_frlg/anim/motorizeddoor/1.png", ".4bpp");

static const u16 *const sTilesetAnims_VermilionGym_MotorizedDoor[] = {
    sTilesetAnims_VermilionGym_MotorizedDoor_Frame0,
    sTilesetAnims_VermilionGym_MotorizedDoor_Frame1
};

static const u16 sTilesetAnims_CeladonGym_Flowers_Frame0[] = INCGFX_U16("data/tilesets/secondary/celadon_gym_frlg/anim/flowers/0.png", ".4bpp");
static const u16 sTilesetAnims_CeladonGym_Flowers_Frame1[] = INCGFX_U16("data/tilesets/secondary/celadon_gym_frlg/anim/flowers/1.png", ".4bpp");
static const u16 sTilesetAnims_CeladonGym_Flowers_Frame2[] = INCGFX_U16("data/tilesets/secondary/celadon_gym_frlg/anim/flowers/2.png", ".4bpp");

static const u16 *const sTilesetAnims_CeladonGym_Flowers[] = {
    sTilesetAnims_CeladonGym_Flowers_Frame0,
    sTilesetAnims_CeladonGym_Flowers_Frame1,
    sTilesetAnims_CeladonGym_Flowers_Frame2,
    sTilesetAnims_CeladonGym_Flowers_Frame1
};

static void QueueAnimTiles_General_Frlg_Flower(u16 timer)
{
    AppendTilesetAnimToBuffer(sTilesetAnims_General_Flower[timer % ARRAY_COUNT(sTilesetAnims_General_Flower)], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(508)), 4 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_General_Water_Current_LandWatersEdge(u16 timer)
{
    AppendTilesetAnimToBuffer(sTilesetAnims_General_Water_Current_LandWatersEdge[timer % ARRAY_COUNT(sTilesetAnims_General_Water_Current_LandWatersEdge)], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(416)), 48 * TILE_SIZE_4BPP);
}

static void QueueAnimTiles_General_SandWatersEdge(u16 timer)
{
    AppendTilesetAnimToBuffer(sTilesetAnims_General_SandWatersEdge[timer % ARRAY_COUNT(sTilesetAnims_General_SandWatersEdge)], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(464)), 18 * TILE_SIZE_4BPP);
}

static void TilesetAnim_General_Frlg(u16 timer)
{
    if (timer % 8 == 0)
        QueueAnimTiles_General_SandWatersEdge(timer / 8);
    if (timer % 16 == 1)
        QueueAnimTiles_General_Water_Current_LandWatersEdge(timer / 16);
    if (timer % 16 == 2)
        QueueAnimTiles_General_Frlg_Flower(timer / 16);
}

void InitTilesetAnim_General_Frlg(void)
{
    sPrimaryTilesetAnimCounter = 0;
    sPrimaryTilesetAnimCounterMax = 640;
    sPrimaryTilesetAnimCallback = TilesetAnim_General_Frlg;
}

static void QueueAnimTiles_CeladonCity_Fountain(u16 timer)
{
    AppendTilesetAnimToBuffer(sTilesetAnims_CeladonCity_Fountain[timer % ARRAY_COUNT(sTilesetAnims_CeladonCity_Fountain)], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(744)), 8 * TILE_SIZE_4BPP);
}

static void TilesetAnim_CeladonCity(u16 timer)
{
    if (timer % 12 == 0)
        QueueAnimTiles_CeladonCity_Fountain(timer / 12);
}

void InitTilesetAnim_CeladonCity(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 120;
    sSecondaryTilesetAnimCallback = TilesetAnim_CeladonCity;
}

static void QueueAnimTiles_SilphCo_Fountain(u16 timer)
{
    AppendTilesetAnimToBuffer(sTilesetAnims_SilphCo_Fountain[timer % ARRAY_COUNT(sTilesetAnims_SilphCo_Fountain)], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(976)), 8 * TILE_SIZE_4BPP);
}

static void TilesetAnim_SilphCo(u16 timer)
{
    if (timer % 10 == 0)
        QueueAnimTiles_SilphCo_Fountain(timer / 10);
}

void InitTilesetAnim_SilphCo(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 160;
    sSecondaryTilesetAnimCallback = TilesetAnim_SilphCo;
}

static void QueueAnimTiles_MtEmber_Steam(u16 timer)
{
    AppendTilesetAnimToBuffer(sTilesetAnims_MtEmber_Steam[timer % ARRAY_COUNT(sTilesetAnims_MtEmber_Steam)], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(896)), 8 * TILE_SIZE_4BPP);
}

static void TilesetAnim_MtEmber(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_MtEmber_Steam(timer / 16);
}

void InitTilesetAnim_MtEmber(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 256;
    sSecondaryTilesetAnimCallback = TilesetAnim_MtEmber;
}

static void QueueAnimTiles_VermilionGym_MotorizedDoor(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(sTilesetAnims_VermilionGym_MotorizedDoor);

    AppendTilesetAnimToBuffer(sTilesetAnims_VermilionGym_MotorizedDoor[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(880)), 7 * TILE_SIZE_4BPP);
}

static void TilesetAnim_VermilionGym(u16 timer)
{
    if (timer % 2 == 0)
        QueueAnimTiles_VermilionGym_MotorizedDoor(timer / 2);
}

void InitTilesetAnim_VermilionGym(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 240;
    sSecondaryTilesetAnimCallback = TilesetAnim_VermilionGym;
}

static void QueueAnimTiles_CeladonGym_Flowers(u16 timer)
{
    u16 i = timer % ARRAY_COUNT(sTilesetAnims_CeladonGym_Flowers);
    
    AppendTilesetAnimToBuffer(sTilesetAnims_CeladonGym_Flowers[i], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(739)), 4 * TILE_SIZE_4BPP);
}

static void TilesetAnim_CeladonGym(u16 timer)
{
    if (timer % 16 == 0)
        QueueAnimTiles_CeladonGym_Flowers(timer / 16);
}

void InitTilesetAnim_CeladonGym(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 256;
    sSecondaryTilesetAnimCallback = TilesetAnim_CeladonGym;
}

// BEGIN Orange Islands tileset animations (generated by dev_scripts/orange_islands/port_maps.py)
#if IS_FRLG
struct OrangeIslandsTilesetAnim
{
    const u16 *const *frames;
    u8 numFrames;
    u8 shift;    // frame = (timer >> shift) % numFrames
    u8 mask;     // drawn when (timer & mask) == phase
    u8 phase;
    u16 tile;
    u16 numTiles;
};

static void QueueOrangeIslandsAnims(const struct OrangeIslandsTilesetAnim *anims, u32 count, u16 timer)
{
    for (u32 i = 0; i < count; i++)
    {
        if ((timer & anims[i].mask) == anims[i].phase)
            AppendTilesetAnimToBuffer(anims[i].frames[(timer >> anims[i].shift) % anims[i].numFrames], (u16 *)(BG_VRAM + TILE_OFFSET_4BPP(anims[i].tile)), anims[i].numTiles * TILE_SIZE_4BPP);
    }
}

static const u16 sTilesetAnims_OI_General_0_Frame0[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/0.png", ".4bpp"); // 0x83aa674
static const u16 sTilesetAnims_OI_General_0_Frame1[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/1.png", ".4bpp"); // 0x83aa8b4
static const u16 sTilesetAnims_OI_General_0_Frame2[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/2.png", ".4bpp"); // 0x83aaaf4
static const u16 sTilesetAnims_OI_General_0_Frame3[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/3.png", ".4bpp"); // 0x83aad34
static const u16 sTilesetAnims_OI_General_0_Frame4[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/4.png", ".4bpp"); // 0x83aaf74
static const u16 sTilesetAnims_OI_General_0_Frame5[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/5.png", ".4bpp"); // 0x83ab1b4
static const u16 sTilesetAnims_OI_General_0_Frame6[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/6.png", ".4bpp"); // 0x83ab3f4
static const u16 sTilesetAnims_OI_General_0_Frame7[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/0/7.png", ".4bpp"); // 0x83ab634
static const u16 *const sTilesetAnims_OI_General_0[] = {sTilesetAnims_OI_General_0_Frame0, sTilesetAnims_OI_General_0_Frame1, sTilesetAnims_OI_General_0_Frame2, sTilesetAnims_OI_General_0_Frame3, sTilesetAnims_OI_General_0_Frame4, sTilesetAnims_OI_General_0_Frame5, sTilesetAnims_OI_General_0_Frame6, sTilesetAnims_OI_General_0_Frame7};
static const u16 sTilesetAnims_OI_General_1_Frame0[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/0.png", ".4bpp"); // 0x83a7674
static const u16 sTilesetAnims_OI_General_1_Frame1[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/1.png", ".4bpp"); // 0x83a7c74
static const u16 sTilesetAnims_OI_General_1_Frame2[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/2.png", ".4bpp"); // 0x83a8274
static const u16 sTilesetAnims_OI_General_1_Frame3[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/3.png", ".4bpp"); // 0x83a8874
static const u16 sTilesetAnims_OI_General_1_Frame4[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/4.png", ".4bpp"); // 0x83a8e74
static const u16 sTilesetAnims_OI_General_1_Frame5[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/5.png", ".4bpp"); // 0x83a9474
static const u16 sTilesetAnims_OI_General_1_Frame6[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/6.png", ".4bpp"); // 0x83a9a74
static const u16 sTilesetAnims_OI_General_1_Frame7[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/1/7.png", ".4bpp"); // 0x83aa074
static const u16 *const sTilesetAnims_OI_General_1[] = {sTilesetAnims_OI_General_1_Frame0, sTilesetAnims_OI_General_1_Frame1, sTilesetAnims_OI_General_1_Frame2, sTilesetAnims_OI_General_1_Frame3, sTilesetAnims_OI_General_1_Frame4, sTilesetAnims_OI_General_1_Frame5, sTilesetAnims_OI_General_1_Frame6, sTilesetAnims_OI_General_1_Frame7};
static const u16 sTilesetAnims_OI_General_2_Frame0[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/2/0.png", ".4bpp"); // 0x83a73e0
static const u16 sTilesetAnims_OI_General_2_Frame1[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/2/1.png", ".4bpp"); // 0x83a7460
static const u16 sTilesetAnims_OI_General_2_Frame2[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/2/2.png", ".4bpp"); // 0x83a74e0
static const u16 sTilesetAnims_OI_General_2_Frame3[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/2/3.png", ".4bpp"); // 0x83a7560
static const u16 sTilesetAnims_OI_General_2_Frame4[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/2/4.png", ".4bpp"); // 0x83a75e0
static const u16 *const sTilesetAnims_OI_General_2[] = {sTilesetAnims_OI_General_2_Frame0, sTilesetAnims_OI_General_2_Frame1, sTilesetAnims_OI_General_2_Frame2, sTilesetAnims_OI_General_2_Frame3, sTilesetAnims_OI_General_2_Frame4};
static const u16 sTilesetAnims_OI_General_3_Frame0[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/3/0.png", ".4bpp"); // 0x8891fe8
static const u16 sTilesetAnims_OI_General_3_Frame1[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/3/1.png", ".4bpp"); // 0x88921e8
static const u16 sTilesetAnims_OI_General_3_Frame2[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/3/2.png", ".4bpp"); // 0x88923e8
static const u16 sTilesetAnims_OI_General_3_Frame3[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/3/3.png", ".4bpp"); // 0x88925e8
static const u16 *const sTilesetAnims_OI_General_3[] = {sTilesetAnims_OI_General_3_Frame0, sTilesetAnims_OI_General_3_Frame1, sTilesetAnims_OI_General_3_Frame2, sTilesetAnims_OI_General_3_Frame3};
static const u16 sTilesetAnims_OI_General_4_Frame0[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/4/0.png", ".4bpp"); // 0x8a3b824
static const u16 sTilesetAnims_OI_General_4_Frame1[] = INCGFX_U16("data/tilesets/primary/oi_general/anim/4/1.png", ".4bpp"); // 0x8a3b844
static const u16 *const sTilesetAnims_OI_General_4[] = {sTilesetAnims_OI_General_4_Frame0, sTilesetAnims_OI_General_4_Frame1};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_General[] = // 0x8a3b86c
{
    {sTilesetAnims_OI_General_0, 8, 3, 7, 0, 464, 18},
    {sTilesetAnims_OI_General_1, 8, 4, 15, 1, 416, 48},
    {sTilesetAnims_OI_General_2, 5, 4, 15, 2, 508, 4},
    {sTilesetAnims_OI_General_3, 4, 4, 15, 3, 624, 16},
    {sTilesetAnims_OI_General_4, 2, 5, 31, 4, 82, 1},
};

static void TilesetAnim_OI_General(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_General, ARRAY_COUNT(sTilesetAnims_OI_General), timer);
}

void InitTilesetAnim_OI_General(void)
{
    sPrimaryTilesetAnimCounter = 0;
    sPrimaryTilesetAnimCounterMax = 640;
    sPrimaryTilesetAnimCallback = TilesetAnim_OI_General;
}

static const u16 sTilesetAnims_OI_PalletTown_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_pallet_town/anim/0/0.png", ".4bpp"); // 0x88927f8
static const u16 sTilesetAnims_OI_PalletTown_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_pallet_town/anim/0/1.png", ".4bpp"); // 0x88929f8
static const u16 sTilesetAnims_OI_PalletTown_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_pallet_town/anim/0/2.png", ".4bpp"); // 0x8892bf8
static const u16 sTilesetAnims_OI_PalletTown_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_pallet_town/anim/0/3.png", ".4bpp"); // 0x8892df8
static const u16 *const sTilesetAnims_OI_PalletTown_0[] = {sTilesetAnims_OI_PalletTown_0_Frame0, sTilesetAnims_OI_PalletTown_0_Frame1, sTilesetAnims_OI_PalletTown_0_Frame2, sTilesetAnims_OI_PalletTown_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_PalletTown[] = // 0x8800e2c
{
    {sTilesetAnims_OI_PalletTown_0, 4, 4, 15, 0, 832, 16},
};

static void TilesetAnim_OI_PalletTown(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_PalletTown, ARRAY_COUNT(sTilesetAnims_OI_PalletTown), timer);
}

void InitTilesetAnim_OI_PalletTown(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_PalletTown;
}

static const u16 sTilesetAnims_OI_CeladonCity_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_celadon_city/anim/0/0.png", ".4bpp"); // 0x83ab894
static const u16 sTilesetAnims_OI_CeladonCity_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_celadon_city/anim/0/1.png", ".4bpp"); // 0x83ab994
static const u16 sTilesetAnims_OI_CeladonCity_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_celadon_city/anim/0/2.png", ".4bpp"); // 0x83aba94
static const u16 sTilesetAnims_OI_CeladonCity_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_celadon_city/anim/0/3.png", ".4bpp"); // 0x83abb94
static const u16 sTilesetAnims_OI_CeladonCity_0_Frame4[] = INCGFX_U16("data/tilesets/secondary/oi_celadon_city/anim/0/4.png", ".4bpp"); // 0x83abc94
static const u16 *const sTilesetAnims_OI_CeladonCity_0[] = {sTilesetAnims_OI_CeladonCity_0_Frame0, sTilesetAnims_OI_CeladonCity_0_Frame1, sTilesetAnims_OI_CeladonCity_0_Frame2, sTilesetAnims_OI_CeladonCity_0_Frame3, sTilesetAnims_OI_CeladonCity_0_Frame4};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_CeladonCity[] = // 0x88044f0
{
    {sTilesetAnims_OI_CeladonCity_0, 5, 4, 15, 0, 960, 8},
};

static void TilesetAnim_OI_CeladonCity(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_CeladonCity, ARRAY_COUNT(sTilesetAnims_OI_CeladonCity), timer);
}

void InitTilesetAnim_OI_CeladonCity(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_CeladonCity;
}

static const u16 sTilesetAnims_OI_IndigoPlateau_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_indigo_plateau/anim/0/0.png", ".4bpp"); // 0x8910ae8
static const u16 sTilesetAnims_OI_IndigoPlateau_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_indigo_plateau/anim/0/1.png", ".4bpp"); // 0x8910b68
static const u16 sTilesetAnims_OI_IndigoPlateau_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_indigo_plateau/anim/0/2.png", ".4bpp"); // 0x8910be8
static const u16 sTilesetAnims_OI_IndigoPlateau_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_indigo_plateau/anim/0/3.png", ".4bpp"); // 0x8910c68
static const u16 *const sTilesetAnims_OI_IndigoPlateau_0[] = {sTilesetAnims_OI_IndigoPlateau_0_Frame0, sTilesetAnims_OI_IndigoPlateau_0_Frame1, sTilesetAnims_OI_IndigoPlateau_0_Frame2, sTilesetAnims_OI_IndigoPlateau_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_IndigoPlateau[] = // 0x8825b54
{
    {sTilesetAnims_OI_IndigoPlateau_0, 4, 3, 7, 0, 762, 4},
};

static void TilesetAnim_OI_IndigoPlateau(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_IndigoPlateau, ARRAY_COUNT(sTilesetAnims_OI_IndigoPlateau), timer);
}

void InitTilesetAnim_OI_IndigoPlateau(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_IndigoPlateau;
}

static const u16 sTilesetAnims_OI_FuchsiaGym_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/0/0.png", ".4bpp"); // 0x871ba4c
static const u16 sTilesetAnims_OI_FuchsiaGym_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/0/1.png", ".4bpp"); // 0x871becc
static const u16 sTilesetAnims_OI_FuchsiaGym_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/0/2.png", ".4bpp"); // 0x871c34c
static const u16 sTilesetAnims_OI_FuchsiaGym_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/0/3.png", ".4bpp"); // 0x871c7cc
static const u16 *const sTilesetAnims_OI_FuchsiaGym_0[] = {sTilesetAnims_OI_FuchsiaGym_0_Frame0, sTilesetAnims_OI_FuchsiaGym_0_Frame1, sTilesetAnims_OI_FuchsiaGym_0_Frame2, sTilesetAnims_OI_FuchsiaGym_0_Frame3};
static const u16 sTilesetAnims_OI_FuchsiaGym_1_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/1/0.png", ".4bpp"); // 0x871cc5c
static const u16 sTilesetAnims_OI_FuchsiaGym_1_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/1/1.png", ".4bpp"); // 0x871d0dc
static const u16 sTilesetAnims_OI_FuchsiaGym_1_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/1/2.png", ".4bpp"); // 0x871d55c
static const u16 sTilesetAnims_OI_FuchsiaGym_1_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_fuchsia_gym/anim/1/3.png", ".4bpp"); // 0x871d9dc
static const u16 *const sTilesetAnims_OI_FuchsiaGym_1[] = {sTilesetAnims_OI_FuchsiaGym_1_Frame0, sTilesetAnims_OI_FuchsiaGym_1_Frame1, sTilesetAnims_OI_FuchsiaGym_1_Frame2, sTilesetAnims_OI_FuchsiaGym_1_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_FuchsiaGym[] = // 0x871a324
{
    {sTilesetAnims_OI_FuchsiaGym_0, 4, 4, 15, 0, 672, 36},
    {sTilesetAnims_OI_FuchsiaGym_1, 4, 4, 15, 1, 720, 36},
};

static void TilesetAnim_OI_FuchsiaGym(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_FuchsiaGym, ARRAY_COUNT(sTilesetAnims_OI_FuchsiaGym), timer);
}

void InitTilesetAnim_OI_FuchsiaGym(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_FuchsiaGym;
}

static const u16 sTilesetAnims_OI_ViridianGym_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_gym/anim/0/0.png", ".4bpp"); // 0x89a0834
static const u16 sTilesetAnims_OI_ViridianGym_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_gym/anim/0/1.png", ".4bpp"); // 0x89a08b4
static const u16 sTilesetAnims_OI_ViridianGym_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_gym/anim/0/2.png", ".4bpp"); // 0x89a0934
static const u16 sTilesetAnims_OI_ViridianGym_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_gym/anim/0/3.png", ".4bpp"); // 0x89a09b4
static const u16 *const sTilesetAnims_OI_ViridianGym_0[] = {sTilesetAnims_OI_ViridianGym_0_Frame0, sTilesetAnims_OI_ViridianGym_0_Frame1, sTilesetAnims_OI_ViridianGym_0_Frame2, sTilesetAnims_OI_ViridianGym_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_ViridianGym[] = // 0x8999c64
{
    {sTilesetAnims_OI_ViridianGym_0, 4, 4, 15, 0, 742, 4},
};

static void TilesetAnim_OI_ViridianGym(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_ViridianGym, ARRAY_COUNT(sTilesetAnims_OI_ViridianGym), timer);
}

void InitTilesetAnim_OI_ViridianGym(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_ViridianGym;
}

static const u16 sTilesetAnims_OI_HoennBuilding_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_hoenn_building/anim/0/0.png", ".4bpp"); // 0x87b8d68
static const u16 sTilesetAnims_OI_HoennBuilding_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_hoenn_building/anim/0/1.png", ".4bpp"); // 0x87b8de8
static const u16 sTilesetAnims_OI_HoennBuilding_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_hoenn_building/anim/0/2.png", ".4bpp"); // 0x87b8e68
static const u16 sTilesetAnims_OI_HoennBuilding_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_hoenn_building/anim/0/3.png", ".4bpp"); // 0x87b8ee8
static const u16 *const sTilesetAnims_OI_HoennBuilding_0[] = {sTilesetAnims_OI_HoennBuilding_0_Frame0, sTilesetAnims_OI_HoennBuilding_0_Frame1, sTilesetAnims_OI_HoennBuilding_0_Frame2, sTilesetAnims_OI_HoennBuilding_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_HoennBuilding[] = // 0x87b8f78
{
    {sTilesetAnims_OI_HoennBuilding_0, 4, 3, 7, 0, 695, 4},
};

static void TilesetAnim_OI_HoennBuilding(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_HoennBuilding, ARRAY_COUNT(sTilesetAnims_OI_HoennBuilding), timer);
}

void InitTilesetAnim_OI_HoennBuilding(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_HoennBuilding;
}

static const u16 sTilesetAnims_OI_Dummy2_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_dummy2/anim/0/0.png", ".4bpp"); // 0x8966888
static const u16 sTilesetAnims_OI_Dummy2_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_dummy2/anim/0/1.png", ".4bpp"); // 0x8966908
static const u16 sTilesetAnims_OI_Dummy2_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_dummy2/anim/0/2.png", ".4bpp"); // 0x8966988
static const u16 sTilesetAnims_OI_Dummy2_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_dummy2/anim/0/3.png", ".4bpp"); // 0x8966a08
static const u16 *const sTilesetAnims_OI_Dummy2_0[] = {sTilesetAnims_OI_Dummy2_0_Frame0, sTilesetAnims_OI_Dummy2_0_Frame1, sTilesetAnims_OI_Dummy2_0_Frame2, sTilesetAnims_OI_Dummy2_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_Dummy2[] = // 0x896654c
{
    {sTilesetAnims_OI_Dummy2_0, 4, 5, 31, 0, 890, 4},
};

static void TilesetAnim_OI_Dummy2(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_Dummy2, ARRAY_COUNT(sTilesetAnims_OI_Dummy2), timer);
}

void InitTilesetAnim_OI_Dummy2(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_Dummy2;
}

static const u16 sTilesetAnims_OI_ViridianForest_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/0/0.png", ".4bpp"); // 0x88dde24
static const u16 sTilesetAnims_OI_ViridianForest_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/0/1.png", ".4bpp"); // 0x88ddea4
static const u16 sTilesetAnims_OI_ViridianForest_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/0/2.png", ".4bpp"); // 0x88ddf24
static const u16 sTilesetAnims_OI_ViridianForest_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/0/3.png", ".4bpp"); // 0x88ddfa4
static const u16 *const sTilesetAnims_OI_ViridianForest_0[] = {sTilesetAnims_OI_ViridianForest_0_Frame0, sTilesetAnims_OI_ViridianForest_0_Frame1, sTilesetAnims_OI_ViridianForest_0_Frame2, sTilesetAnims_OI_ViridianForest_0_Frame3};
static const u16 sTilesetAnims_OI_ViridianForest_1_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/1/0.png", ".4bpp"); // 0x88de034
static const u16 sTilesetAnims_OI_ViridianForest_1_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/1/1.png", ".4bpp"); // 0x88de0b4
static const u16 sTilesetAnims_OI_ViridianForest_1_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/1/2.png", ".4bpp"); // 0x88de134
static const u16 sTilesetAnims_OI_ViridianForest_1_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_viridian_forest/anim/1/3.png", ".4bpp"); // 0x88de1b4
static const u16 *const sTilesetAnims_OI_ViridianForest_1[] = {sTilesetAnims_OI_ViridianForest_1_Frame0, sTilesetAnims_OI_ViridianForest_1_Frame1, sTilesetAnims_OI_ViridianForest_1_Frame2, sTilesetAnims_OI_ViridianForest_1_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_ViridianForest[] = // 0x88de244
{
    {sTilesetAnims_OI_ViridianForest_0, 4, 4, 15, 0, 714, 4},
    {sTilesetAnims_OI_ViridianForest_1, 4, 4, 15, 0, 730, 4},
};

static void TilesetAnim_OI_ViridianForest(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_ViridianForest, ARRAY_COUNT(sTilesetAnims_OI_ViridianForest), timer);
}

void InitTilesetAnim_OI_ViridianForest(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_ViridianForest;
}

static const u16 sTilesetAnims_OI_UnusedGatehouse1_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_unused_gatehouse1/anim/0/0.png", ".4bpp"); // 0x896607c
static const u16 *const sTilesetAnims_OI_UnusedGatehouse1_0[] = {sTilesetAnims_OI_UnusedGatehouse1_0_Frame0};
static const u16 sTilesetAnims_OI_UnusedGatehouse1_1_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_unused_gatehouse1/anim/1/0.png", ".4bpp"); // 0x89660a0
static const u16 sTilesetAnims_OI_UnusedGatehouse1_1_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_unused_gatehouse1/anim/1/1.png", ".4bpp"); // 0x89661a0
static const u16 sTilesetAnims_OI_UnusedGatehouse1_1_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_unused_gatehouse1/anim/1/2.png", ".4bpp"); // 0x89662a0
static const u16 sTilesetAnims_OI_UnusedGatehouse1_1_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_unused_gatehouse1/anim/1/3.png", ".4bpp"); // 0x89663a0
static const u16 *const sTilesetAnims_OI_UnusedGatehouse1_1[] = {sTilesetAnims_OI_UnusedGatehouse1_1_Frame0, sTilesetAnims_OI_UnusedGatehouse1_1_Frame1, sTilesetAnims_OI_UnusedGatehouse1_1_Frame2, sTilesetAnims_OI_UnusedGatehouse1_1_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_UnusedGatehouse1[] = // 0x89664b0
{
    {sTilesetAnims_OI_UnusedGatehouse1_0, 1, 4, 1, 0, 0, 1},
    {sTilesetAnims_OI_UnusedGatehouse1_1, 4, 4, 15, 0, 826, 8},
};

static void TilesetAnim_OI_UnusedGatehouse1(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_UnusedGatehouse1, ARRAY_COUNT(sTilesetAnims_OI_UnusedGatehouse1), timer);
}

void InitTilesetAnim_OI_UnusedGatehouse1(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_UnusedGatehouse1;
}

static const u16 sTilesetAnims_OI_SilphCo_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_silph_co/anim/0/0.png", ".4bpp"); // 0x83abdc8
static const u16 sTilesetAnims_OI_SilphCo_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_silph_co/anim/0/1.png", ".4bpp"); // 0x83abec8
static const u16 sTilesetAnims_OI_SilphCo_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_silph_co/anim/0/2.png", ".4bpp"); // 0x83abfc8
static const u16 sTilesetAnims_OI_SilphCo_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_silph_co/anim/0/3.png", ".4bpp"); // 0x83ac0c8
static const u16 *const sTilesetAnims_OI_SilphCo_0[] = {sTilesetAnims_OI_SilphCo_0_Frame0, sTilesetAnims_OI_SilphCo_0_Frame1, sTilesetAnims_OI_SilphCo_0_Frame2, sTilesetAnims_OI_SilphCo_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_SilphCo[] = // 0x8804520
{
    {sTilesetAnims_OI_SilphCo_0, 4, 4, 10, 0, 976, 8},
};

static void TilesetAnim_OI_SilphCo(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_SilphCo, ARRAY_COUNT(sTilesetAnims_OI_SilphCo), timer);
}

void InitTilesetAnim_OI_SilphCo(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_SilphCo;
}

static const u16 sTilesetAnims_OI_MtEmber_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_mt_ember/anim/0/0.png", ".4bpp"); // 0x83ac1f8
static const u16 sTilesetAnims_OI_MtEmber_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_mt_ember/anim/0/1.png", ".4bpp"); // 0x83ac2f8
static const u16 sTilesetAnims_OI_MtEmber_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_mt_ember/anim/0/2.png", ".4bpp"); // 0x83ac3f8
static const u16 sTilesetAnims_OI_MtEmber_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_mt_ember/anim/0/3.png", ".4bpp"); // 0x83ac4f8
static const u16 *const sTilesetAnims_OI_MtEmber_0[] = {sTilesetAnims_OI_MtEmber_0_Frame0, sTilesetAnims_OI_MtEmber_0_Frame1, sTilesetAnims_OI_MtEmber_0_Frame2, sTilesetAnims_OI_MtEmber_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_MtEmber[] = // 0x8804530
{
    {sTilesetAnims_OI_MtEmber_0, 4, 4, 15, 0, 896, 8},
};

static void TilesetAnim_OI_MtEmber(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_MtEmber, ARRAY_COUNT(sTilesetAnims_OI_MtEmber), timer);
}

void InitTilesetAnim_OI_MtEmber(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_MtEmber;
}

static const u16 sTilesetAnims_OI_TanobyRuins_0_Frame0[] = INCGFX_U16("data/tilesets/secondary/oi_tanoby_ruins/anim/0/0.png", ".4bpp"); // 0x88ddb04
static const u16 sTilesetAnims_OI_TanobyRuins_0_Frame1[] = INCGFX_U16("data/tilesets/secondary/oi_tanoby_ruins/anim/0/1.png", ".4bpp"); // 0x88ddbc4
static const u16 sTilesetAnims_OI_TanobyRuins_0_Frame2[] = INCGFX_U16("data/tilesets/secondary/oi_tanoby_ruins/anim/0/2.png", ".4bpp"); // 0x88ddc84
static const u16 sTilesetAnims_OI_TanobyRuins_0_Frame3[] = INCGFX_U16("data/tilesets/secondary/oi_tanoby_ruins/anim/0/3.png", ".4bpp"); // 0x88ddd44
static const u16 *const sTilesetAnims_OI_TanobyRuins_0[] = {sTilesetAnims_OI_TanobyRuins_0_Frame0, sTilesetAnims_OI_TanobyRuins_0_Frame1, sTilesetAnims_OI_TanobyRuins_0_Frame2, sTilesetAnims_OI_TanobyRuins_0_Frame3};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_OI_TanobyRuins[] = // 0x88dde14
{
    {sTilesetAnims_OI_TanobyRuins_0, 4, 3, 7, 0, 850, 6},
};

static void TilesetAnim_OI_TanobyRuins(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_OI_TanobyRuins, ARRAY_COUNT(sTilesetAnims_OI_TanobyRuins), timer);
}

void InitTilesetAnim_OI_TanobyRuins(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_OI_TanobyRuins;
}
#endif // IS_FRLG
// END Orange Islands tileset animations

#if IS_FRLG
static const u16 sTilesetAnims_Moon_StarA22_Frame0[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_a_22/0.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarA22_Frame1[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_a_22/1.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarA22_Frame2[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_a_22/2.png", ".4bpp");
static const u16 *const sTilesetAnims_Moon_StarA22[] = {sTilesetAnims_Moon_StarA22_Frame0, sTilesetAnims_Moon_StarA22_Frame1, sTilesetAnims_Moon_StarA22_Frame2, sTilesetAnims_Moon_StarA22_Frame1};

static const u16 sTilesetAnims_Moon_Cross23_Frame0[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/cross_23/0.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Cross23_Frame1[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/cross_23/1.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Cross23_Frame2[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/cross_23/2.png", ".4bpp");
static const u16 *const sTilesetAnims_Moon_Cross23[] = {sTilesetAnims_Moon_Cross23_Frame1, sTilesetAnims_Moon_Cross23_Frame2, sTilesetAnims_Moon_Cross23_Frame1, sTilesetAnims_Moon_Cross23_Frame0};

static const u16 sTilesetAnims_Moon_Cross24_Frame0[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/cross_24/0.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Cross24_Frame1[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/cross_24/1.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Cross24_Frame2[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/cross_24/2.png", ".4bpp");
static const u16 *const sTilesetAnims_Moon_Cross24[] = {sTilesetAnims_Moon_Cross24_Frame2, sTilesetAnims_Moon_Cross24_Frame1, sTilesetAnims_Moon_Cross24_Frame0, sTilesetAnims_Moon_Cross24_Frame1};

static const u16 sTilesetAnims_Moon_StarA85_Frame0[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_a_85/0.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarA85_Frame1[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_a_85/1.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarA85_Frame2[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_a_85/2.png", ".4bpp");
static const u16 *const sTilesetAnims_Moon_StarA85[] = {sTilesetAnims_Moon_StarA85_Frame1, sTilesetAnims_Moon_StarA85_Frame0, sTilesetAnims_Moon_StarA85_Frame1, sTilesetAnims_Moon_StarA85_Frame2};

static const u16 sTilesetAnims_Moon_StarB86_Frame0[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_b_86/0.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarB86_Frame1[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_b_86/1.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarB86_Frame2[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_b_86/2.png", ".4bpp");
static const u16 *const sTilesetAnims_Moon_StarB86[] = {sTilesetAnims_Moon_StarB86_Frame2, sTilesetAnims_Moon_StarB86_Frame1, sTilesetAnims_Moon_StarB86_Frame0, sTilesetAnims_Moon_StarB86_Frame1};

static const u16 sTilesetAnims_Moon_StarB87_Frame0[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_b_87/0.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarB87_Frame1[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_b_87/1.png", ".4bpp");
static const u16 sTilesetAnims_Moon_StarB87_Frame2[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/star_b_87/2.png", ".4bpp");
static const u16 *const sTilesetAnims_Moon_StarB87[] = {sTilesetAnims_Moon_StarB87_Frame0, sTilesetAnims_Moon_StarB87_Frame1, sTilesetAnims_Moon_StarB87_Frame2, sTilesetAnims_Moon_StarB87_Frame1};

static const u16 sTilesetAnims_Moon_Comet_Frame0[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/0.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame1[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/1.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame2[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/2.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame3[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/3.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame4[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/4.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame5[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/5.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame6[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/6.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame7[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/7.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame8[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/8.png", ".4bpp");
static const u16 sTilesetAnims_Moon_Comet_Frame9[] = INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/comet/9.png", ".4bpp");
// A glint runs down the comet, which then rests for as long
static const u16 *const sTilesetAnims_Moon_Comet[20] =
{
    sTilesetAnims_Moon_Comet_Frame0,
    sTilesetAnims_Moon_Comet_Frame1,
    sTilesetAnims_Moon_Comet_Frame2,
    sTilesetAnims_Moon_Comet_Frame3,
    sTilesetAnims_Moon_Comet_Frame4,
    sTilesetAnims_Moon_Comet_Frame5,
    sTilesetAnims_Moon_Comet_Frame6,
    sTilesetAnims_Moon_Comet_Frame7,
    sTilesetAnims_Moon_Comet_Frame8,
    sTilesetAnims_Moon_Comet_Frame9,
    [10 ... 19] = sTilesetAnims_Moon_Comet_Frame0,
};

static const u16 sTilesetAnims_Moon_SparklePals[][16] =
{
    INCGFX_U16("data/tilesets/secondary/moon_frlg/palettes/12.pal", ".gbapal"),
    INCGFX_U16("data/tilesets/secondary/moon_frlg/anim/sparkle_12.pal", ".gbapal"),
};

static const struct OrangeIslandsTilesetAnim sTilesetAnims_Moon[] =
{
    {sTilesetAnims_Moon_StarA22, ARRAY_COUNT(sTilesetAnims_Moon_StarA22), 4, 15, 0, NUM_TILES_IN_PRIMARY_FRLG + 22, 1},
    {sTilesetAnims_Moon_Cross23, ARRAY_COUNT(sTilesetAnims_Moon_Cross23), 4, 15, 1, NUM_TILES_IN_PRIMARY_FRLG + 23, 1},
    {sTilesetAnims_Moon_Cross24, ARRAY_COUNT(sTilesetAnims_Moon_Cross24), 4, 15, 2, NUM_TILES_IN_PRIMARY_FRLG + 24, 1},
    {sTilesetAnims_Moon_StarA85, ARRAY_COUNT(sTilesetAnims_Moon_StarA85), 4, 15, 3, NUM_TILES_IN_PRIMARY_FRLG + 85, 1},
    {sTilesetAnims_Moon_StarB86, ARRAY_COUNT(sTilesetAnims_Moon_StarB86), 4, 15, 4, NUM_TILES_IN_PRIMARY_FRLG + 86, 1},
    {sTilesetAnims_Moon_StarB87, ARRAY_COUNT(sTilesetAnims_Moon_StarB87), 4, 15, 5, NUM_TILES_IN_PRIMARY_FRLG + 87, 1},
    {sTilesetAnims_Moon_Comet, ARRAY_COUNT(sTilesetAnims_Moon_Comet), 3, 7, 6, NUM_TILES_IN_PRIMARY_FRLG + 53, 3},
};

static void TilesetAnim_Moon(u16 timer)
{
    QueueOrangeIslandsAnims(sTilesetAnims_Moon, ARRAY_COUNT(sTilesetAnims_Moon), timer);
    if (timer % 32 == 7)
    {
        CpuCopy16(sTilesetAnims_Moon_SparklePals[(timer / 32) % ARRAY_COUNT(sTilesetAnims_Moon_SparklePals)], &gPlttBufferUnfaded[BG_PLTT_ID(12)], PLTT_SIZE_4BPP);
        BlendPalette(BG_PLTT_ID(12), 16, gPaletteFade.y, gPaletteFade.blendColor & 0x7FFF);
    }
}

void InitTilesetAnim_Moon(void)
{
    sSecondaryTilesetAnimCounter = 0;
    sSecondaryTilesetAnimCounterMax = 640;
    sSecondaryTilesetAnimCallback = TilesetAnim_Moon;
}
#endif // IS_FRLG
