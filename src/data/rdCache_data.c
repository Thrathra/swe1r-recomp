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

// 0x005330c0, 0x150008 bytes
#pragma push_macro("rdCache_aProcFaces")
#undef rdCache_aProcFaces
#pragma push_macro("rdCache_currentZNear")
#undef rdCache_currentZNear
#pragma push_macro("rdCache_currentVertices")
#undef rdCache_currentVertices
#pragma push_macro("rdCache_aVertIntensities")
#undef rdCache_aVertIntensities
struct __attribute__((packed)) swr_own_rdCache_aProcFaces {
    RdCacheProcEntry rdCache_aProcFaces[1];
    unsigned char DAT_00533100[0xffc0];
    float rdCache_currentZNear;
    rdVector3*rdCache_currentVertices;
    rdVector4 rdCache_aVertIntensities[1];
    unsigned char DAT_005430d8[0x13fff0];
} SWR_BLOCK(swr_own_rdCache_aProcFaces) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCache_aProcFaces) == 0x150008, "swr_own_rdCache_aProcFaces size");
_Static_assert(offsetof(struct swr_own_rdCache_aProcFaces, rdCache_aProcFaces) == 0x0, "rdCache_aProcFaces");
_Static_assert(offsetof(struct swr_own_rdCache_aProcFaces, rdCache_currentZNear) == 0x10000, "rdCache_currentZNear");
_Static_assert(offsetof(struct swr_own_rdCache_aProcFaces, rdCache_currentVertices) == 0x10004, "rdCache_currentVertices");
_Static_assert(offsetof(struct swr_own_rdCache_aProcFaces, rdCache_aVertIntensities) == 0x10008, "rdCache_aVertIntensities");
#pragma pop_macro("rdCache_aVertIntensities")
#pragma pop_macro("rdCache_currentVertices")
#pragma pop_macro("rdCache_currentZNear")
#pragma pop_macro("rdCache_aProcFaces")

// 0x006930c8, 0x8 bytes
#pragma push_macro("rdCache_numProcFaces")
#undef rdCache_numProcFaces
struct __attribute__((packed)) swr_own_rdCache_numProcFaces {
    int rdCache_numProcFaces;
    unsigned char DAT_006930cc[0x4];
} SWR_BLOCK(swr_own_rdCache_numProcFaces) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCache_numProcFaces) == 0x8, "swr_own_rdCache_numProcFaces size");
_Static_assert(offsetof(struct swr_own_rdCache_numProcFaces, rdCache_numProcFaces) == 0x0, "rdCache_numProcFaces");
#pragma pop_macro("rdCache_numProcFaces")

// 0x006930d0, 0x140000 bytes
#pragma push_macro("rdCache_aAlphaVertIntensities")
#undef rdCache_aAlphaVertIntensities
struct __attribute__((packed)) swr_own_rdCache_aAlphaVertIntensities {
    rdVector4 rdCache_aAlphaVertIntensities[81920];
} SWR_BLOCK(swr_own_rdCache_aAlphaVertIntensities) __attribute__((aligned(16))) = {
    .rdCache_aAlphaVertIntensities = {0},
};
_Static_assert(sizeof(struct swr_own_rdCache_aAlphaVertIntensities) == 0x140000, "swr_own_rdCache_aAlphaVertIntensities size");
_Static_assert(offsetof(struct swr_own_rdCache_aAlphaVertIntensities, rdCache_aAlphaVertIntensities) == 0x0, "rdCache_aAlphaVertIntensities");
#pragma pop_macro("rdCache_aAlphaVertIntensities")

// 0x007d30d0, 0xa0000 bytes
#pragma push_macro("rdCache_aAlphaTexVertices")
#undef rdCache_aAlphaTexVertices
struct __attribute__((packed)) swr_own_rdCache_aAlphaTexVertices {
    rdVector2 rdCache_aAlphaTexVertices[81920];
} SWR_BLOCK(swr_own_rdCache_aAlphaTexVertices) __attribute__((aligned(16))) = {
    .rdCache_aAlphaTexVertices = {0},
};
_Static_assert(sizeof(struct swr_own_rdCache_aAlphaTexVertices) == 0xa0000, "swr_own_rdCache_aAlphaTexVertices size");
_Static_assert(offsetof(struct swr_own_rdCache_aAlphaTexVertices, rdCache_aAlphaTexVertices) == 0x0, "rdCache_aAlphaTexVertices");
#pragma pop_macro("rdCache_aAlphaTexVertices")

// 0x008730d0, 0xf0000 bytes
#pragma push_macro("rdCache_aAlphaVertices")
#undef rdCache_aAlphaVertices
struct __attribute__((packed)) swr_own_rdCache_aAlphaVertices {
    rdVector3 rdCache_aAlphaVertices[81920];
} SWR_BLOCK(swr_own_rdCache_aAlphaVertices) __attribute__((aligned(16))) = {
    .rdCache_aAlphaVertices = {0},
};
_Static_assert(sizeof(struct swr_own_rdCache_aAlphaVertices) == 0xf0000, "swr_own_rdCache_aAlphaVertices size");
_Static_assert(offsetof(struct swr_own_rdCache_aAlphaVertices, rdCache_aAlphaVertices) == 0x0, "rdCache_aAlphaVertices");
#pragma pop_macro("rdCache_aAlphaVertices")

// 0x009630d0, 0xf0000 bytes
#pragma push_macro("rdCache_aVertices")
#undef rdCache_aVertices
struct __attribute__((packed)) swr_own_rdCache_aVertices {
    rdVector3 rdCache_aVertices[81920];
} SWR_BLOCK(swr_own_rdCache_aVertices) __attribute__((aligned(16))) = {
    .rdCache_aVertices = {0},
};
_Static_assert(sizeof(struct swr_own_rdCache_aVertices) == 0xf0000, "swr_own_rdCache_aVertices size");
_Static_assert(offsetof(struct swr_own_rdCache_aVertices, rdCache_aVertices) == 0x0, "rdCache_aVertices");
#pragma pop_macro("rdCache_aVertices")

// 0x00a530d0, 0x8 bytes
#pragma push_macro("rdCache_numHWVertices")
#undef rdCache_numHWVertices
struct __attribute__((packed)) swr_own_rdCache_numHWVertices {
    int rdCache_numHWVertices;
    unsigned char DAT_00a530d4[0x4];
} SWR_BLOCK(swr_own_rdCache_numHWVertices) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCache_numHWVertices) == 0x8, "swr_own_rdCache_numHWVertices size");
_Static_assert(offsetof(struct swr_own_rdCache_numHWVertices, rdCache_numHWVertices) == 0x0, "rdCache_numHWVertices");
#pragma pop_macro("rdCache_numHWVertices")

// 0x00a530d8, 0xa0000 bytes
#pragma push_macro("rdCache_aTexVertices")
#undef rdCache_aTexVertices
struct __attribute__((packed)) swr_own_rdCache_aTexVertices {
    rdVector2 rdCache_aTexVertices[81920];
} SWR_BLOCK(swr_own_rdCache_aTexVertices) __attribute__((aligned(16))) = {
    .rdCache_aTexVertices = {0},
};
_Static_assert(sizeof(struct swr_own_rdCache_aTexVertices) == 0xa0000, "swr_own_rdCache_aTexVertices size");
_Static_assert(offsetof(struct swr_own_rdCache_aTexVertices, rdCache_aTexVertices) == 0x0, "rdCache_aTexVertices");
#pragma pop_macro("rdCache_aTexVertices")

// 0x00af30dc, 0xc bytes
#pragma push_macro("rdCache_currenVertexColors")
#undef rdCache_currenVertexColors
struct __attribute__((packed)) swr_own_rdCache_currenVertexColors {
    rdVector4*rdCache_currenVertexColors;
    unsigned char DAT_00af30e0[0x8];
} SWR_BLOCK(swr_own_rdCache_currenVertexColors) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCache_currenVertexColors) == 0xc, "swr_own_rdCache_currenVertexColors size");
_Static_assert(offsetof(struct swr_own_rdCache_currenVertexColors, rdCache_currenVertexColors) == 0x0, "rdCache_currenVertexColors");
#pragma pop_macro("rdCache_currenVertexColors")

// 0x00af30e8, 0x78000 bytes
#pragma push_macro("rdCache_aVertIndices")
#undef rdCache_aVertIndices
struct __attribute__((packed)) swr_own_rdCache_aVertIndices {
    WORD rdCache_aVertIndices[2];
    unsigned char DAT_00af30ec[0x77ffc];
} SWR_BLOCK(swr_own_rdCache_aVertIndices) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCache_aVertIndices) == 0x78000, "swr_own_rdCache_aVertIndices size");
_Static_assert(offsetof(struct swr_own_rdCache_aVertIndices, rdCache_aVertIndices) == 0x0, "rdCache_aVertIndices");
#pragma pop_macro("rdCache_aVertIndices")

// 0x00b6b0e8, 0x280000 bytes
#pragma push_macro("rdCache_aHWVertices")
#undef rdCache_aHWVertices
struct __attribute__((packed)) swr_own_rdCache_aHWVertices {
    D3DTLVERTEX rdCache_aHWVertices[1];
    unsigned char DAT_00b6b108[0x27ffe0];
} SWR_BLOCK(swr_own_rdCache_aHWVertices) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCache_aHWVertices) == 0x280000, "swr_own_rdCache_aHWVertices size");
_Static_assert(offsetof(struct swr_own_rdCache_aHWVertices, rdCache_aHWVertices) == 0x0, "rdCache_aHWVertices");
#pragma pop_macro("rdCache_aHWVertices")

// 0x006830c8
RdCacheProcEntry SWR_DATA(rdCache_aAlphaProcFaces)[0x400];

// 0x00af30d8
int SWR_DATA(rdCache_numAlphaProcFaces);

// 0x00deb0e8
int SWR_DATA(rdCache_drawnFaces);

// 0x00deb0ec
int SWR_DATA(rdCache_frameNum);

// 0x00deb0f0
int SWR_DATA(rdCache_numUsedVertices);

// 0x00deb0f4
int SWR_DATA(rdCache_numUsedTexVertices);

// 0x00deb0f8
int SWR_DATA(rdCache_numUsedIntensities);

// 0x00deb0fc
int SWR_DATA(rdCache_numUsedAlphaVertices);

// 0x00deb100
int SWR_DATA(rdCache_numUsedAlphaTexVertices);

// 0x00deb104
int SWR_DATA(rdCache_numUsedAlphaIntensities);
