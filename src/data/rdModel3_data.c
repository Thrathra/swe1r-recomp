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

// 0x00deb110, 0x8 bytes
#pragma push_macro("rdModel3_pCurGeoSet")
#undef rdModel3_pCurGeoSet
struct __attribute__((packed)) swr_own_rdModel3_pCurGeoSet {
    rdModel3GeoSet*rdModel3_pCurGeoSet;
    unsigned char DAT_00deb114[0x4];
} SWR_BLOCK(swr_own_rdModel3_pCurGeoSet) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel3_pCurGeoSet) == 0x8, "swr_own_rdModel3_pCurGeoSet size");
_Static_assert(offsetof(struct swr_own_rdModel3_pCurGeoSet, rdModel3_pCurGeoSet) == 0x0, "rdModel3_pCurGeoSet");
#pragma pop_macro("rdModel3_pCurGeoSet")

// 0x00deb118, 0x10 bytes
#pragma push_macro("rdModel3_g_localCamera")
#undef rdModel3_g_localCamera
struct __attribute__((packed)) swr_own_rdModel3_g_localCamera {
    rdVector3 rdModel3_g_localCamera;
    unsigned char DAT_00deb124[0x4];
} SWR_BLOCK(swr_own_rdModel3_g_localCamera) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel3_g_localCamera) == 0x10, "swr_own_rdModel3_g_localCamera size");
_Static_assert(offsetof(struct swr_own_rdModel3_g_localCamera, rdModel3_g_localCamera) == 0x0, "rdModel3_g_localCamera");
#pragma pop_macro("rdModel3_g_localCamera")

// 0x00df7efc, 0x8 bytes
#pragma push_macro("rdModel3_g_lightingMode")
#undef rdModel3_g_lightingMode
struct __attribute__((packed)) swr_own_rdModel3_g_lightingMode {
    RdLightMode rdModel3_g_lightingMode;
    unsigned char DAT_00df7f00[0x4];
} SWR_BLOCK(swr_own_rdModel3_g_lightingMode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel3_g_lightingMode) == 0x8, "swr_own_rdModel3_g_lightingMode size");
_Static_assert(offsetof(struct swr_own_rdModel3_g_lightingMode, rdModel3_g_lightingMode) == 0x0, "rdModel3_g_lightingMode");
#pragma pop_macro("rdModel3_g_lightingMode")

// 0x00df7f0c, 0xc bytes
#pragma push_macro("rdModel3_g_numMeshLights")
#undef rdModel3_g_numMeshLights
struct __attribute__((packed)) swr_own_rdModel3_g_numMeshLights {
    int rdModel3_g_numMeshLights;
    unsigned char DAT_00df7f10[0x8];
} SWR_BLOCK(swr_own_rdModel3_g_numMeshLights) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel3_g_numMeshLights) == 0xc, "swr_own_rdModel3_g_numMeshLights size");
_Static_assert(offsetof(struct swr_own_rdModel3_g_numMeshLights, rdModel3_g_numMeshLights) == 0x0, "rdModel3_g_numMeshLights");
#pragma pop_macro("rdModel3_g_numMeshLights")

// 0x00df7f1c, 0x4 bytes
#pragma push_macro("rdModel3_curLightSet")
#undef rdModel3_curLightSet
struct __attribute__((packed)) swr_own_rdModel3_curLightSet {
    uint8_t rdModel3_curLightSet;
    unsigned char DAT_00df7f1d[0x3];
} SWR_BLOCK(swr_own_rdModel3_curLightSet) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel3_curLightSet) == 0x4, "swr_own_rdModel3_curLightSet size");
_Static_assert(offsetof(struct swr_own_rdModel3_curLightSet, rdModel3_curLightSet) == 0x0, "rdModel3_curLightSet");
#pragma pop_macro("rdModel3_curLightSet")

// 0x00ecc474, 0xc bytes
#pragma push_macro("rdModel3_g_numDrawnAlphaFaces")
#undef rdModel3_g_numDrawnAlphaFaces
struct __attribute__((packed)) swr_own_rdModel3_g_numDrawnAlphaFaces {
    int rdModel3_g_numDrawnAlphaFaces;
    unsigned char DAT_00ecc478[0x8];
} SWR_BLOCK(swr_own_rdModel3_g_numDrawnAlphaFaces) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel3_g_numDrawnAlphaFaces) == 0xc, "swr_own_rdModel3_g_numDrawnAlphaFaces size");
_Static_assert(offsetof(struct swr_own_rdModel3_g_numDrawnAlphaFaces, rdModel3_g_numDrawnAlphaFaces) == 0x0, "rdModel3_g_numDrawnAlphaFaces");
#pragma pop_macro("rdModel3_g_numDrawnAlphaFaces")

// 0x00ecc4a0, 0x1b60 bytes
#pragma push_macro("rdModel3_clipSrc")
#undef rdModel3_clipSrc
struct __attribute__((packed)) swr_own_rdModel3_clipSrc {
    rdMeshinfo rdModel3_clipSrc;
    unsigned char DAT_00ecc4c0[0x1b40];
} SWR_BLOCK(swr_own_rdModel3_clipSrc) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdModel3_clipSrc) == 0x1b60, "swr_own_rdModel3_clipSrc size");
_Static_assert(offsetof(struct swr_own_rdModel3_clipSrc, rdModel3_clipSrc) == 0x0, "rdModel3_clipSrc");
#pragma pop_macro("rdModel3_clipSrc")

// 0x00deb128
rdVector3 SWR_DATA(rdModel3_aClippedVerts)[80];

// 0x00deb4e8
rdLight*SWR_DATA(rdModel3_g_apGeoLights)[128];

// 0x00deb6e8
rdVector3 SWR_DATA(rdModel3_g_aLocalLightPos)[128];

// 0x00debce8
rdVector3 SWR_DATA(rdModel3_aView)[4096];

// 0x00df7ce8
rdModel3Mesh*SWR_DATA(rdModel3_g_pCurMesh);

// 0x00df7cec
RdModel3*SWR_DATA(rdModel3_pCurModel);

// 0x00df7cf8
rdLight*SWR_DATA(rdModel3_apMeshLights)[128];

// 0x00df7ef8
RdThing*SWR_DATA(rdModel3_pCurThing);

// 0x00df7f04
void (*SWR_DATA(rdModel3_pUnloader))(RdModel3*);

// 0x00df7f08
int SWR_DATA(rdModel3_g_numGeoLights);

// 0x00ecc470
int SWR_DATA(rdModel3_g_numDrawnFaces);

// 0x00ecc480
rdMeshinfo SWR_DATA(rdModel3_clipDst);
