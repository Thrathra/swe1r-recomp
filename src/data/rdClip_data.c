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

// 0x00df7f78
rdVector4*SWR_DATA(rdClip_face3TIntensities);

// 0x00df7f7c
rdVector4*SWR_DATA(rdClip_face3TDstLights);

// 0x00df9ea8
rdVector2*SWR_DATA(rdClip_pSrcTexVerts);

// 0x00df9eac
rdVector2*SWR_DATA(rdClip_pDstTexVerts);

// 0x00df9eb0
rdVector4*SWR_DATA(rdClip_pDstIntensities);

// 0x00df9eb4
rdVector3*SWR_DATA(rdClip_pDstVerts);

// 0x00df9eb8
rdVector2 SWR_DATA(rdClip_workTexVerts)[80];

// 0x00dfa138
rdVector3*SWR_DATA(rdClip_pSrcVerts);

// 0x00dfa13c
rdVector4*SWR_DATA(rdClip_pSrcIntensities);

// 0x00dfa140
rdVector3 SWR_DATA(rdClip_workVerts)[80];

// 0x00dfaa04
int SWR_DATA(rdClip_faceStatus);

// 0x00dfaa08
rdVector2*SWR_DATA(rdClip_pFaceSrcUVs);

// 0x00dfaa0c
rdVector2*SWR_DATA(rdClip_pFaceDstUVs);

// 0x00dfaa10
rdVector4*SWR_DATA(rdClip_pFaceDstLights);

// 0x00dfaa14
rdVector3*SWR_DATA(rdClip_pFaceDstVerts);

// 0x00dfaa18
int*SWR_DATA(rdClip_pFaceVertIdxs);

// 0x00dfaa1c
rdVector3*SWR_DATA(rdClip_pFaceVerts);

// 0x00dfaa20
rdVector4*SWR_DATA(rdClip_pFaceSrcLights);

// 0x00dfaa24
int*SWR_DATA(rdClip_pFaceUVIdxs);
