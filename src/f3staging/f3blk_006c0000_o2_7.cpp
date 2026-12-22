#include <string.h>
#include <intrin.h>
// src/f3staging/f3blk_006c0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x006d1c50
namespace f3m_006d1c50 {
namespace task1849 {
struct Buffer;
struct World {void TES_SaveGame_2(Buffer*);};extern World* DAT_0107a0d8;
struct Manager {void ProcessLists_SaveGame(Buffer*);void FUN_0078c030(Buffer*);};extern Manager DAT_0107c0a0;
struct Spaces {void CombatManager_SaveGame(Buffer*);};extern Spaces* DAT_0108c988;
struct Sky {void Sky_SaveGame_2(Buffer*);};Sky* __cdecl Sky_GetInstance();
void __cdecl BGSSaveLoadGlobalData_SaveLocationData(Buffer*);void __cdecl BGSSaveLoadGlobalData_SaveGlobals(Buffer*);void __cdecl Interface_SaveGame_2(Buffer*);
void __cdecl BGSSaveLoadGlobalData_SaveEffects(Buffer*);void __cdecl MiscStatManager_SaveGame(Buffer*);void __cdecl ActorCause_SaveActorCausesList(Buffer*);
void __cdecl FalloutRadio_SaveGame(Buffer*);void __cdecl FalloutAudio_SaveGame(Buffer*);void __cdecl BGSSaveLoadGame_SaveGameWarning(const char*,...);
// pdb: BGSSaveLoadGlobalData::SaveGlobalData | BGSSaveLoadGlobalData.obj | fnv360_0822_retail, call_seq, medium
// pdb params: aiGlobalDataType, apSaveGameBuffer
bool __cdecl BGSSaveLoadGlobalData_SaveGlobalData(unsigned type,Buffer* buffer){
switch(type){
case 1:BGSSaveLoadGlobalData_SaveLocationData(buffer);return true;
case 2:DAT_0107a0d8->TES_SaveGame_2(buffer);return true;
case 3:BGSSaveLoadGlobalData_SaveGlobals(buffer);return true;
case 4:DAT_0107c0a0.ProcessLists_SaveGame(buffer);return true;
case 5:DAT_0108c988->CombatManager_SaveGame(buffer);return true;
case 6:Interface_SaveGame_2(buffer);return true;
case 7:BGSSaveLoadGlobalData_SaveEffects(buffer);return true;
case 0:MiscStatManager_SaveGame(buffer);return true;
case 8:Sky_GetInstance()->Sky_SaveGame_2(buffer);return true;
case 9:ActorCause_SaveActorCausesList(buffer);return true;
case 10:FalloutRadio_SaveGame(buffer);return true;
case 11:FalloutAudio_SaveGame(buffer);return true;
case 1000:DAT_0107c0a0.FUN_0078c030(buffer);return true;
default:BGSSaveLoadGame_SaveGameWarning("SAVELOAD: Unknown global data type %i in SaveGlobalData()",type);return false;
}}
}
}   // namespace f3m_006d1c50
