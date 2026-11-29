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

// 0x004c25a8
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesPitDroid)[30] = {
    {.start = 1, .end = 100}, {.start = 101, .end = 185}, {.start = 187, .end = 197},
    {.start = 206, .end = 217}, {.start = 218, .end = 242}, {.start = 243, .end = 256},
    {.start = 257, .end = 406}, {.start = 407, .end = 515}, {.start = 516, .end = 519},
    {.start = 520, .end = 528}, {.start = 529, .end = 545}, {.start = 545, .end = 560},
    {.start = 562, .end = 570}, {.start = 570, .end = 604}, {.start = 604, .end = 627},
    {.start = 627, .end = 651}, {.start = 652, .end = 692}, {.start = 693, .end = 724},
    {.start = 724, .end = 754}, {.start = 759, .end = 769}, {.start = 770, .end = 825},
    {.start = 826, .end = 865}, {.start = 866, .end = 955}, {.start = 956, .end = 964},
    {.start = 965, .end = 978}, {.start = 979, .end = 1104}, {.start = 1105, .end = 1230},
    {.start = 1231, .end = 1290}, {.start = 1291, .end = 1345},
};

// 0x004c2620
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesPilot)[14] = {
    {.start = 1, .end = 14}, {.start = 15, .end = 49}, {.start = 51, .end = 65},
    {.start = 66, .end = 215}, {.start = 216, .end = 365}, {.start = 366, .end = 425},
    {.start = 426, .end = 575}, {.start = 576, .end = 725}, {.start = 726, .end = 875},
    {.start = 876, .end = 935}, {.start = 936, .end = 995}, {.start = 996, .end = 1055},
    {.start = 1056, .end = 1115}, {.start = 1118, .end = 1264},
};

// 0x004c2658
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesWatto)[16] = {
    {.start = 1, .end = 60}, {.start = 61, .end = 120}, {.start = 121, .end = 180},
    {.start = 181, .end = 240}, {.start = 241, .end = 300}, {.start = 301, .end = 420},
    {.start = 421, .end = 480}, {.start = 481, .end = 540}, {.start = 541, .end = 600},
    {.start = 601, .end = 644}, {.start = 645, .end = 720}, {.start = 721, .end = 770},
    {.start = 771, .end = 820}, {.start = 821, .end = 870}, {.start = 871, .end = 920},
    {.start = 921, .end = 965},
};

// 0x004c2698
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesJawa)[4] = {
    {.start = 2, .end = 16}, {.start = 17, .end = 40}, {.start = 41, .end = 65},
    {.start = 66, .end = 150},
};

// 0x004c26a8
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesR2d2)[4] = {
    {.start = 2, .end = 14}, {.start = 15, .end = 50}, {.start = 51, .end = 65},
    {.start = 66, .end = 200},
};

// 0x004c26b8
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesQuiGon)[6] = {
    {.start = 1, .end = 15}, {.start = 16, .end = 45}, {.start = 46, .end = 60},
    {.start = 61, .end = 140}, {.start = 141, .end = 240},
};

// 0x004c26d0
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesC3po)[6] = {
    {.start = 1, .end = 15}, {.start = 16, .end = 60}, {.start = 61, .end = 75},
    {.start = 76, .end = 195}, {.start = 76, .end = 195},
};

// 0x004c26e8
swrObjElmo_AnimFrames SWR_DATA(swrObjElmo_animFramesJarJar)[6] = {
    {.start = 2, .end = 14}, {.start = 15, .end = 80}, {.start = 81, .end = 105},
    {.start = 106, .end = 227}, {.start = 228, .end = 397}, {.start = 308, .end = 397},
};

// 0x004c4510
rdVector3 SWR_DATA(swrObjElmo_waypoints)[16] = {
    {.x = -200.0f, .y = -280.0f, .z = -60.0f},
    {.x = -516.0f, .y = -467.0f, .z = -60.0f},
    {.x = -564.0f, .y = -621.0f, .z = -60.0f},
    {.x = -82.0f, .y = 70.0f, .z = 12.0f}, {.x = -48.0f, .y = 173.0f, .z = -40.0f},
    {.x = -67.0f, .y = -76.0f, .z = -125.0f}, {.x = -14.0f, .y = 101.0f, .z = 35.0f},
    {.x = -8.0f, .y = 40.0f, .z = 4.0f}, {.y = 110.0f, .z = -60.0f},
    {.x = -210.0f, .y = -44.0f, .z = -60.0f}, {.x = -67.0f, .y = -22.0f, .z = -60.0f},
    {.x = 139.0f, .y = 22.0f, .z = -60.0f}, {.x = 289.0f, .y = -36.0f, .z = -60.0f},
    {.x = -155.0f, .z = -60.0f}, {.x = 131.0f, .y = 45.0f, .z = -60.0f},
    {.x = 32.0f, .y = 200.0f, .z = -145.0f},
};

// 0x0050cad4
int SWR_DATA(swrObjElmo_moveHoldFrames);
