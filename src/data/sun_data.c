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

// 0x00e99c28, 0x18 bytes
#pragma push_macro("sun_screenY")
#undef sun_screenY
struct __attribute__((packed)) swr_own_sun_screenY {
    int sun_screenY[2];
    unsigned char DAT_00e99c30[0x10];
} SWR_BLOCK(swr_own_sun_screenY) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sun_screenY) == 0x18, "swr_own_sun_screenY size");
_Static_assert(offsetof(struct swr_own_sun_screenY, sun_screenY) == 0x0, "sun_screenY");
#pragma pop_macro("sun_screenY")

// 0x00e9a3e0, 0x20 bytes
#pragma push_macro("sun_sprite_position")
#undef sun_sprite_position
struct __attribute__((packed)) swr_own_sun_sprite_position {
    rdVector3 sun_sprite_position[2];
    unsigned char DAT_00e9a3f8[0x8];
} SWR_BLOCK(swr_own_sun_sprite_position) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sun_sprite_position) == 0x20, "swr_own_sun_sprite_position size");
_Static_assert(offsetof(struct swr_own_sun_sprite_position, sun_sprite_position) == 0x0, "sun_sprite_position");
#pragma pop_macro("sun_sprite_position")

// 0x00e9a488, 0x18 bytes
#pragma push_macro("sun_occlusionSampleY")
#undef sun_occlusionSampleY
struct __attribute__((packed)) swr_own_sun_occlusionSampleY {
    int sun_occlusionSampleY[2];
    unsigned char DAT_00e9a490[0x10];
} SWR_BLOCK(swr_own_sun_occlusionSampleY) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sun_occlusionSampleY) == 0x18, "swr_own_sun_occlusionSampleY size");
_Static_assert(offsetof(struct swr_own_sun_occlusionSampleY, sun_occlusionSampleY) == 0x0, "sun_occlusionSampleY");
#pragma pop_macro("sun_occlusionSampleY")

// 0x00e9a830, 0x10 bytes
#pragma push_macro("sun_maxFlareBrightness")
#undef sun_maxFlareBrightness
struct __attribute__((packed)) swr_own_sun_maxFlareBrightness {
    int sun_maxFlareBrightness;
    unsigned char DAT_00e9a834[0xc];
} SWR_BLOCK(swr_own_sun_maxFlareBrightness) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sun_maxFlareBrightness) == 0x10, "swr_own_sun_maxFlareBrightness size");
_Static_assert(offsetof(struct swr_own_sun_maxFlareBrightness, sun_maxFlareBrightness) == 0x0, "sun_maxFlareBrightness");
#pragma pop_macro("sun_maxFlareBrightness")

// 0x00e99c20
int SWR_DATA(sun_screenX)[2];

// 0x00e9a3c0
int SWR_DATA(sun_occlusionCoverage)[8];

// 0x00e9a480
int SWR_DATA(sun_occlusionSampleX)[2];

// 0x00e9a590
int SWR_DATA(sun_prevOcclusionSampleY)[2];

// 0x00e9a598
int SWR_DATA(sun_prevOcclusionSampleX)[2];
