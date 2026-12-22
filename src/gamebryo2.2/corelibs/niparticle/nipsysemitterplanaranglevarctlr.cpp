// src/gamebryo2.2/corelibs/niparticle/nipsysemitterplanaranglevarctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterplanaranglevarctlr.cpp)

struct NiPSysEmitterPlanarAngleVarCtlr
{
    void __thiscall FUN_00c2b470(float fValue);
};

// @fnv 0x00c2b470
// pdb: NiPSysEmitterPlanarAngleVarCtlr::SetTargetFloatValue | NiPSysEmitterPlanarAngleVarCtlr.obj | tesv_win, objrun_open, low
void __thiscall NiPSysEmitterPlanarAngleVarCtlr::FUN_00c2b470(float fValue)
{
    *(float*)(*(int*)(this + 0x3c) + 0x2c) = fValue;
}

namespace fnv_00c2a8b0 {
struct NiPSysModifierFloatCtlr
{
    char _pad[0x2c];
    float m_fValue;  // +0x2c
};

struct NiPSysEmitterPlanarAngleVarCtlr
{
    char _pad[0x3c];
    NiPSysModifierFloatCtlr* m_pkFloatCtlr;  // +0x3c
    void FUN_00c2a8b0(float& rfValue);
};

// @fnv 0x00c2a8b0
// pdb: NiPSysGravityStrengthCtlr::SetTargetFloatValue | NiPSysGravityStrengthCtlr.obj | tesv_win, objrun_open, low
void NiPSysEmitterPlanarAngleVarCtlr::FUN_00c2a8b0(float& rfValue)
{
    rfValue = m_pkFloatCtlr->m_fValue;
}
}  // namespace fnv_00c2a8b0

struct NiMemObject
{
    static void* __cdecl operator new(unsigned int);
};
struct CloneShell;
struct FUN_00c32d80
{
    virtual void base0();
    FUN_00c32d80();
    void NiPSysModifierBoolCtlr_CopyMembers(CloneShell*, void*);
};
struct CloneShell : FUN_00c32d80
{
    virtual ~CloneShell() throw();
};
inline void* __cdecl operator new(unsigned int, void* memory)
{
    return memory;
}
struct C_00c2b480 : FUN_00c32d80
{
    CloneShell* NiPSysEmitterPlanarAngleVarCtlr_CreateClone(void* volatile argument);
};
// Allocates a 0x40-byte CloneShell, constructs it, passes the argument to NiPSysModifierBoolCtlr_CopyMembers, and returns the clone or null.
// @fnv 0x00c2b480
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiPSysEmitterPlanarAngleVarCtlr::CreateClone | NiPSysEmitterPlanarAngleVarCtlr.obj | tesv_win, caller_sim, low
CloneShell* C_00c2b480::NiPSysEmitterPlanarAngleVarCtlr_CreateClone(void* volatile argument)
{
    CloneShell* clone = (CloneShell*)NiMemObject::operator new(0x40);
    if (clone)
    {
        new ((void*)clone) CloneShell;
        NiPSysModifierBoolCtlr_CopyMembers(clone, argument);
    }
    else
    {
        void* processCopy = argument;
        clone = 0;
        NiPSysModifierBoolCtlr_CopyMembers(clone, processCopy);
    }
    return clone;
}
