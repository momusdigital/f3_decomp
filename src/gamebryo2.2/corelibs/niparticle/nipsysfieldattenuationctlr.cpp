#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysfieldattenuationctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysfieldattenuationctlr.cpp)

struct NiObjectNET;
struct BaseStandIn
{
    bool NiPSysModifierCtlr_InterpTargetIsCorrectType(NiObjectNET*);
};
struct B00c1bff0
{
    void* NiParticleSystem_GetModifierByName(void*);
};
struct NiObjectNET : B00c1bff0
{
};
extern char const* const g_01202688_arg1;
struct NiPSysModifier
{
    virtual void* _v0();
    virtual void* _v1();
    virtual void* GetRTTI();
};
struct NiPSysFieldAttenuationCtlr : BaseStandIn
{
    bool InterpTargetIsCorrectType(NiObjectNET*);
};
// Calls the base check on pkTarget, resolves a NiPSysModifier from this+0x38, and returns true if its RTTI chain contains g_01202688_arg1.
// @fnv 0x00c2b290
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiPSysFieldAttenuationCtlr::InterpTargetIsCorrectType | NiPSysFieldAttenuationCtlr.obj | fnv360_0822_retail, objrun_prop, low
// pdb params: pkTarget
bool NiPSysFieldAttenuationCtlr::InterpTargetIsCorrectType(NiObjectNET* pkTarget)
{
    if (!BaseStandIn::NiPSysModifierCtlr_InterpTargetIsCorrectType(pkTarget))
        return false;
    NiPSysModifier* pkModifier = (NiPSysModifier*)pkTarget->NiParticleSystem_GetModifierByName((void*)((char*)this + 0x38));
    if (!pkModifier)
        return false;
    for (void* p = pkModifier->GetRTTI(); p; p = *(void**)((char*)p + 4))
    {
        if (p == (void*)&g_01202688_arg1)
            return true;
    }
    return false;
}

// Candidate for CreateFieldAttenuationController (0x00c2b240, 75 bytes, /MT /O2 /GS /EHsc /Gy)
// __thiscall factory: allocates 0x40 bytes, runs the base ctor (0xc32d80),
// installs the NiPSysFieldAttenuationCtlr vtable, then hands the object to
// this->NiPSysModifierBoolCtlr_CopyMembers along with the caller's NiObjectNET*. Returns the new
// object, or null (passing null through) when allocation fails.

// The game's operator new (0xaa13e0), declared under a stand-in name: the
// shared symbol map binds the global ??2@YAPAXI@Z to a placeholder address.
void* NiMemAlloc(unsigned int uiSize);
inline void* operator new(unsigned int, void* pvWhere)
{
    return pvWhere;
}

// Stand-in for the base whose ctor lives at 0xc32d80.
struct FieldCtlrBase
{
    FieldCtlrBase();
};

// Stand-in carrying the vtable the original installs (DAT_010bf554).
// fnvcheck derives the vtable address from the original image bytes.
struct AttenCtlr
{
    virtual void* _v0()
    {
        return 0;
    }
    virtual void* _v1()
    {
        return 0;
    }
    virtual void* _v2()
    {
        return 0;
    }
    unsigned char _pad[0x40 - 4];
};

struct Owner
{
    void NiPSysModifierBoolCtlr_CopyMembers(AttenCtlr* pCtlr, NiObjectNET* pArg);
    NiPSysFieldAttenuationCtlr* CreateFieldAttenuationController(NiObjectNET* pArg);
};

// Allocates and constructs an AttenCtlr, passes it with pArg to NiPSysModifierBoolCtlr_CopyMembers, and returns it as a NiPSysFieldAttenuationCtlr.
// @fnv 0x00c2b240
// pdb: NiPSysFieldAttenuationCtlr::CreateClone | NiPSysFieldAttenuationCtlr.obj | fnv360_0721_retail, objopen_prop, low
// pdb params: kCloning
NiPSysFieldAttenuationCtlr* Owner::CreateFieldAttenuationController(NiObjectNET* pArg)
{
    AttenCtlr* pCtlr = (AttenCtlr*)NiMemAlloc(sizeof(AttenCtlr));
    if (pCtlr)
    {
        new (pCtlr) FieldCtlrBase;
        new (pCtlr) AttenCtlr;
    }
    else
    {
        pCtlr = 0;
    }
    this->NiPSysModifierBoolCtlr_CopyMembers(pCtlr, pArg);
    return (NiPSysFieldAttenuationCtlr*)pCtlr;
}
