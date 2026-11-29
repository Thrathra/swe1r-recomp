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

// 0x004b4760
int SWR_DATA(swrModel_slotMeshIndexBase)[5] = {0, 100, 4000, 5000, 6000};

// 0x004c1774
int SWR_DATA(swrModel_collisionAcceptFrontFaces) = 1;

// 0x004c1778
int SWR_DATA(swrModel_collisionSphereAcceptBackFaces) = 1;

// 0x004c7c30
rdVector3 SWR_DATA(swrModel_poddCableRestVertices)[6] = {
    {0}, {.x = 20.0f, .z = -20.0f}, {.x = -20.0f, .z = -20.0f}, {.y = -100.0f},
    {.x = 20.0f, .y = -100.0f, .z = -20.0f}, {.x = -20.0f, .y = -100.0f, .z = -20.0f},
};

// 0x0050c5c8
int SWR_DATA(swrModel_collisionForceBothFaces);

// 0x0050c5cc
int SWR_DATA(swrModel_collisionAcceptBackFaces);

// 0x0050c5d4
int SWR_DATA(swrModel_collisionContactLogCount);

// 0x0050c5d8
int SWR_DATA(swrModel_collisionContactLogEnabled);

// 0x0050c628
int SWR_DATA(swrModel_NumAlreadyByteSwappedMeshMaterials);

// 0x0050c62c
int SWR_DATA(swrModel_NumAlreadyByteSwappedMeshTextures);

// 0x0050c96c
int SWR_DATA(swrModel_tileReadOneRowUp);

// 0x0050cccc
int SWR_DATA(swrModel_closestPointMaxDepth);

// 0x0050ccf8
swrModel_Node*SWR_DATA(swrModel_Node1);

// 0x0050ccfc
swrModel_Node*SWR_DATA(swrModel_Node2);

// 0x0050cd00
swrModel_Node*SWR_DATA(swrModel_Node3);

// 0x0050cd04
swrModel_Node*SWR_DATA(swrModel_Node4);

// 0x00e229d0
rdVector3 SWR_DATA(swrModel_closestPoint);

// 0x00e229dc
swrModel_Node**SWR_DATA(swrModel_closestPointChainOut);

// 0x00e229e0
swrModel_Node*SWR_DATA(swrModel_closestPointNodeStack)[20];

// 0x00e98250
int SWR_DATA(swrModel_collisionUnk250);

// 0x00e98254
swrModel_Node*SWR_DATA(swrModel_collisionResultNode);

// 0x00e98260
rdVector3 SWR_DATA(swrModel_collisionRayBBoxMax);

// 0x00e9826c
float SWR_DATA(swrModel_collisionSlabMaxWorld);

// 0x00e98270
rdVector3 SWR_DATA(swrModel_collisionRayBBoxMin);

// 0x00e9827c
float SWR_DATA(swrModel_collisionSlabMax);

// 0x00e98280
float SWR_DATA(swrModel_collisionSlabMinWorld);

// 0x00e982a0
rdVector3 SWR_DATA(swrModel_collisionContactLog)[64];

// 0x00e985a0
rdVector3 SWR_DATA(swrModel_collisionSweepAxis);

// 0x00e985ac
void (*SWR_DATA(swrModel_meshCollisionFaceCallbackIndexed))(swrModel_CollisionVertex*,int16_t,uint16_t*);

// 0x00e98e10
rdVector3 SWR_DATA(swrModel_collisionSweepAxisWorld);

// 0x00e98e60
rdVector3 SWR_DATA(swrModel_collisionHitPoint);

// 0x00e98e6c
float SWR_DATA(swrModel_collisionSphereRadiusSq);

// 0x00ec85c0
int SWR_DATA(swrModel_slotMaterialCount)[10];
