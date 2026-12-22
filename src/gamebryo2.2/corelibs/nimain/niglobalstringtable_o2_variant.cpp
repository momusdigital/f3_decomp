#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/niglobalstringtable_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "niglobalstringtable_decls.h"
// 1 Nov: the base unit's #pragma optimize lines removed here (they turned /O2 off for every function added; 0x00a5b630)

struct P03MM
{
    void* Allocate(unsigned int);
};
extern P03MM g_memoryManager;
NiGlobalStringTable* __fastcall FUN_00a5b530(NiGlobalStringTable* allocatedTable);

// @fnv 0x00a5b630
// pdb: NiGlobalStringTable::_SDMInit | NiGlobalStringTable.obj | fnv360_0822_retail, call_gap, medium
void NiGlobalStringTable__SDMInit()
{
    NiGlobalStringTable* allocatedTable = static_cast<NiGlobalStringTable*>(g_memoryManager.Allocate(0x2100));
    if (allocatedTable)
    {
        DAT_011f42c0 = FUN_00a5b530(allocatedTable);
        return;
    }
    DAT_011f42c0 = 0;
}
