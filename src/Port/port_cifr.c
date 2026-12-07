#include "Platform/cifr.h"
#include "globals.h"
#include <string.h>

void cifr_Init(cifr_EffectSet* effects) { if (effects) memset(effects, 0, sizeof(*effects)); }
void cifr_ReinitEffects(cifr_EffectSet* effects) { (void)effects; }
int cifr_LoadProjectFile(cifr_EffectSet* effects, char* projectFile, int* slotLastIds, char** names) { (void)effects; (void)projectFile; (void)slotLastIds; (void)names; return 0; }
int cifr_LoadAllEffects(cifr_EffectSet* effects) { (void)effects; return 0; }
int cifr_ReleaseAllEffects(cifr_EffectSet* effects) { (void)effects; return 0; }
int cifr_CreateEffect(cifr_Effect* effect, char* name, HIFORCEPROJECT project) { (void)effect; (void)name; (void)project; return 0; }
int cifr_ReleaseEffect(cifr_Effect* effect, HIFORCEPROJECT project) { (void)effect; (void)project; return 0; }
int cifr_StartEffect(cifr_Effect* effect, int restart) { (void)effect; (void)restart; return 0; }
int cifr_StopEffect(cifr_Effect* effect) { (void)effect; return 0; }
int cifr_IsPlaying(cifr_Effect* effect) { (void)effect; return 0; }
int cifr_GetDirection(cifr_Effect* effect) { (void)effect; return 0; }
int cifr_SetDirection(cifr_Effect* effect, int degrees, int start) { (void)effect; (void)degrees; (void)start; return 0; }
unsigned int cifr_GetMagnitude(cifr_Effect* effect) { (void)effect; return 0; }
int cifr_SetMagnitude(cifr_Effect* effect, int percent, int start) { (void)effect; (void)percent; (void)start; return 0; }
int cifr_GetDuration(cifr_Effect* effect) { (void)effect; return 0; }
int cifr_SetDuration(cifr_Effect* effect, int durationMs, int start) { (void)effect; (void)durationMs; (void)start; return 0; }
int cifr_SetTypeSpecificParams(cifr_Effect* effect, unsigned int size, void* data, int start) { (void)effect; (void)size; (void)data; (void)start; return 0; }
int cifr_GetEffectGuid(cifr_Effect* effect, GUID* outGuid) { (void)effect; if (outGuid) memset(outGuid,0,sizeof(*outGuid)); return 0; }
int cifr_GetEffectType(cifr_Effect* effect, char* outEffType) { (void)effect; if (outEffType) *outEffType = 0; return 0; }
void cifr_ResetEffectParams(cifr_Effect* effect) { (void)effect; }
