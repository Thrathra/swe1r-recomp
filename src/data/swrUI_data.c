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

// 0x004accd8
double SWR_DATA(swrUI_designWidthRecip) = 0.003125;

// 0x004b204c
int SWR_DATA(swrUI_audioSnapshotHiResSound) = 1;

// 0x004b2050
int SWR_DATA(swrUI_audioSnapshotSound) = 1;

// 0x004b5d7c
int SWR_DATA(swrUI_confirmDialogDone) = 1;

// 0x004b5d80
int SWR_DATA(swrUI_muteNextButtonHoverSound) = 1;

// 0x004b5d84
unsigned int SWR_DATA(swrUI_pageTransitionStartTime) = 0xffffffff;

// 0x004b5d88
float SWR_DATA(swrUI_textPulse) = 40.0f;

// 0x004d5534
int SWR_DATA(swrUI_mappingsSavedUiInputActive);

// 0x004d5538
swrUI_unk*SWR_DATA(swrUI_mappingsPage);

// 0x004d553c
swrUI_unk*SWR_DATA(swrUI_audioSettingsPage);

// 0x004d5540
swrUI_unk*SWR_DATA(swrUI_forceFeedbackPage);

// 0x004d5544
int SWR_DATA(swrUI_mappingsPageId);

// 0x004d5548
swrUI_unk*SWR_DATA(swrUI_videoSettingsPage);

// 0x004d554c
int SWR_DATA(swrUI_settingsDirty);

// 0x004d5550
swrUI_unk*SWR_DATA(swrUI_configPrevSelectedFile);

// 0x004d5554
int SWR_DATA(swrUI_forceFeedbackPageId);

// 0x004d5558
int SWR_DATA(swrUI_videoSettingsPageId);

// 0x004d555c
swrUI_unk*SWR_DATA(swrUI_profilePrevSelectedItem);

// 0x004d5560
int SWR_DATA(swrUI_audioSettingsPageId);

// 0x004d556c
int SWR_DATA(swrUI_audioSettingsSnapshotPending);

// 0x004d5570
int SWR_DATA(swrUI_mainMenuDialog);

// 0x004d5574
swrUI_unk*SWR_DATA(swrUI_profileList);

// 0x004d5578
swrUI_unk*SWR_DATA(swrUI_profileSelectedItem);

// 0x004d557c
swrUI_unk*SWR_DATA(swrUI_profileNameEntry);

// 0x004d5580
swrUI_unk*SWR_DATA(swrUI_profileSelectPage);

// 0x004d5584
swrUI_unk*SWR_DATA(swrUI_profileCurrentPlayerLabel);

// 0x004d5588
float SWR_DATA(swrUI_profileLoadCooldown);

// 0x004d558c
int SWR_DATA(swrUI_profileShowLabelPending);

// 0x004d5590
swrUI_unk*SWR_DATA(swrUI_configFileList);

// 0x004d5594
swrUI_unk*SWR_DATA(swrUI_configSelectedFile);

// 0x004d5598
swrUI_unk*SWR_DATA(swrUI_configNameEntry);

// 0x004d559c
swrUI_unk*SWR_DATA(swrUI_configFilesPage);

// 0x004d55a0
swrUI_unk*SWR_DATA(swrUI_configLoadButton);

// 0x004d55a4
int SWR_DATA(swrUI_configSelectedIsPreset);

// 0x004d55a8
int SWR_DATA(swrUI_mappingsPopPending);

// 0x004d55b0
int SWR_DATA(swrUI_videoSettingsClosePending);

// 0x004d55b4
int SWR_DATA(swrUI_audioSettingsClosePending);

// 0x004d55b8
int SWR_DATA(swrUI_sfxVolumeChanged);

// 0x004d55bc
int SWR_DATA(swrUI_musicVolumeChanged);

// 0x004d55c0
int SWR_DATA(swrUI_soundGainChanged);

// 0x004d55c4
int SWR_DATA(swrUI_forceFeedbackClosePending);

// 0x004d55c8
int SWR_DATA(swrUI_moneyHintShown);

// 0x004d6b70
int SWR_DATA(swrUI_progressBarY);

// 0x004d6b74
int SWR_DATA(swrUI_progressBarX);

// 0x004d6bd8
int SWR_DATA(swrUI_progressBarHeight);

// 0x004d6bdc
int SWR_DATA(swrUI_progressBarWidth);

// 0x004d6c64
int SWR_DATA(swrUI_progressBar_unk);

// 0x004d79f0
int SWR_DATA(swrUI_caretX);

// 0x004d79f4
int SWR_DATA(swrUI_navAxisXPrev);

// 0x004d7c4c
int SWR_DATA(swrUI_caretY);

// 0x004d7c50
int SWR_DATA(swrUI_radioGroupNextValue);

// 0x004d7c54
int SWR_DATA(swrUI_radioGroupOpen);

// 0x004d7c58
int SWR_DATA(swrUI_navAxisYPrev);

// 0x004d7c5c
int SWR_DATA(swrUI_sliderClickX);

// 0x004d8160
swrUITimer SWR_DATA(swrUI_timers)[10];

// 0x004d8200
float SWR_DATA(swrUI_initJoyAxisY);

// 0x004d820c
int SWR_DATA(swrUI_textEntrySavedCursorCount);

// 0x004d8210
int SWR_DATA(swrUI_rootElementStorage)[348];

// 0x004d8780
int SWR_DATA(swrUI_caretH);

// 0x004d8784
uint32_t SWR_DATA(swrUI_caretBlinkTimer);

// 0x004d8788
int SWR_DATA(swrUI_caretW);

// 0x004d878c
swrUI_unk*SWR_DATA(swrUI_unk4_ptr);

// 0x004d8790
swrUI_unk*SWR_DATA(swrUI_unk5_ptr);

// 0x004d8794
swrUI_unk*SWR_DATA(swrUI_focusedElement);

// 0x004d8798
swrUI_unk*SWR_DATA(swrUI_pageInitialFocus);

// 0x004d87a4
int SWR_DATA(swrUI_pageStackDepth);

// 0x004d87a8
int SWR_DATA(swrUI_pageTransitionActive);

// 0x004d87ac
int SWR_DATA(swrUI_confirmDialogResult);

// 0x004d87b0
int SWR_DATA(swrUI_confirmDialogModal);

// 0x004d87b4
swrUI_unk*SWR_DATA(swrUI_confirmDialog);

// 0x004d87b8
swrUI_unk*SWR_DATA(swrUI_confirmDialogParent);

// 0x004d87bc
int SWR_DATA(swrUI_caretEnabled);

// 0x004d87c0
int SWR_DATA(swrUI_caretVisible);

// 0x004d87c4
tHashTable*SWR_DATA(swrUI_elementHashtable_Maybe);

// 0x004d87d0
char SWR_DATA(swrUI_textEntryOriginalText)[1024];

// 0x004d8bd0
int SWR_DATA(swrUI_inputSuppressFlags);

// 0x004d8bd4
swrUI_unk*SWR_DATA(swrUI_prevPage);

// 0x004d8bd8
int SWR_DATA(swrUI_pageTransitionsEnabled);

// 0x004d8bdc
int SWR_DATA(swrUI_pendingInputDown);

// 0x004d8be0
int SWR_DATA(swrUI_pendingInputPressed);

// 0x004d8be4
int SWR_DATA(swrUI_suppressBackPop);

// 0x0050c584
float SWR_DATA(swrUI_menuArrowAlphaLeft);

// 0x0050c908
int SWR_DATA(swrUI_localPlayersInputDownBitset)[4];

// 0x0050c918
int SWR_DATA(swrUI_localPlayersInputPressedBitset)[4];

// 0x0050c970
int SWR_DATA(swrUI_menuHorizontalDir)[4];

// 0x0050c980
int SWR_DATA(swrUI_menuVerticalDir)[4];

// 0x00e295c0
uint32_t SWR_DATA(swrUI_menuScrolled);
