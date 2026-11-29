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

// 0x004adf80
double SWR_DATA(swrRace_msToSecondsScale) = 0.001;

// 0x004b6d28
int SWR_DATA(swrRace_voices_enabled) = 1;

// 0x004bfed0
int SWR_DATA(swrRace_hangarFirstVisit) = 1;

// 0x004c00b4
int SWR_DATA(swrRace_vehicleSelectLoadedRacer) = -1;

// 0x004c0208
int SWR_DATA(swrRace_audioVideoMenuLastRow) = 5;

// 0x004c0224
int SWR_DATA(swrRace_hangarVisited) = 1;

// 0x004c0228
int SWR_DATA(swrRace_hangarMenuReinit) = 1;

// 0x004c1770
int SWR_DATA(swrRace_inRaceInputPendingClear) = 1;

// 0x004c4a58
float SWR_DATA(swrRace_netPauseNoticeFade) = -1.0f;

// 0x004c52a0
float SWR_DATA(swrRace_engineUiPulse)[2] = {1.0f, 1.0f};

// 0x004c707c
float SWR_DATA(swrRace_AILevel) = 0.97f;

// 0x004c7a88
float SWR_DATA(swrRace_engineGearPitch)[4][2] = {{0.08f, 0.12f}, {0.18f, 0.18f}, {0.2f, 0.3f}, {0.2f, 0.3f}};

// 0x004c7bb8
float SWR_DATA(swrRace_DeathSpeedMin) = 325.0f;

// 0x004c7bbc
float SWR_DATA(swrRace_DeathSpeedDrop) = 140.0f;

// 0x004c7bc0
float SWR_DATA(swrRace_FireTimer)[8] = {-1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f};

// 0x004d789c
int SWR_DATA(swrRace_resultsScreenActive);

// 0x004d79e0
int SWR_DATA(swrRace_debugTauntRequest);

// 0x004d79e8
int SWR_DATA(swrRace_screenshotKeyHeld);

// 0x004eb45c
int SWR_DATA(swrRace_music_enabled);

// 0x0050c040
int SWR_DATA(swrRace_DebugLevel);

// 0x0050c044
int SWR_DATA(swrRace_DebugMenu);

// 0x0050c048
int SWR_DATA(swrRace_DebugFlag);

// 0x0050c04c
int SWR_DATA(swrRace_inRaceMenuCursor);

// 0x0050c050
int SWR_DATA(swrRace_debugStatRacerId);

// 0x0050c054
int SWR_DATA(swrRace_inRaceMenuResult);

// 0x0050c064
int SWR_DATA(swrRace_escMenuConfirmPending);

// 0x0050c070
int SWR_DATA(swrRace_inRaceMenuSavedCursor)[3];

// 0x0050c080
int SWR_DATA(swrRace_debugVehicleStatsEdited);

// 0x0050c084
int SWR_DATA(swrRace_blankWorldForMenu);

// 0x0050c114
float SWR_DATA(swrRace_resultsScrollY);

// 0x0050c118
int SWR_DATA(swrRace_SelectedRacer);

// 0x0050c180
swrScore*SWR_DATA(swrRace_resultsSortedScores)[20];

// 0x0050c1f4
float SWR_DATA(swrRace_resultsFanfareDelay);

// 0x0050c224
float SWR_DATA(swrRace_audioVideoMenuX);

// 0x0050c43c
float SWR_DATA(swrRace_audioVideoMenuY);

// 0x0050c49c
int SWR_DATA(swrRace_vehicleSelectStep);

// 0x0050c4a0
int SWR_DATA(swrRace_vehicleSelectEntered);

// 0x0050c528
int SWR_DATA(swrRace_audioVideoMenuRow);

// 0x0050c538
int SWR_DATA(swrRace_hangarMenuFrame);

// 0x0050c53c
int SWR_DATA(swrRace_TournamentTrugutGain);

// 0x0050c540
int SWR_DATA(swrRace_resultsStateFlags);

// 0x0050c568
int SWR_DATA(swrRace_cheatUnlockAllDone);

// 0x0050c57c
float SWR_DATA(swrRace_scrollbarUpArrowAlpha);

// 0x0050c580
float SWR_DATA(swrRace_scrollbarDownArrowAlpha);

// 0x0050c5d0
swrModel_Node*SWR_DATA(swrRace_collisionHitNode);

// 0x0050c928
int SWR_DATA(swrRace_menuSpriteCount);

// 0x0050c92c
int SWR_DATA(swrRace_statBarSpriteCount);

// 0x0050ca28
int SWR_DATA(swrRace_IsInvincible);

// 0x0050ca3c
int SWR_DATA(swrRace_creditsMode);

// 0x0050ca5c
int SWR_DATA(swrRace_hudTimeLabelShown);

// 0x0050ca60
float SWR_DATA(swrRace_engineUiFade)[2];

// 0x0050ca68
float SWR_DATA(swrRace_engineUiFadeRate)[2];

// 0x0050ca70
float SWR_DATA(swrRace_engineUiRepairTime)[2];

// 0x0050ca78
float SWR_DATA(swrRace_engineFireSfxLastTime);

// 0x0050ca7c
float SWR_DATA(swrRace_engineFireSfxStartTime);

// 0x0050ca80
float SWR_DATA(swrRace_engineRepairSfxLastTime);

// 0x0050ca84
float SWR_DATA(swrRace_engineRepairSfxStartTime);

// 0x0050cae4
float SWR_DATA(swrRace_engineDamageSteeringPenalty);

// 0x0050cae8
int SWR_DATA(swrRace_engineGear)[4];

// 0x0050cb00
int SWR_DATA(swrRace_boostStartSfxPlayed);

// 0x0050cb04
int SWR_DATA(swrRace_aiEngineLoopSoundBase);

// 0x0050cb10
int SWR_DATA(swrRace_meshNodeRoundRobin);

// 0x0050cb14
float SWR_DATA(swrRace_scrapeSparkSoundTime);

// 0x00e22a40
double SWR_DATA(swrRace_deltaTimeSecs);

// 0x00e22a48
double SWR_DATA(swrRace_dt_raw_d);

// 0x00e25e00
rdVector3 SWR_DATA(swrRace_FireLocation)[8];

// 0x00e2712c
float SWR_DATA(swrRace_slopeAngle);

// 0x00e27130
int SWR_DATA(swrRace_meshNodeCount);

// 0x00e27140
swrModel_NodeType SWR_DATA(swrRace_meshNodeCollection)[10];

// 0x00e289c0
rdMatrix44 SWR_DATA(swrRace_fireballTransform);

// 0x00e295a0
float SWR_DATA(swrRace_Transition);

// 0x00e295b0
int SWR_DATA(swrRace_MenuNavLeftActive);

// 0x00e295b4
int SWR_DATA(swrRace_MenuNavRightActive);

// 0x00e295b8
int SWR_DATA(swrRace_MenuCanScrollLeft);

// 0x00e295bc
int SWR_DATA(swrRace_MenuCanScrollRight);

// 0x00e295cc
int SWR_DATA(swrRace_MenuMaxSelection);

// 0x00e295d0
int SWR_DATA(swrRace_MenuSelectedItem);

// 0x00e360a0
uint32_t SWR_DATA(swrRace_aCrc32Table)[256];

// 0x00e9935c
int SWR_DATA(swrRace_upgradeTradeInValue);

// 0x00e9a9b4
int SWR_DATA(swrRace_inRaceMenuStackDepth);
