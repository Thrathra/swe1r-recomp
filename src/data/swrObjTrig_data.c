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

// 0x00e25de0, 0x20 bytes
#pragma push_macro("swrObjTrig_RootNode")
#undef swrObjTrig_RootNode
struct __attribute__((packed)) swr_own_swrObjTrig_RootNode {
    swrModel_Node swrObjTrig_RootNode;
    unsigned char DAT_00e25dfc[0x4];
} SWR_BLOCK(swr_own_swrObjTrig_RootNode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjTrig_RootNode) == 0x20, "swr_own_swrObjTrig_RootNode size");
_Static_assert(offsetof(struct swr_own_swrObjTrig_RootNode, swrObjTrig_RootNode) == 0x0, "swrObjTrig_RootNode");
#pragma pop_macro("swrObjTrig_RootNode")

// 0x00e25e60, 0x20 bytes
#pragma push_macro("swrObjTrig_AnimationArray")
#undef swrObjTrig_AnimationArray
struct __attribute__((packed)) swr_own_swrObjTrig_AnimationArray {
    swrModel_Animation**swrObjTrig_AnimationArray[6];
    unsigned char DAT_00e25e78[0x8];
} SWR_BLOCK(swr_own_swrObjTrig_AnimationArray) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjTrig_AnimationArray) == 0x20, "swr_own_swrObjTrig_AnimationArray size");
_Static_assert(offsetof(struct swr_own_swrObjTrig_AnimationArray, swrObjTrig_AnimationArray) == 0x0, "swrObjTrig_AnimationArray");
#pragma pop_macro("swrObjTrig_AnimationArray")

// 0x00e25e80, 0x1140 bytes
#pragma push_macro("swrObjTrig_NodePerTriggerArray")
#undef swrObjTrig_NodePerTriggerArray
struct __attribute__((packed)) swr_own_swrObjTrig_NodePerTriggerArray {
    swrModel_NodeTransformedWithPivot swrObjTrig_NodePerTriggerArray[50];
    unsigned char DAT_00e26fb0[0x10];
} SWR_BLOCK(swr_own_swrObjTrig_NodePerTriggerArray) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjTrig_NodePerTriggerArray) == 0x1140, "swr_own_swrObjTrig_NodePerTriggerArray size");
_Static_assert(offsetof(struct swr_own_swrObjTrig_NodePerTriggerArray, swrObjTrig_NodePerTriggerArray) == 0x0, "swrObjTrig_NodePerTriggerArray");
#pragma pop_macro("swrObjTrig_NodePerTriggerArray")

// 0x00e26fc0, 0x20 bytes
#pragma push_macro("swrObjTrig_ModelArray1")
#undef swrObjTrig_ModelArray1
struct __attribute__((packed)) swr_own_swrObjTrig_ModelArray1 {
    swrModel_Node*swrObjTrig_ModelArray1[6];
    unsigned char DAT_00e26fd8[0x8];
} SWR_BLOCK(swr_own_swrObjTrig_ModelArray1) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjTrig_ModelArray1) == 0x20, "swr_own_swrObjTrig_ModelArray1 size");
_Static_assert(offsetof(struct swr_own_swrObjTrig_ModelArray1, swrObjTrig_ModelArray1) == 0x0, "swrObjTrig_ModelArray1");
#pragma pop_macro("swrObjTrig_ModelArray1")

// 0x00e26fe0, 0x20 bytes
#pragma push_macro("swrObjTrig_ModelArray2")
#undef swrObjTrig_ModelArray2
struct __attribute__((packed)) swr_own_swrObjTrig_ModelArray2 {
    swrModel_Node*swrObjTrig_ModelArray2[6];
    unsigned char DAT_00e26ff8[0x8];
} SWR_BLOCK(swr_own_swrObjTrig_ModelArray2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjTrig_ModelArray2) == 0x20, "swr_own_swrObjTrig_ModelArray2 size");
_Static_assert(offsetof(struct swr_own_swrObjTrig_ModelArray2, swrObjTrig_ModelArray2) == 0x0, "swrObjTrig_ModelArray2");
#pragma pop_macro("swrObjTrig_ModelArray2")

// 0x0050cb40
int SWR_DATA(swrObjTrig_regionGridLayout);

// 0x0050cb44
int SWR_DATA(swrObjTrig_loadResetFlag);

// 0x0050cb4c
int SWR_DATA(swrObjTrig_CurrentPlanetId);

// 0x0050cb50
int SWR_DATA(swrObjTrig_regionGridSuppressed);

// 0x0050cb54
int SWR_DATA(swrObjTrig_NumTriggerDescriptions);

// 0x00e259c0
swrModel_Node*SWR_DATA(swrObjTrig_SceneChildNodes)[64];

// 0x00e25ac0
swrModel_TriggerDescription*SWR_DATA(swrObjTrig_TriggerDescriptionArray)[200];

// 0x00e27000
swrModel_TriggerDescription*SWR_DATA(swrObjTrig_TriggerDescriptionArray2)[50];

// 0x00e270d0
float SWR_DATA(swrObjTrig_regionBoundsX)[4];

// 0x00e27100
float SWR_DATA(swrObjTrig_regionBoundsY)[9];

// 0x00e27124
float SWR_DATA(swrObjTrig_regionMarginX);

// 0x00e27128
float SWR_DATA(swrObjTrig_regionMarginY);
