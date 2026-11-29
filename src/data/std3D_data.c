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

// 0x004ae850
ColorInfo SWR_DATA(std3D_cfRGB565) = {
    .colorMode = T_STDCOLOR_RGB, .bpp = 16, .redBPP = 5, .greenBPP = 6, .blueBPP = 5,
    .redPosShift = 11, .greenPosShift = 5, .RedShr = 3, .GreenShr = 2, .BlueShr = 3,
};

// 0x004ae888
ColorInfo SWR_DATA(std3D_cfRGB5551) = {
    .colorMode = T_STDCOLOR_RGBA, .bpp = 16, .redBPP = 5, .greenBPP = 5, .blueBPP = 5,
    .redPosShift = 11, .greenPosShift = 6, .bluePosShift = 1, .RedShr = 3, .GreenShr = 3,
    .BlueShr = 3, .alphaBPP = 1, .AlphaShr = 7,
};

// 0x0052d55c
int SWR_DATA(std3D_curDevice);

// 0x0052d560
int SWR_DATA(std3D_RGBA_TextureFormat);

// 0x0052d564
int SWR_DATA(std3D_RGBTextureFormat);

// 0x0052d568
int SWR_DATA(std3D_RGBAKeyTextureFormat);

// 0x0052d56c
int SWR_DATA(std3D_numDevices);

// 0x0052d570
stdTextureFormat SWR_DATA(std3D_aTextureFormats)[8];

// 0x0052d870
Device3D SWR_DATA(std3D_aDevices)[4];

// 0x0052e610
unsigned int SWR_DATA(std3D_renderState);

// 0x0052e618
Device3D*SWR_DATA(std3D_pCurDevice);

// 0x0052e61c
int SWR_DATA(std3D_numTextureFormats);

// 0x0052e620
int SWR_DATA(std3D_bHasRGBTextureFormat);

// 0x0052e624
unsigned int SWR_DATA(std3D_g_maxVertices);

// 0x0052e628
IDirect3DTexture2*SWR_DATA(std3D_pD3DTex);

// 0x0052e62c
int SWR_DATA(std3D_numCachedTextures);

// 0x0052e630
tSystemTexture*SWR_DATA(std3D_pFirstTexCache);

// 0x0052e634
tSystemTexture*SWR_DATA(std3D_pLastTexCache);

// 0x0052e638
LPDIRECTDRAW4 SWR_DATA(std3D_pDirectDraw);

// 0x0052e63c
LPDIRECTDRAWPALETTE SWR_DATA(std3D_pDDPalette);

// 0x0052e640
LPDIRECT3D3 SWR_DATA(std3D_pDirect3D);

// 0x0052e644
LPDIRECT3DDEVICE3 SWR_DATA(std3D_pD3Device);

// 0x0052e648
IDirect3DViewport3*SWR_DATA(std3D_lpD3DViewPort);

// 0x0052e64c
int SWR_DATA(std3D_bStartup);
