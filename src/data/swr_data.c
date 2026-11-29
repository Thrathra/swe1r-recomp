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

// 0x0050cb68, 0x8 bytes
#pragma push_macro("swr_FastMode")
#undef swr_FastMode
struct __attribute__((packed)) swr_own_swr_FastMode {
    int swr_FastMode;
    unsigned char DAT_0050cb6c[0x4];
} SWR_BLOCK(swr_own_swr_FastMode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swr_FastMode) == 0x8, "swr_own_swr_FastMode size");
_Static_assert(offsetof(struct swr_own_swr_FastMode, swr_FastMode) == 0x0, "swr_FastMode");
#pragma pop_macro("swr_FastMode")

// 0x00e29600, 0x260 bytes
#pragma push_macro("swr_sceneElmos")
#undef swr_sceneElmos
struct __attribute__((packed)) swr_own_swr_sceneElmos {
    swrObjElmo*swr_sceneElmos[151];
    unsigned char DAT_00e2985c[0x4];
} SWR_BLOCK(swr_own_swr_sceneElmos) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swr_sceneElmos) == 0x260, "swr_own_swr_sceneElmos size");
_Static_assert(offsetof(struct swr_own_swr_sceneElmos, swr_sceneElmos) == 0x0, "swr_sceneElmos");
#pragma pop_macro("swr_sceneElmos")

// 0x00e29900, 0x260 bytes
#pragma push_macro("swr_sceneModels")
#undef swr_sceneModels
#pragma push_macro("swrPlanetHoloModelNodes")
#undef swrPlanetHoloModelNodes
struct __attribute__((packed)) swr_own_swr_sceneModels {
    union __attribute__((packed)) {
        swrModel_Header*swr_sceneModels[151];
        struct __attribute__((packed)) { unsigned char _at_swrPlanetHoloModelNodes[0xf4]; void*swrPlanetHoloModelNodes[8]; };
    };
    unsigned char DAT_00e29b5c[0x4];
} SWR_BLOCK(swr_own_swr_sceneModels) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swr_sceneModels) == 0x260, "swr_own_swr_sceneModels size");
_Static_assert(offsetof(struct swr_own_swr_sceneModels, swr_sceneModels) == 0x0, "swr_sceneModels");
_Static_assert(offsetof(struct swr_own_swr_sceneModels, swrPlanetHoloModelNodes) == 0xf4, "swrPlanetHoloModelNodes");
#pragma pop_macro("swrPlanetHoloModelNodes")
#pragma pop_macro("swr_sceneModels")

// 0x00e2afa0, 0x4e0 bytes
#pragma push_macro("swr_sceneAnimations")
#undef swr_sceneAnimations
#pragma push_macro("tr_rot3")
#undef tr_rot3
#pragma push_macro("uiUpgradeInfos")
#undef uiUpgradeInfos
#pragma push_macro("swrObjHang_holoCameraMatrixStart")
#undef swrObjHang_holoCameraMatrixStart
#pragma push_macro("tr_rot2")
#undef tr_rot2
#pragma push_macro("swrObjHang_holoCameraMatrixTarget")
#undef swrObjHang_holoCameraMatrixTarget
#pragma push_macro("rdVector3_unk2")
#undef rdVector3_unk2
struct __attribute__((packed)) swr_own_swr_sceneAnimations {
    union __attribute__((packed)) {
        struct __attribute__((packed)) { swrModel_Animation**swr_sceneAnimations[300]; unsigned char DAT_00e2b450[48]; };
        struct __attribute__((packed)) { unsigned char _at_tr_rot3[0x260]; swrTranslationRotation tr_rot3; };
        struct __attribute__((packed)) { unsigned char _at_uiUpgradeInfos[0x280]; swrUIUpgradeInfo uiUpgradeInfos[8]; };
        struct __attribute__((packed)) { unsigned char _at_swrObjHang_holoCameraMatrixStart[0x440]; rdMatrix44 swrObjHang_holoCameraMatrixStart; };
        struct __attribute__((packed)) { unsigned char _at_tr_rot2[0x480]; swrTranslationRotation tr_rot2; };
        struct __attribute__((packed)) { unsigned char _at_swrObjHang_holoCameraMatrixTarget[0x4a0]; rdMatrix44 swrObjHang_holoCameraMatrixTarget; };
        struct __attribute__((packed)) { unsigned char _at_rdVector3_unk2[0x4d0]; rdVector3 rdVector3_unk2; };
    };
} SWR_BLOCK(swr_own_swr_sceneAnimations) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swr_sceneAnimations) == 0x4e0, "swr_own_swr_sceneAnimations size");
_Static_assert(offsetof(struct swr_own_swr_sceneAnimations, swr_sceneAnimations) == 0x0, "swr_sceneAnimations");
_Static_assert(offsetof(struct swr_own_swr_sceneAnimations, tr_rot3) == 0x260, "tr_rot3");
_Static_assert(offsetof(struct swr_own_swr_sceneAnimations, uiUpgradeInfos) == 0x280, "uiUpgradeInfos");
_Static_assert(offsetof(struct swr_own_swr_sceneAnimations, swrObjHang_holoCameraMatrixStart) == 0x440, "swrObjHang_holoCameraMatrixStart");
_Static_assert(offsetof(struct swr_own_swr_sceneAnimations, tr_rot2) == 0x480, "tr_rot2");
_Static_assert(offsetof(struct swr_own_swr_sceneAnimations, swrObjHang_holoCameraMatrixTarget) == 0x4a0, "swrObjHang_holoCameraMatrixTarget");
_Static_assert(offsetof(struct swr_own_swr_sceneAnimations, rdVector3_unk2) == 0x4d0, "rdVector3_unk2");
#pragma pop_macro("rdVector3_unk2")
#pragma pop_macro("swrObjHang_holoCameraMatrixTarget")
#pragma pop_macro("tr_rot2")
#pragma pop_macro("swrObjHang_holoCameraMatrixStart")
#pragma pop_macro("uiUpgradeInfos")
#pragma pop_macro("tr_rot3")
#pragma pop_macro("swr_sceneAnimations")

// 0x0050c6b0
RdModel3*SWR_DATA(swr_rootModel_ptr);

// 0x0050c6b4
RdThing*SWR_DATA(swr_rootModelThing_ptr);

// 0x0050c6bc
swrUI_Unk3*SWR_DATA(swr_rootThing_ptr);

// 0x0050cb60
DWORD SWR_DATA(swr_systemTimeMs);

// 0x0050cb70
double SWR_DATA(swr_fixedDeltaTimeSecs);
