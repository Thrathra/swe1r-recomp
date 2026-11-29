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

// 0x004c3b98, 0x8 bytes
#pragma push_macro("rdModel_frustumCullEnabled")
#undef rdModel_frustumCullEnabled
struct __attribute__((packed)) swr_own_rdModel_frustumCullEnabled {
    int rdModel_frustumCullEnabled;
    unsigned char DAT_004c3b9c[0x4];
} SWR_BLOCK(swr_own_rdModel_frustumCullEnabled) __attribute__((aligned(16))) = {
    .rdModel_frustumCullEnabled = 1,
};
_Static_assert(sizeof(struct swr_own_rdModel_frustumCullEnabled) == 0x8, "swr_own_rdModel_frustumCullEnabled size");
_Static_assert(offsetof(struct swr_own_rdModel_frustumCullEnabled, rdModel_frustumCullEnabled) == 0x0, "rdModel_frustumCullEnabled");
#pragma pop_macro("rdModel_frustumCullEnabled")

// 0x0050c0d0, 0x8 bytes
#pragma push_macro("rdModel_flatNormalsClearFlag")
#undef rdModel_flatNormalsClearFlag
struct __attribute__((packed)) swr_own_rdModel_flatNormalsClearFlag {
    int rdModel_flatNormalsClearFlag;
    unsigned char DAT_0050c0d4[0x4];
} SWR_BLOCK(swr_own_rdModel_flatNormalsClearFlag) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_flatNormalsClearFlag) == 0x8, "swr_own_rdModel_flatNormalsClearFlag size");
_Static_assert(offsetof(struct swr_own_rdModel_flatNormalsClearFlag, rdModel_flatNormalsClearFlag) == 0x0, "rdModel_flatNormalsClearFlag");
#pragma pop_macro("rdModel_flatNormalsClearFlag")

// 0x0050c6c0, 0x10 bytes
#pragma push_macro("rdModel_sceneBuildCount")
#undef rdModel_sceneBuildCount
struct __attribute__((packed)) swr_own_rdModel_sceneBuildCount {
    int rdModel_sceneBuildCount;
    unsigned char DAT_0050c6c4[0xc];
} SWR_BLOCK(swr_own_rdModel_sceneBuildCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_sceneBuildCount) == 0x10, "swr_own_rdModel_sceneBuildCount size");
_Static_assert(offsetof(struct swr_own_rdModel_sceneBuildCount, rdModel_sceneBuildCount) == 0x0, "rdModel_sceneBuildCount");
#pragma pop_macro("rdModel_sceneBuildCount")

// 0x0050c6d0, 0x10 bytes
#pragma push_macro("rdModel_mirroredWinding")
#undef rdModel_mirroredWinding
struct __attribute__((packed)) swr_own_rdModel_mirroredWinding {
    int rdModel_mirroredWinding;
    unsigned char DAT_0050c6d4[0xc];
} SWR_BLOCK(swr_own_rdModel_mirroredWinding) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_mirroredWinding) == 0x10, "swr_own_rdModel_mirroredWinding size");
_Static_assert(offsetof(struct swr_own_rdModel_mirroredWinding, rdModel_mirroredWinding) == 0x0, "rdModel_mirroredWinding");
#pragma pop_macro("rdModel_mirroredWinding")

// 0x0050c6e0, 0x8 bytes
#pragma push_macro("rdModel_sceneNodeDepth")
#undef rdModel_sceneNodeDepth
struct __attribute__((packed)) swr_own_rdModel_sceneNodeDepth {
    short rdModel_sceneNodeDepth;
    unsigned char DAT_0050c6e2[0x6];
} SWR_BLOCK(swr_own_rdModel_sceneNodeDepth) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_sceneNodeDepth) == 0x8, "swr_own_rdModel_sceneNodeDepth size");
_Static_assert(offsetof(struct swr_own_rdModel_sceneNodeDepth, rdModel_sceneNodeDepth) == 0x0, "rdModel_sceneNodeDepth");
#pragma pop_macro("rdModel_sceneNodeDepth")

// 0x0050c710, 0x24 bytes
#pragma push_macro("rdModel_sceneNodeYieldCounter")
#undef rdModel_sceneNodeYieldCounter
struct __attribute__((packed)) swr_own_rdModel_sceneNodeYieldCounter {
    int rdModel_sceneNodeYieldCounter;
    unsigned char DAT_0050c714[0x20];
} SWR_BLOCK(swr_own_rdModel_sceneNodeYieldCounter) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_sceneNodeYieldCounter) == 0x24, "swr_own_rdModel_sceneNodeYieldCounter size");
_Static_assert(offsetof(struct swr_own_rdModel_sceneNodeYieldCounter, rdModel_sceneNodeYieldCounter) == 0x0, "rdModel_sceneNodeYieldCounter");
#pragma pop_macro("rdModel_sceneNodeYieldCounter")

// 0x00e374c4, 0x1c bytes
#pragma push_macro("rdModel_sceneStateUnusedE")
#undef rdModel_sceneStateUnusedE
struct __attribute__((packed)) swr_own_rdModel_sceneStateUnusedE {
    short rdModel_sceneStateUnusedE;
    unsigned char DAT_00e374c6[0x1a];
} SWR_BLOCK(swr_own_rdModel_sceneStateUnusedE) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_sceneStateUnusedE) == 0x1c, "swr_own_rdModel_sceneStateUnusedE size");
_Static_assert(offsetof(struct swr_own_rdModel_sceneStateUnusedE, rdModel_sceneStateUnusedE) == 0x0, "rdModel_sceneStateUnusedE");
#pragma pop_macro("rdModel_sceneStateUnusedE")

// 0x00e37524, 0x4 bytes
#pragma push_macro("rdModel_sceneStateUnusedD")
#undef rdModel_sceneStateUnusedD
struct __attribute__((packed)) swr_own_rdModel_sceneStateUnusedD {
    short rdModel_sceneStateUnusedD;
    unsigned char DAT_00e37526[0x2];
} SWR_BLOCK(swr_own_rdModel_sceneStateUnusedD) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_sceneStateUnusedD) == 0x4, "swr_own_rdModel_sceneStateUnusedD size");
_Static_assert(offsetof(struct swr_own_rdModel_sceneStateUnusedD, rdModel_sceneStateUnusedD) == 0x0, "rdModel_sceneStateUnusedD");
#pragma pop_macro("rdModel_sceneStateUnusedD")

// 0x00e37540, 0x40 bytes
#pragma push_macro("rdModel_sceneState")
#undef rdModel_sceneState
struct __attribute__((packed)) swr_own_rdModel_sceneState {
    uint32_t rdModel_sceneState[13];
    unsigned char DAT_00e37574[0xc];
} SWR_BLOCK(swr_own_rdModel_sceneState) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_sceneState) == 0x40, "swr_own_rdModel_sceneState size");
_Static_assert(offsetof(struct swr_own_rdModel_sceneState, rdModel_sceneState) == 0x0, "rdModel_sceneState");
#pragma pop_macro("rdModel_sceneState")

// 0x00e37bf0, 0x10 bytes
#pragma push_macro("rdModel_rootGeoSet")
#undef rdModel_rootGeoSet
struct __attribute__((packed)) swr_own_rdModel_rootGeoSet {
    rdModel3GeoSet*rdModel_rootGeoSet;
    unsigned char DAT_00e37bf4[0xc];
} SWR_BLOCK(swr_own_rdModel_rootGeoSet) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_rootGeoSet) == 0x10, "swr_own_rdModel_rootGeoSet size");
_Static_assert(offsetof(struct swr_own_rdModel_rootGeoSet, rdModel_rootGeoSet) == 0x0, "rdModel_rootGeoSet");
#pragma pop_macro("rdModel_rootGeoSet")

// 0x00e67c08, 0x18 bytes
#pragma push_macro("rdModel_sceneStateUnusedB")
#undef rdModel_sceneStateUnusedB
struct __attribute__((packed)) swr_own_rdModel_sceneStateUnusedB {
    int rdModel_sceneStateUnusedB;
    unsigned char DAT_00e67c0c[0x14];
} SWR_BLOCK(swr_own_rdModel_sceneStateUnusedB) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_sceneStateUnusedB) == 0x18, "swr_own_rdModel_sceneStateUnusedB size");
_Static_assert(offsetof(struct swr_own_rdModel_sceneStateUnusedB, rdModel_sceneStateUnusedB) == 0x0, "rdModel_sceneStateUnusedB");
#pragma pop_macro("rdModel_sceneStateUnusedB")

// 0x00e996a4, 0x1c bytes
#pragma push_macro("rdModel_CurrentMaterial")
#undef rdModel_CurrentMaterial
struct __attribute__((packed)) swr_own_rdModel_CurrentMaterial {
    RdMaterial*rdModel_CurrentMaterial;
    unsigned char DAT_00e996a8[0x18];
} SWR_BLOCK(swr_own_rdModel_CurrentMaterial) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel_CurrentMaterial) == 0x1c, "swr_own_rdModel_CurrentMaterial size");
_Static_assert(offsetof(struct swr_own_rdModel_CurrentMaterial, rdModel_CurrentMaterial) == 0x0, "rdModel_CurrentMaterial");
#pragma pop_macro("rdModel_CurrentMaterial")

// 0x004c3bd0
uint32_t SWR_DATA(rdModel_sceneStateDefaults)[13] = {1, 0x1f010002, 0x7071f04, 0x1f000107, 0x7071f03, 7, 0xc8000000, 0xc8000000, 0xffff0000, 65535};

// 0x004c3c04
int SWR_DATA(rdModel_nodeTransformsEnabled) = 1;

// 0x004c3c08
int SWR_DATA(rdModel_useModelTranslation) = 1;

// 0x004c3c10
int SWR_DATA(rdModel_CurrentLightNum) = 2;

// 0x004c3c14
char SWR_DATA(rdModel_convertedMeshTag)[4] = "aes";

// 0x0050c0cc
int SWR_DATA(rdModel_CurrentMaterialSet);

// 0x0050c704
BOOL SWR_DATA(rdModel_LightSelected);

// 0x0050c708
int SWR_DATA(rdModel_CurrentLightIndex);

// 0x0050c70c
BOOL SWR_DATA(rdModel_LightingEnabled);

// 0x00e374c0
Gfx*SWR_DATA(rdModel_displayListCursor);

// 0x00e374e0
int SWR_DATA(rdModel_sceneStatCounters)[16];

// 0x00e37528
int SWR_DATA(rdModel_sceneStateUnusedC);

// 0x00e67c00
int SWR_DATA(rdModel_sceneStateUnusedA);

// 0x00e67c04
swrViewport*SWR_DATA(rdModel_CurrentViewport);

// 0x00e996a0
Vtx*SWR_DATA(rdModel_lastVertexLoad);
