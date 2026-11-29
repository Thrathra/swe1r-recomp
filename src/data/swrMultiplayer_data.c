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

// 0x004b6714
int SWR_DATA(swrMultiplayer_proxyPlayer) = -1;

// 0x004b671c
int SWR_DATA(swrMultiplayer_lowestLostSlot) = 0x1b207;

// 0x004d5e00
int SWR_DATA(swrMultiplayer_enabled);

// 0x004d87a0
int SWR_DATA(swrMultiplayer_inMp);

// 0x004d8bf0
tSithMessage SWR_DATA(swrMultiplayer_ackMessage);

// 0x004e9918
swrMultiplayer_SeenMessage SWR_DATA(swrMultiplayer_aSeenMessages)[128];

// 0x004e9ea8
int SWR_DATA(swrMultiplayer_pumpStop);

// 0x004e9ebc
int SWR_DATA(swrMultiplayer_messagingInitialized);

// 0x004ea8a0
int SWR_DATA(swrMultiplayer_aRejoinRequested)[20];

// 0x004ea8f0
int SWR_DATA(swrMultiplayer_rosterIdentifiers)[20];

// 0x004ea940
int SWR_DATA(swrMultiplayer_chatLineState)[15];

// 0x004ea988
char SWR_DATA(swrMultiplayer_chatInput)[1024];

// 0x004eb188
char*SWR_DATA(swrMultiplayer_chatLines)[15];

// 0x004eb1c4
int SWR_DATA(swrMultiplayer_chatCaret);

// 0x004eb1c8
int SWR_DATA(swrMultiplayer_isHost);

// 0x004eb1cc
int SWR_DATA(swrMultiplayer_inSession);

// 0x004eb1d0
int SWR_DATA(swrMultiplayer_sessionResetUnk);

// 0x004eb1d4
int SWR_DATA(swrMultiplayer_quitState);

// 0x004eb1d8
int SWR_DATA(swrMultiplayer_returnedFromRace);

// 0x004eb1dc
int SWR_DATA(swrMultiplayer_chatEnabled);

// 0x004eb1e0
int SWR_DATA(swrMultiplayer_networkTick);

// 0x004eb1e4
int SWR_DATA(swrMultiplayer_racerListPageActive);

// 0x004eb1e8
int SWR_DATA(swrMultiplayer_ignoreEvents);

// 0x004eb1f4
int SWR_DATA(swrMultiplayer_sessionSeed);

// 0x004eb1f8
int SWR_DATA(swrMultiplayer_joinLocked);

// 0x004eb214
int SWR_DATA(swrMultiplayer_rosterUnk);

// 0x004eb218
int SWR_DATA(swrMultiplayer_raceBeginValid);

// 0x004eb220
unsigned int SWR_DATA(swrMultiplayer_chatLastTickMs);

// 0x004eb224
int SWR_DATA(swrMultiplayer_chatX);

// 0x004eb228
int SWR_DATA(swrMultiplayer_chatY);

// 0x004eb22c
int SWR_DATA(swrMultiplayer_chatSkipNextKey);

// 0x004eb230
int SWR_DATA(swrMultiplayer_syncTimerMs);

// 0x004eb234
int SWR_DATA(swrMultiplayer_menuEvent);

// 0x004eb388
int SWR_DATA(swrMultiplayer_trackChangePermission);

// 0x004eb38c
int SWR_DATA(swrMultiplayer_joinedSessionIndex);

// 0x004eb3a4
int SWR_DATA(swrMultiplayer_bootedFromGame);

// 0x004eb3a8
int SWR_DATA(swrMultiplayer_joinDialogReason);

// 0x004eb3ac
int SWR_DATA(swrMultiplayer_sessionsFound);

// 0x004eb3b0
int SWR_DATA(swrMultiplayer_playerListDirty);

// 0x004eb3bc
int SWR_DATA(swrMultiplayer_maxPlayers);

// 0x00e9f380
wchar_t SWR_DATA(swrMultiplayer_localPlayerName)[32];

// 0x00ea0200
int SWR_DATA(swrMultiplayer_aRemoteStateTime)[20];

// 0x00ea0260
int SWR_DATA(swrMultiplayer_aRacerIds)[20];

// 0x00ea02b0
swrRace_TRACK SWR_DATA(swrMultiplayer_trackSelect);

// 0x00ea02b4
int SWR_DATA(swrMultiplayer_numAiRacers);

// 0x00ea02b8
int SWR_DATA(swrMultiplayer_laps);

// 0x00ea02bc
int SWR_DATA(swrMultiplayer_raceSettingsUnk);

// 0x00ea05a4
int SWR_DATA(swrMultiplayer_hangSyncUnk1);

// 0x00ea05a8
int SWR_DATA(swrMultiplayer_hangSyncUnk2);

// 0x00ec76a0
rdMatrix44 SWR_DATA(swrMultiplayer_aLocalPodTransform)[20];

// 0x00ec7ba0
tSithMessage SWR_DATA(swrMultiplayer_message);
