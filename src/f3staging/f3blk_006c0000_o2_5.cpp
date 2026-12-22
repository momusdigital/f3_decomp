#include <string.h>
#include <intrin.h>
// src/f3staging/f3blk_006c0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x006d1320
namespace f3m_006d1320 {
struct Buffer446 {
    unsigned int unk00, unk04, unk08, unk0C;
    void FUN_006e05d0();
    void BGSLoadGameBuffer_Destructor();
    Buffer446() { FUN_006e05d0(); }
    ~Buffer446() { BGSLoadGameBuffer_Destructor(); }
};

extern "C" void __cdecl BGSSaveLoadGame_SaveGameWarning(const char* fmt, ...);
void __cdecl Interface_FinishLoadGame(Buffer446* buffer);
void __cdecl FalloutRadio_FinishLoadGame(Buffer446* buffer);
struct Sub436500 {
    void TES_FinishLoadGame(Buffer446* buffer);
};
extern Sub436500* DAT_0107a0d8;
struct Sub7a7ba0 {
    void CombatManager_FinishLoadGame(Buffer446* buffer);
};
extern Sub7a7ba0* DAT_0108c988;

// pdb: BGSSaveLoadGlobalData::FinishLoadGlobalDataRange | BGSSaveLoadGlobalData.obj | fnv360_0822_retail, ustr, medium
// pdb params: aiStart, aiEnd
bool __cdecl BGSSaveLoadGlobalData_FinishLoadGlobalDataRange(unsigned int type, Buffer446* buffer)
{
    switch (type) {
    case 0:
        return false;
    case 1:
        return false;
    case 2:
        DAT_0107a0d8->TES_FinishLoadGame(buffer);
        return true;
    case 3:
        return false;
    case 4:
        return false;
    case 5:
        DAT_0108c988->CombatManager_FinishLoadGame(buffer);
        return true;
    case 6:
        Interface_FinishLoadGame(buffer);
        return true;
    case 7:
        return false;
    case 8:
        return false;
    case 9:
        return false;
    case 10:
        FalloutRadio_FinishLoadGame(buffer);
        return true;
    case 11:
        return false;
    case 1000:
        return false;
    default:
        BGSSaveLoadGame_SaveGameWarning("DEFAULT: Unknown global data type %i in FinishLoadGlobalData()", type);
        return false;
    }
}
}   // namespace f3m_006d1320
