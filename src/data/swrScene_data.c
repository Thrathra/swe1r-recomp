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

// 0x00e29160, 0x260 bytes
#pragma push_macro("swrScene_ChildNodes")
#undef swrScene_ChildNodes
struct __attribute__((packed)) swr_own_swrScene_ChildNodes {
    swrModel_Node*swrScene_ChildNodes[151];
    unsigned char DAT_00e293bc[0x4];
} SWR_BLOCK(swr_own_swrScene_ChildNodes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrScene_ChildNodes) == 0x260, "swr_own_swrScene_ChildNodes size");
_Static_assert(offsetof(struct swr_own_swrScene_ChildNodes, swrScene_ChildNodes) == 0x0, "swrScene_ChildNodes");
#pragma pop_macro("swrScene_ChildNodes")

// 0x00e9edc0, 0x4c0 bytes
#pragma push_macro("swrScene_animations")
#undef swrScene_animations
struct __attribute__((packed)) swr_own_swrScene_animations {
    swrModel_Animation*swrScene_animations[300];
    unsigned char DAT_00e9f270[0x10];
} SWR_BLOCK(swr_own_swrScene_animations) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrScene_animations) == 0x4c0, "swr_own_swrScene_animations size");
_Static_assert(offsetof(struct swr_own_swrScene_animations, swrScene_animations) == 0x0, "swrScene_animations");
#pragma pop_macro("swrScene_animations")

// 0x004c17e0
int SWR_DATA(swrScene_previewModelId) = -1;

// 0x004c17e4
int SWR_DATA(swrScene_previewAltModelId) = -1;

// 0x004c17e8
int SWR_DATA(swrScene_previewCompanionModelId) = -1;

// 0x004c1cb4
swrScene_PaletteScroll*SWR_DATA(swrScene_textureScrollState) = (void*)((unsigned char*)&swr_own_swrAssetBuffer_slotDebugFormat + 0x4a4);

// 0x0050b5ec
int SWR_DATA(swrScene_animations_count);

// 0x0050cb78
int SWR_DATA(swrScene_objectsLoaded);
