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

// 0x004ac628
double SWR_DATA(swrText_designWidthRecip) = 0.003125;

// 0x004bf7e0
swrFont SWR_DATA(swrText_fonts)[5] = {
    {
        .unk00 = 1, .pageCount = 3,
        .pages = {
            (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0xa8),
            (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x10a8),
            (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x20a8),
        },
        .lineHeight = 13, .firstChar = 32, .lastChar = 93,
        .glyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x50a8),
        .extGlyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x5478),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x20a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 58,
        .glyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x5568),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x20a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 58,
        .glyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x5718),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x30a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 93,
        .glyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x58c8),
        .extGlyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x5ca8),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x40a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 93,
        .glyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x5d98),
        .extGlyphs = (void*)(swr_own_swrPlayerHUD_lightStreakParam + 0x6178),
    },
};

// 0x004bf9e8
uint8_t SWR_DATA(swrText_paletteColors)[12][3] = {
    {0}, {255, 255, 255}, {110, 180, 255}, {255, 255, 156}, {150, 255, 150}, {255, 100, 80},
    {188, 134, 94}, {110, 110, 128}, {255, 167, 209}, {152, 94, 255}, {255, 255, 140},
    {130, 201, 255},
};

// 0x004c3e40
float SWR_DATA(swrText_timedMessageTimer) = 3.0f;

// 0x004c3e44
float SWR_DATA(swrText_timedMessageAlpha) = 1.0f;

// 0x004d5f38
char SWR_DATA(swrText_keyNameText)[128];

// 0x004eb3c4
char**SWR_DATA(swrText_racerTab_array);

// 0x004eb3c8
char*SWR_DATA(swrText_racerTab_buffer);

// 0x004eb3cc
int SWR_DATA(swrText_nbLinesRacerTab);

// 0x0050c0b4
int SWR_DATA(swrText_boldSegment);

// 0x0050c0c0
int SWR_DATA(swrText_fontCount);

// 0x0050c0c4
swrFont*SWR_DATA(swrText_currentFont);

// 0x0050c0c8
int SWR_DATA(swrText_orientation);

// 0x0050c770
char SWR_DATA(swrText_timedMessageBuffer)[256];

// 0x0050c870
int SWR_DATA(swrText_timedMessageCentered);

// 0x0050c874
float SWR_DATA(swrText_timedMessageBlink);

// 0x00e996fc
int SWR_DATA(swrText_glyphV);

// 0x00e99700
int SWR_DATA(swrText_glyphU);

// 0x00e99704
int SWR_DATA(swrText_glyphHeight);

// 0x00e99708
int SWR_DATA(swrText_glyphOriginY);

// 0x00e99750
int SWR_DATA(swrText_clipLeft);

// 0x00e99754
int SWR_DATA(swrText_clipTop);

// 0x00e99758
int SWR_DATA(swrText_clipRight);

// 0x00e9975c
int SWR_DATA(swrText_clipBottom);

// 0x00e99760
int SWR_DATA(swrText_glyphUnk01);
