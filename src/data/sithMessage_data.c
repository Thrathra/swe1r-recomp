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

// 0x004b6710, 0x4 bytes
#pragma push_macro("sithMessage_g_nextSequenceId")
#undef sithMessage_g_nextSequenceId
struct __attribute__((packed)) swr_own_sithMessage_g_nextSequenceId {
    unsigned short sithMessage_g_nextSequenceId;
    unsigned char DAT_004b6712[0x2];
} SWR_BLOCK(swr_own_sithMessage_g_nextSequenceId) __attribute__((aligned(16))) = {
    .sithMessage_g_nextSequenceId = 1,
};
_Static_assert(sizeof(struct swr_own_sithMessage_g_nextSequenceId) == 0x4, "swr_own_sithMessage_g_nextSequenceId size");
_Static_assert(offsetof(struct swr_own_sithMessage_g_nextSequenceId, sithMessage_g_nextSequenceId) == 0x0, "sithMessage_g_nextSequenceId");
#pragma pop_macro("sithMessage_g_nextSequenceId")

// 0x004d5e18, 0x8 bytes
#pragma push_macro("sithMessage_totalNetReceived")
#undef sithMessage_totalNetReceived
struct __attribute__((packed)) swr_own_sithMessage_totalNetReceived {
    int sithMessage_totalNetReceived;
    unsigned char DAT_004d5e1c[0x4];
} SWR_BLOCK(swr_own_sithMessage_totalNetReceived) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sithMessage_totalNetReceived) == 0x8, "swr_own_sithMessage_totalNetReceived size");
_Static_assert(offsetof(struct swr_own_sithMessage_totalNetReceived, sithMessage_totalNetReceived) == 0x0, "sithMessage_totalNetReceived");
#pragma pop_macro("sithMessage_totalNetReceived")

// 0x004e9eb0, 0x8 bytes
#pragma push_macro("sithMessage_g_inputstream")
#undef sithMessage_g_inputstream
struct __attribute__((packed)) swr_own_sithMessage_g_inputstream {
    unsigned int sithMessage_g_inputstream;
    unsigned char DAT_004e9eb4[0x4];
} SWR_BLOCK(swr_own_sithMessage_g_inputstream) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sithMessage_g_inputstream) == 0x8, "swr_own_sithMessage_g_inputstream size");
_Static_assert(offsetof(struct swr_own_sithMessage_g_inputstream, sithMessage_g_inputstream) == 0x0, "sithMessage_g_inputstream");
#pragma pop_macro("sithMessage_g_inputstream")

// 0x004d5e08
int SWR_DATA(sithMessage_g_localPlayerId);

// 0x004d5e0c
int SWR_DATA(sithMessage_totalSentDataSize);

// 0x004d5e10
int SWR_DATA(sithMessage_totalNetSent);

// 0x004d5e14
int SWR_DATA(sithMessage_totalReceivedDataSize);

// 0x004e9eac
unsigned int SWR_DATA(sithMessage_g_outputstream);
