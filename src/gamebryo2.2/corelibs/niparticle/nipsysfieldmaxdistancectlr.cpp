// src/gamebryo2.2/corelibs/niparticle/nipsysfieldmaxdistancectlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysfieldmaxdistancectlr.cpp)

struct NiPSysModifierFloatCtlr
{
};

struct NiPSysFieldMaxDistanceCtlr : NiPSysModifierFloatCtlr
{
    void FUN_00c2b050(float fValue);
};

// @fnv 0x00c2b050
// Proposed name (inferred, low confidence): NiPSysFieldMaxDistanceCtlr::SetModValue
void NiPSysFieldMaxDistanceCtlr::FUN_00c2b050(float fValue)
{
    float* p = (float*)(*((float**)(this + 0x3c)));
    p[0xA] = fValue;
    p[0xB] = fValue * fValue;
}

extern "C" void* __cdecl NiMemObject_OperatorNew(unsigned int);
extern char DAT_010bf354[];

struct CtorBase_cls
{
    void ctorBase();
};

struct FUN_00c2b070_cls
{
    void* m_vtbl;
    unsigned int unk04;
    unsigned int unk08;
    void NiPSysModifierBoolCtlr_CopyMembers(void* obj, unsigned int a1);
    void* NiPSysFieldMaxDistanceCtlr_CreateClone(unsigned int a1);
};

// Allocates a 0x40-byte object, runs its base constructor and sets its vtable, then passes it with a1 to NiPSysModifierBoolCtlr_CopyMembers and returns it.
// @fnv 0x00c2b070
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiPSysFieldMaxDistanceCtlr::CreateClone | NiPSysFieldMaxDistanceCtlr.obj | tesv_win, caller_sim, low
void* FUN_00c2b070_cls::NiPSysFieldMaxDistanceCtlr_CreateClone(unsigned int a1)
{
    FUN_00c2b070_cls* p = (FUN_00c2b070_cls*)NiMemObject_OperatorNew(0x40);
    if (p != 0)
    {
        ((CtorBase_cls*)p)->ctorBase();
        p->m_vtbl = (void*)&DAT_010bf354;
    }
    else
    {
        p = 0;
    }
    this->NiPSysModifierBoolCtlr_CopyMembers(p, a1);
    return p;
}
