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

// 0x004c86b8
void (*SWR_DATA(stdDisplay_FillMainSurface_ptr))() = (void*)stdPlatform_noop;

// 0x004c86bc
int SWR_DATA(stdDisplay_coopLevelFlags) = 8;

// 0x004d79e4
int SWR_DATA(stdDisplay_ScreenshotIndex);

// 0x00529510
HFONT SWR_DATA(stdDisplay_hFont);

// 0x00529514
int SWR_DATA(stdDisplay_curDevice);

// 0x00529570
int SWR_DATA(stdDisplay_backbufWidth);

// 0x00529574
int SWR_DATA(stdDisplay_backbufHeight);

// 0x005295f8
StdVideoMode SWR_DATA(stdDisplay_aVideoModes)[64];

// 0x0052a9f8
StdDisplayDevice SWR_DATA(stdDisplay_aDisplayDevices)[16];

// 0x0052d438
int SWR_DATA(stdDisplay_bStartup);

// 0x0052d43c
int SWR_DATA(stdDisplay_bOpen);

// 0x0052d440
int SWR_DATA(stdDisplay_bModeSet);

// 0x0052d444
int SWR_DATA(stdDisplay_numDevices);

// 0x0052d448
StdDisplayDevice*SWR_DATA(stdDisplay_pcurDevice);

// 0x0052d44c
int SWR_DATA(stdDisplay_numVideoModes);

// 0x0052d450
StdVideoMode*SWR_DATA(stdDisplay_pCurVideMode);

// 0x0052d454
LPDIRECTDRAW4 SWR_DATA(stdDisplay_lpDD);

// 0x0052d458
int SWR_DATA(stdDisplay_bFullscreen);

// 0x00ec8da0
tVBuffer SWR_DATA(stdDisplay_g_backBuffer);
