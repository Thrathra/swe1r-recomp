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

// 0x00510258, 0x8 bytes
#pragma push_macro("stdComm_bIsServer")
#undef stdComm_bIsServer
struct __attribute__((packed)) swr_own_stdComm_bIsServer {
    int stdComm_bIsServer;
    unsigned char DAT_0051025c[0x4];
} SWR_BLOCK(swr_own_stdComm_bIsServer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdComm_bIsServer) == 0x8, "swr_own_stdComm_bIsServer size");
_Static_assert(offsetof(struct swr_own_stdComm_bIsServer, stdComm_bIsServer) == 0x0, "stdComm_bIsServer");
#pragma pop_macro("stdComm_bIsServer")

// 0x00510260, 0x1588 bytes
#pragma push_macro("stdComm_Connections")
#undef stdComm_Connections
struct __attribute__((packed)) swr_own_stdComm_Connections {
    StdCommConnection stdComm_Connections[16];
    unsigned char DAT_005113e0[0x408];
} SWR_BLOCK(swr_own_stdComm_Connections) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdComm_Connections) == 0x1588, "swr_own_stdComm_Connections size");
_Static_assert(offsetof(struct swr_own_stdComm_Connections, stdComm_Connections) == 0x0, "stdComm_Connections");
#pragma pop_macro("stdComm_Connections")

// 0x00513870, 0x48 bytes
#pragma push_macro("stdComm_numSessionSettings")
#undef stdComm_numSessionSettings
struct __attribute__((packed)) swr_own_stdComm_numSessionSettings {
    int stdComm_numSessionSettings;
    unsigned char DAT_00513874[0x44];
} SWR_BLOCK(swr_own_stdComm_numSessionSettings) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdComm_numSessionSettings) == 0x48, "swr_own_stdComm_numSessionSettings size");
_Static_assert(offsetof(struct swr_own_stdComm_numSessionSettings, stdComm_numSessionSettings) == 0x0, "stdComm_numSessionSettings");
#pragma pop_macro("stdComm_numSessionSettings")

// 0x004eb390
int SWR_DATA(stdComm_IPX_connectionIndex);

// 0x004eb394
int SWR_DATA(stdComm_bInitted);

// 0x0050fee0
StdCommPlayerInfo SWR_DATA(stdComm_aPlayerInfos)[20];

// 0x00510250
int SWR_DATA(stdComm_numPlayers);

// 0x00510254
IDirectPlay4*SWR_DATA(stdComm_pDirectPlay);

// 0x00513868
int SWR_DATA(stdComm_numConnections);

// 0x0051386c
int SWR_DATA(stdComm_bGameActive);
