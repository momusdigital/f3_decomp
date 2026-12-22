#include <string.h>
#include <intrin.h>
// src/f3staging/f3blk_006c0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x006d2250
namespace f3m_006d2250 {
struct Q6d_A { void TES_Revert(int a); };
struct Q6d_B { void ProcessLists_Revert(int a); void ProcessLists_Revert_2(int a); };
struct Q6d_C { void CombatManager_Revert(int a); };
extern Q6d_A* DAT_0107a0d8;
extern Q6d_B DAT_0107c0a0;
extern Q6d_C* DAT_0108c988;
void __cdecl BGSSaveLoadGlobalData_RevertGlobals();
void __cdecl BGSSaveLoadGlobalData_RevertEffects();
void __cdecl Interface_Revert(int a);
void __cdecl FUN_0048c590(int a);
void __cdecl ActorCause_RevertActorCausesList(int a);
void __cdecl FalloutRadio_Revert(int a);
void __cdecl FUN_00c24b70(int a);
void __cdecl BGSSaveLoadGame_SaveGameWarning(const char* fmt, ...);

// pdb: BGSSaveLoadGlobalData::RevertGlobalDataRange | BGSSaveLoadGlobalData.obj | fnv360_0822_retail, ustr, medium
// pdb params: aiStart, aiEnd, abFullRevert
bool __cdecl FUN_006d2250(unsigned int type, int data, bool flag)
{
    switch (type) {
    case 2:
        DAT_0107a0d8->TES_Revert(data);
        return true;
    case 3:
        if (!flag) return false;
        BGSSaveLoadGlobalData_RevertGlobals();
        return true;
    case 4:
        DAT_0107c0a0.ProcessLists_Revert(data);
        return true;
    case 5:
        DAT_0108c988->CombatManager_Revert(data);
        return true;
    case 6:
        Interface_Revert(data);
        return true;
    case 7:
        BGSSaveLoadGlobalData_RevertEffects();
        return true;
    case 0:
        FUN_0048c590(data);
        return true;
    case 1:
    case 8:
        return false;
    case 9:
        ActorCause_RevertActorCausesList(data);
        return true;
    case 10:
        FalloutRadio_Revert(data);
        return true;
    case 11:
        FUN_00c24b70(data);
        return true;
    case 1000:
        DAT_0107c0a0.ProcessLists_Revert_2(data);
        return true;
    default:
        BGSSaveLoadGame_SaveGameWarning("DEFAULT: Unknown global data type %i in RevertGlobalData()", type);
        return false;
    }
}
}   // namespace f3m_006d2250
