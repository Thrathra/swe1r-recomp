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

// 0x004b2030
swrConfig_DEVICE SWR_DATA(swrConfig_currentInputDeviceType) = -1;

// 0x004b2910
int SWR_DATA(swrConfig_FORCE_ENABLED) = 1;

// 0x004b2944
int SWR_DATA(swrConfig_joystick_enabled) = 1;

// 0x004b2948
int SWR_DATA(swrConfig_keyboard_enabled) = 1;

// 0x004b4ae8
int SWR_DATA(swrConfig_defaultForceConfig)[8] = {3, 3, 2, 2, 2, 2, 1, 1};

// 0x004d6b38
int SWR_DATA(swrConfig_mouse_enabled);

// 0x00528500
char SWR_DATA(swrConfig_buffer)[0x1000];

// 0x00ec83e0
int SWR_DATA(swrConfig_FORCE_STRENGTH);

// 0x00ec83e4
int SWR_DATA(swrConfig_FORCE_AUTOCENTER);

// 0x00ec83e8
int SWR_DATA(swrConfig_FORCE_COLLISIONS);

// 0x00ec83ec
int SWR_DATA(swrConfig_FORCE_DAMAGE);

// 0x00ec83f0
int SWR_DATA(swrConfig_FORCE_TERRAIN);

// 0x00ec83f4
int SWR_DATA(swrConfig_FORCE_PODACTIONS);

// 0x00ec83f8
int SWR_DATA(swrConfig_FORCE_GFORCES);

// 0x00ec83fc
int SWR_DATA(swrConfig_FORCE_ENGINERUMBLE);

// 0x00ec86a0
int SWR_DATA(swrConfig_VIDEO_REFLECTIONS);

// 0x00ec86a4
int SWR_DATA(swrConfig_VIDEO_ZEFFECTS);

// 0x00ec86a8
int SWR_DATA(swrConfig_VIDEO_DYNAMIC_LIGHTING);

// 0x00ec86ac
int SWR_DATA(swrConfig_VIDEO_VSYNC);

// 0x00ec86b0
int SWR_DATA(swrConfig_VIDEO_LENSFLARE);

// 0x00ec86b4
int SWR_DATA(swrConfig_VIDEO_ENGINEEXHAUST);

// 0x00ec86b8
int SWR_DATA(swrConfig_VIDEO_TEXTURE_RES);

// 0x00ec86bc
int SWR_DATA(swrConfig_VIDEO_MODEL_DETAIL);

// 0x00ec86c0
int SWR_DATA(swrConfig_VIDEO_DRAWDISTANCE);

// 0x00ec878c
int SWR_DATA(swrConfig_mouseNbAxis);

// 0x00ec879c
int SWR_DATA(swrConfig_joystickNbButtons);
