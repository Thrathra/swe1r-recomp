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

// 0x004b9520, 0x4 bytes
#pragma push_macro("swrWeather_enabled")
#undef swrWeather_enabled
struct __attribute__((packed)) swr_own_swrWeather_enabled {
    uint8_t swrWeather_enabled;
    unsigned char DAT_004b9521[0x3];
} SWR_BLOCK(swr_own_swrWeather_enabled) __attribute__((aligned(16))) = {
    .swrWeather_enabled = 1,
};
_Static_assert(sizeof(struct swr_own_swrWeather_enabled) == 0x4, "swr_own_swrWeather_enabled size");
_Static_assert(offsetof(struct swr_own_swrWeather_enabled, swrWeather_enabled) == 0x0, "swrWeather_enabled");
#pragma pop_macro("swrWeather_enabled")

// 0x004b9534, 0x44 bytes
#pragma push_macro("swrWeather_particleCap")
#undef swrWeather_particleCap
struct __attribute__((packed)) swr_own_swrWeather_particleCap {
    int swrWeather_particleCap;
    unsigned int DAT_004b9538;
    unsigned char DAT_004b953c[4];
    unsigned int DAT_004b9540[10];
    unsigned char DAT_004b9568[4];
    unsigned int DAT_004b956c;
    unsigned char DAT_004b9570[4];
    unsigned int DAT_004b9574;
} SWR_BLOCK(swr_own_swrWeather_particleCap) __attribute__((aligned(16))) = {
    .swrWeather_particleCap = 80,
    .DAT_004b9538 = 0x00000006,
    .DAT_004b9540 = {
        0x00000005, 0x00020000, 0x00000004, 0x00030000, 0x00000003, 0x00038000, 0x00000002,
        0x0003c000, 0x00000001, 0x0003e000,
    },
    .DAT_004b956c = 0x0003f000,
    .DAT_004b9574 = 0x0003f800,
};
_Static_assert(sizeof(struct swr_own_swrWeather_particleCap) == 0x44, "swr_own_swrWeather_particleCap size");
_Static_assert(offsetof(struct swr_own_swrWeather_particleCap, swrWeather_particleCap) == 0x0, "swrWeather_particleCap");
#pragma pop_macro("swrWeather_particleCap")

// 0x004b9524
uint8_t SWR_DATA(swrWeather_particleColor)[4] = {255, 255, 255, 245};

// 0x004b9528
float SWR_DATA(swrWeather_velocityX) = 20.0f;

// 0x004b952c
float SWR_DATA(swrWeather_velocityY) = 50.0f;

// 0x004b9530
float SWR_DATA(swrWeather_stretchFactor) = 1.0f;

// 0x00e99860
rdVector3 SWR_DATA(swrWeather_particlePositions)[80];

// 0x00e9a000
rdVector2 SWR_DATA(swrWeather_particleScreenPositions)[80];

// 0x00e9a280
int SWR_DATA(swrWeather_particleSpriteIds)[80];

// 0x00e9a960
char SWR_DATA(swrWeather_particleStates)[80];
