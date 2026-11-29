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

// 0x00e9ba28, 0x18 bytes
#pragma push_macro("swrCam_unusedOffset")
#undef swrCam_unusedOffset
struct __attribute__((packed)) swr_own_swrCam_unusedOffset {
    rdVector3 swrCam_unusedOffset;
    unsigned char DAT_00e9ba34[0xc];
} SWR_BLOCK(swr_own_swrCam_unusedOffset) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrCam_unusedOffset) == 0x18, "swr_own_swrCam_unusedOffset size");
_Static_assert(offsetof(struct swr_own_swrCam_unusedOffset, swrCam_unusedOffset) == 0x0, "swrCam_unusedOffset");
#pragma pop_macro("swrCam_unusedOffset")

// 0x00e9ba40, 0x4 bytes
#pragma push_macro("swrCam_lookAtMode")
#undef swrCam_lookAtMode
struct __attribute__((packed)) swr_own_swrCam_lookAtMode {
    short swrCam_lookAtMode;
    unsigned char DAT_00e9ba42[0x2];
} SWR_BLOCK(swr_own_swrCam_lookAtMode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrCam_lookAtMode) == 0x4, "swr_own_swrCam_lookAtMode size");
_Static_assert(offsetof(struct swr_own_swrCam_lookAtMode, swrCam_lookAtMode) == 0x0, "swrCam_lookAtMode");
#pragma pop_macro("swrCam_lookAtMode")

// 0x00e9ba44, 0x1c bytes
#pragma push_macro("swrCam_lookAtTarget")
#undef swrCam_lookAtTarget
struct __attribute__((packed)) swr_own_swrCam_lookAtTarget {
    void*swrCam_lookAtTarget;
    unsigned char DAT_00e9ba48[0x18];
} SWR_BLOCK(swr_own_swrCam_lookAtTarget) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrCam_lookAtTarget) == 0x1c, "swr_own_swrCam_lookAtTarget size");
_Static_assert(offsetof(struct swr_own_swrCam_lookAtTarget, swrCam_lookAtTarget) == 0x0, "swrCam_lookAtTarget");
#pragma pop_macro("swrCam_lookAtTarget")

// 0x00e99420
rdMatrix44 SWR_DATA(swrCam_fixedCameraMatrices)[10];

// 0x00e9b9c0
int SWR_DATA(swrCam_blendFlags);

// 0x00e9b9c4
short SWR_DATA(swrCam_blendFromIndex);

// 0x00e9b9c6
short SWR_DATA(swrCam_blendToIndex);

// 0x00e9b9c8
rdVector3 SWR_DATA(swrCam_blendFromYPR);

// 0x00e9b9d4
rdVector3 SWR_DATA(swrCam_blendToYPR);

// 0x00e9b9e0
float SWR_DATA(swrCam_blendTime);

// 0x00e9b9e4
float SWR_DATA(swrCam_blendDuration);
