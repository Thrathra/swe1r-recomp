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

// 0x00dfb600, 0x27220 bytes
#pragma push_macro("swrRender_displayListArena")
#undef swrRender_displayListArena
#pragma push_macro("swrPlayerHUD_viewportFog")
#undef swrPlayerHUD_viewportFog
#pragma push_macro("swrSprite_dirtyRects")
#undef swrSprite_dirtyRects
struct __attribute__((packed)) swr_own_swrRender_displayListArena {
    union __attribute__((packed)) {
        struct __attribute__((packed)) { char swrRender_displayListArena[160000]; unsigned char DAT_00e22700[280]; };
        struct __attribute__((packed)) { unsigned char _at_swrPlayerHUD_viewportFog[0x270f4]; swrViewportFog swrPlayerHUD_viewportFog[4]; };
        struct __attribute__((packed)) { unsigned char _at_swrSprite_dirtyRects[0x27120]; short swrSprite_dirtyRects[124]; };
    };
    unsigned char DAT_00e22818[0x8];
} SWR_BLOCK(swr_own_swrRender_displayListArena) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRender_displayListArena) == 0x27220, "swr_own_swrRender_displayListArena size");
_Static_assert(offsetof(struct swr_own_swrRender_displayListArena, swrRender_displayListArena) == 0x0, "swrRender_displayListArena");
_Static_assert(offsetof(struct swr_own_swrRender_displayListArena, swrPlayerHUD_viewportFog) == 0x270f4, "swrPlayerHUD_viewportFog");
_Static_assert(offsetof(struct swr_own_swrRender_displayListArena, swrSprite_dirtyRects) == 0x27120, "swrSprite_dirtyRects");
#pragma pop_macro("swrSprite_dirtyRects")
#pragma pop_macro("swrPlayerHUD_viewportFog")
#pragma pop_macro("swrRender_displayListArena")

// 0x00e22820, 0x180 bytes
#pragma push_macro("swrRender_cameraPositions")
#undef swrRender_cameraPositions
struct __attribute__((packed)) swr_own_swrRender_cameraPositions {
    rdVector3 swrRender_cameraPositions[4];
    unsigned char DAT_00e22850[0x150];
} SWR_BLOCK(swr_own_swrRender_cameraPositions) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRender_cameraPositions) == 0x180, "swr_own_swrRender_cameraPositions size");
_Static_assert(offsetof(struct swr_own_swrRender_cameraPositions, swrRender_cameraPositions) == 0x0, "swrRender_cameraPositions");
#pragma pop_macro("swrRender_cameraPositions")

// 0x00e229a0, 0x8 bytes
#pragma push_macro("swrRender_displayListFrameStart")
#undef swrRender_displayListFrameStart
struct __attribute__((packed)) swr_own_swrRender_displayListFrameStart {
    Gfx*swrRender_displayListFrameStart;
    unsigned char DAT_00e229a4[0x4];
} SWR_BLOCK(swr_own_swrRender_displayListFrameStart) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRender_displayListFrameStart) == 0x8, "swr_own_swrRender_displayListFrameStart size");
_Static_assert(offsetof(struct swr_own_swrRender_displayListFrameStart, swrRender_displayListFrameStart) == 0x0, "swrRender_displayListFrameStart");
#pragma pop_macro("swrRender_displayListFrameStart")

// 0x00e229b0, 0x10 bytes
#pragma push_macro("swrRender_displayListCursor")
#undef swrRender_displayListCursor
struct __attribute__((packed)) swr_own_swrRender_displayListCursor {
    Gfx*swrRender_displayListCursor;
    unsigned char DAT_00e229b4[0xc];
} SWR_BLOCK(swr_own_swrRender_displayListCursor) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRender_displayListCursor) == 0x10, "swr_own_swrRender_displayListCursor size");
_Static_assert(offsetof(struct swr_own_swrRender_displayListCursor, swrRender_displayListCursor) == 0x0, "swrRender_displayListCursor");
#pragma pop_macro("swrRender_displayListCursor")

// 0x00ec8550, 0x14 bytes
#pragma push_macro("swrRender_initSceneUnusedPos")
#undef swrRender_initSceneUnusedPos
struct __attribute__((packed)) swr_own_swrRender_initSceneUnusedPos {
    rdVector3 swrRender_initSceneUnusedPos;
    unsigned char DAT_00ec855c[0x8];
} SWR_BLOCK(swr_own_swrRender_initSceneUnusedPos) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRender_initSceneUnusedPos) == 0x14, "swr_own_swrRender_initSceneUnusedPos size");
_Static_assert(offsetof(struct swr_own_swrRender_initSceneUnusedPos, swrRender_initSceneUnusedPos) == 0x0, "swrRender_initSceneUnusedPos");
#pragma pop_macro("swrRender_initSceneUnusedPos")

// 0x00ec8730, 0x10 bytes
#pragma push_macro("swrRender_initSceneUnusedVec")
#undef swrRender_initSceneUnusedVec
struct __attribute__((packed)) swr_own_swrRender_initSceneUnusedVec {
    rdVector3 swrRender_initSceneUnusedVec;
    unsigned char DAT_00ec873c[0x4];
} SWR_BLOCK(swr_own_swrRender_initSceneUnusedVec) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRender_initSceneUnusedVec) == 0x10, "swr_own_swrRender_initSceneUnusedVec size");
_Static_assert(offsetof(struct swr_own_swrRender_initSceneUnusedVec, swrRender_initSceneUnusedVec) == 0x0, "swrRender_initSceneUnusedVec");
#pragma pop_macro("swrRender_initSceneUnusedVec")

// 0x004b4318
int SWR_DATA(swrRender_sceneInitialized) = 1;

// 0x0050ccec
int SWR_DATA(swrRender_cameraCount);

// 0x00e996e0
short SWR_DATA(swrRender_frameClearFlags);
