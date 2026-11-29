// Initial values of retail globals, from SWEP1RCR.EXE (standalone/tools/gen_data_c.py).
// SWR_DATA(name) marks a global defined here; the standalone loader leaves it alone.
#include "swr_data.h"

#include "Dss/sithMessage.h"
#include "Dss/sithMulti.h"
#include "Engine/rdCamera.h"
#include "Engine/rdCanvas.h"
#include "Engine/rdClip.h"
#include "Engine/rdFont.h"
#include "Engine/rdLight.h"
#include "Engine/rdMaterial.h"
#include "Engine/rdPuppet.h"
#include "Engine/rdThing.h"
#include "Engine/rdroid.h"
#include "Engine/sithRender.h"
#include "FUN.h"
#include "General/stdBmp.h"
#include "General/stdColor.h"
#include "General/stdConffile.h"
#include "General/stdEffect.h"
#include "General/stdFileUtil.h"
#include "General/stdFnames.h"
#include "General/stdHashTable.h"
#include "General/stdLinkList.h"
#include "General/stdMath.h"
#include "General/stdMemory.h"
#include "General/stdString.h"
#include "General/utils.h"
#include "Gui/swrGui.h"
#include "Main/swrControl.h"
#include "Main/swrMain.h"
#include "Main/swrMain2.h"
#include "Platform/D3D/d3d.h"
#include "Platform/a3d.h"
#include "Platform/cifr.h"
#include "Platform/cstdlib.h"
#include "Platform/smush.h"
#include "Platform/std3D.h"
#include "Platform/stdControl.h"
#include "Platform/wuRegistry.h"
#include "Primitives/rdMath.h"
#include "Primitives/rdMatrix.h"
#include "Primitives/rdModel.h"
#include "Primitives/rdParticle.h"
#include "Primitives/rdPolyLine.h"
#include "Primitives/rdPrimit2.h"
#include "Primitives/rdPrimit3.h"
#include "Primitives/rdSprite.h"
#include "Primitives/rdVector.h"
#include "Raster/rdCache.h"
#include "Raster/rdFace.h"
#include "Swr/swrAssetBuffer.h"
#include "Swr/swrCam.h"
#include "Swr/swrConfig.h"
#include "Swr/swrDisplay.h"
#include "Swr/swrEvent.h"
#include "Swr/swrLoader.h"
#include "Swr/swrModel.h"
#include "Swr/swrMultiplayer.h"
#include "Swr/swrObj.h"
#include "Swr/swrPlayerHUD.h"
#include "Swr/swrRace.h"
#include "Swr/swrRender.h"
#include "Swr/swrSound.h"
#include "Swr/swrSpline.h"
#include "Swr/swrSprite.h"
#include "Swr/swrText.h"
#include "Swr/swrUI.h"
#include "Swr/swrViewport.h"
#include "Swr/swrWeather.h"
#include "Unknown/rdMatrixStack.h"
#include "Win95/DirectX.h"
#include "Win95/Window.h"
#include "Win95/std.h"
#include "Win95/stdComm.h"
#include "Win95/stdConsole.h"
#include "Win95/stdDisplay.h"
#include "data/swr_data.h"
#include "engine_config.h"
#include "generated/globals.h"
#include "hook_addresses.h"
#include "macros.h"
#include "main.h"
#include "stdPlatform.h"
#include "swr.h"
#include "swr_data_addr.h"
#include "triage.h"
#include "types.h"
#include "types_a3d.h"
#include "types_directx.h"
#include "types_enums.h"

// 0x004c3db8, 0x88 bytes
#pragma push_macro("swrSprite_drawStateWord")
#undef swrSprite_drawStateWord
struct __attribute__((packed)) swr_own_swrSprite_drawStateWord {
    int swrSprite_drawStateWord;
    unsigned char DAT_004c3dbc[4];
    unsigned int DAT_004c3dc0[9];
    void* DAT_004c3de4;
    unsigned int DAT_004c3de8[2];
    unsigned char DAT_004c3df0[4];
    unsigned int DAT_004c3df4;
    void* DAT_004c3df8;
    unsigned char DAT_004c3dfc[8];
    unsigned int DAT_004c3e04;
    unsigned char DAT_004c3e08[4];
    unsigned int DAT_004c3e0c;
    unsigned char DAT_004c3e10[4];
    unsigned int DAT_004c3e14;
    unsigned char DAT_004c3e18[4];
    unsigned int DAT_004c3e1c;
    unsigned char DAT_004c3e20[4];
    unsigned int DAT_004c3e24;
    unsigned char DAT_004c3e28[4];
    unsigned int DAT_004c3e2c;
    unsigned char DAT_004c3e30[4];
    unsigned int DAT_004c3e34;
    unsigned char DAT_004c3e38[4];
    unsigned int DAT_004c3e3c;
} SWR_BLOCK(swr_own_swrSprite_drawStateWord) __attribute__((aligned(16))) = {
    .swrSprite_drawStateWord = 8704,
    .DAT_004c3dc0 = {
        0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff,
        0xffffffff, 0x00010010,
    },
    .DAT_004c3de4 = (void*)((unsigned char*)&swr_own_swrSprite_drawStateWord + 0x8),
    .DAT_004c3de8 = {0x00010010, 0x00000200},
    .DAT_004c3df4 = 0x00010001,
    .DAT_004c3df8 = (void*)((unsigned char*)&swr_own_swrSprite_drawStateWord + 0x28),
    .DAT_004c3e04 = 0x0000fff6,
    .DAT_004c3e0c = 0xffffffff,
    .DAT_004c3e14 = 0x0000fff6,
    .DAT_004c3e1c = 0xffffffff,
    .DAT_004c3e24 = 0x0000fff6,
    .DAT_004c3e2c = 0xffffffff,
    .DAT_004c3e34 = 0x0000fff6,
    .DAT_004c3e3c = 0xffffffff,
};
_Static_assert(sizeof(struct swr_own_swrSprite_drawStateWord) == 0x88, "swr_own_swrSprite_drawStateWord size");
_Static_assert(offsetof(struct swr_own_swrSprite_drawStateWord, swrSprite_drawStateWord) == 0x0, "swrSprite_drawStateWord");
#pragma pop_macro("swrSprite_drawStateWord")

// 0x0050b70b, 0x929 bytes
#pragma push_macro("swrSprite_unk2_a")
#undef swrSprite_unk2_a
struct __attribute__((packed)) swr_own_swrSprite_unk2_a {
    char swrSprite_unk2_a;
    unsigned char DAT_0050b70c[0x928];
} SWR_BLOCK(swr_own_swrSprite_unk2_a) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSprite_unk2_a) == 0x929, "swr_own_swrSprite_unk2_a size");
_Static_assert(offsetof(struct swr_own_swrSprite_unk2_a, swrSprite_unk2_a) == 0x0, "swrSprite_unk2_a");
#pragma pop_macro("swrSprite_unk2_a")

// 0x0050c748, 0x8 bytes
#pragma push_macro("swrSprite_lastDrawFlags")
#undef swrSprite_lastDrawFlags
struct __attribute__((packed)) swr_own_swrSprite_lastDrawFlags {
    unsigned int swrSprite_lastDrawFlags;
    unsigned char DAT_0050c74c[0x4];
} SWR_BLOCK(swr_own_swrSprite_lastDrawFlags) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSprite_lastDrawFlags) == 0x8, "swr_own_swrSprite_lastDrawFlags size");
_Static_assert(offsetof(struct swr_own_swrSprite_lastDrawFlags, swrSprite_lastDrawFlags) == 0x0, "swrSprite_lastDrawFlags");
#pragma pop_macro("swrSprite_lastDrawFlags")

// 0x0050cd10, 0x8 bytes
#pragma push_macro("swrSprite_dirtyRectCount")
#undef swrSprite_dirtyRectCount
struct __attribute__((packed)) swr_own_swrSprite_dirtyRectCount {
    short swrSprite_dirtyRectCount;
    unsigned char DAT_0050cd12[0x6];
} SWR_BLOCK(swr_own_swrSprite_dirtyRectCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSprite_dirtyRectCount) == 0x8, "swr_own_swrSprite_dirtyRectCount size");
_Static_assert(offsetof(struct swr_own_swrSprite_dirtyRectCount, swrSprite_dirtyRectCount) == 0x0, "swrSprite_dirtyRectCount");
#pragma pop_macro("swrSprite_dirtyRectCount")

// 0x00e9ba60, 0x3200 bytes
#pragma push_macro("swrSprite_array")
#undef swrSprite_array
#pragma push_macro("sound_3d_gain_adjust")
#undef sound_3d_gain_adjust
struct __attribute__((packed)) swr_own_swrSprite_array {
    swrSprite swrSprite_array[251];
    unsigned char DAT_00e9d9c0[0x688];
    float sound_3d_gain_adjust;
    unsigned char DAT_00e9e04c[0xc14];
} SWR_BLOCK(swr_own_swrSprite_array) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSprite_array) == 0x3200, "swr_own_swrSprite_array size");
_Static_assert(offsetof(struct swr_own_swrSprite_array, swrSprite_array) == 0x0, "swrSprite_array");
_Static_assert(offsetof(struct swr_own_swrSprite_array, sound_3d_gain_adjust) == 0x25e8, "sound_3d_gain_adjust");
#pragma pop_macro("sound_3d_gain_adjust")
#pragma pop_macro("swrSprite_array")

// 0x004b4314
int SWR_DATA(swrSprite_mouseVisible) = 1;

// 0x004b91b8
int SWR_DATA(swrSprite_SpriteCount) = 400;

// 0x004b91bc
float SWR_DATA(swrSprite_unk_x) = 16.0f;

// 0x004b91c0
float SWR_DATA(swrSprite_unk_y) = 155.0f;

// 0x0050b6fc
int SWR_DATA(swrSprite_extraSpriteCount);

// 0x0050b700
int SWR_DATA(swrSprite_unk_visible);

// 0x0050b704
char SWR_DATA(swrSprite_unk1_r);

// 0x0050b705
char SWR_DATA(swrSprite_unk1_g);

// 0x0050b706
char SWR_DATA(swrSprite_unk1_b);

// 0x0050b707
char SWR_DATA(swrSprite_unk1_a);

// 0x0050b708
char SWR_DATA(swrSprite_unk2_r);

// 0x0050b709
char SWR_DATA(swrSprite_unk2_g);

// 0x0050b70a
char SWR_DATA(swrSprite_unk2_b);

// 0x0050c744
RdMaterial*SWR_DATA(swrSprite_CurrentMaterial);

// 0x00e99764
int SWR_DATA(swrSprite_colorApplied);

// 0x00e9ec60
swrSprite*SWR_DATA(swrSprite_extraSprites)[64];
