#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysinitialrotspeedctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysinitialrotspeedctlr.cpp)

extern "C" void* g_012026e0;

extern void* g_012026e0;

extern "C" void* __cdecl NiMemObject_OperatorNew(unsigned int);
extern char DAT_010bedbc[];

struct CtorBase_cls
{
    void ctorBase();
};

struct FUN_00c29fb0_cls
{
    void* m_vtbl;
    unsigned int unk04;
    unsigned int unk08;
    void NiPSysModifierBoolCtlr_CopyMembers(void* obj, unsigned int a1);
    void* NiPSysInitialRotSpeedCtlr_CreateClone(unsigned int a1);
};

// Allocates a 0x40-byte object, runs its base constructor, sets its vtable, passes it to NiPSysModifierBoolCtlr_CopyMembers with a1, and returns it.
// @fnv 0x00c29fb0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiPSysInitialRotSpeedCtlr::CreateClone | NiPSysInitialRotSpeedCtlr.obj | tesv_win, caller_sim, low
void* FUN_00c29fb0_cls::NiPSysInitialRotSpeedCtlr_CreateClone(unsigned int a1)
{
    FUN_00c29fb0_cls* p = (FUN_00c29fb0_cls*)NiMemObject_OperatorNew(0x40);
    if (p != 0)
    {
        ((CtorBase_cls*)p)->ctorBase();
        p->m_vtbl = (void*)&DAT_010bedbc;
    }
    else
    {
        p = 0;
    }
    this->NiPSysModifierBoolCtlr_CopyMembers(p, a1);
    return p;
}
