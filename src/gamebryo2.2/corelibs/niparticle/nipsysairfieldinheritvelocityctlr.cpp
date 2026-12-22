#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysairfieldinheritvelocityctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysairfieldinheritvelocityctlr.cpp)

struct NiPSysModifierFloatCtlr
{
    float m_fValue;
};

struct NiPSysAirFieldInheritVelocityCtlr : NiPSysModifierFloatCtlr
{
    void FUN_00c30640(float& fValue);
};

// @fnv 0x00c30640
// pdb: NiPSysAirFieldInheritVelocityCtlr::GetTargetFloatValue | NiPSysAirFieldInheritVelocityCtlr.obj | tesv_win, objrun_open, low
void __thiscall NiPSysAirFieldInheritVelocityCtlr::FUN_00c30640(float& fValue)
{
    float* p = *(float**)((char*)this + 0x3c);
    fValue = p[0x5c / 4];
}

struct S_00c30650_Mod
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    int unk48;
    int unk4C;
    int unk50;
    int unk54;
    int unk58;
    float m_fNormalizedValue;
    void Set(float f)
    {
        if (0.0 > f)
            f = 0.0f;
        if (1.0 < f)
            f = 1.0f;
        m_fNormalizedValue = f;
    }
};
struct S_00c30650
{
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    S_00c30650_Mod* m_pkTargetModifier;
    void SetModValue(float fValue);
};
// Clamps fValue to [0,1] via the modifier's Set and stores it.
// @fnv 0x00c30650
// pdb: NiPSysAirFieldInheritVelocityCtlr::SetTargetFloatValue | NiPSysAirFieldInheritVelocityCtlr.obj | tesv_win, hash, low
void S_00c30650::SetModValue(float fValue)
{
    m_pkTargetModifier->Set(fValue);
}

extern "C" char DAT_010c05e4;
extern "C" void* __cdecl NiMemObject_OperatorNew(unsigned int size);

struct SpawnedCtlr
{
    void FUN_00c32d80();
    virtual void v00();
};

struct SpawnedHost
{
    void NiPSysModifierBoolCtlr_CopyMembers(SpawnedCtlr* obj, void* a1);
    SpawnedCtlr* CreateSpawnedCtlr(void* a1);
};

// Allocates a 0x40-byte SpawnedCtlr, initialises it, passes it to NiPSysModifierBoolCtlr_CopyMembers with a1, and returns it.
// @fnv 0x00c306a0
// pdb: NiPSysAirFieldInheritVelocityCtlr::CreateClone | NiPSysAirFieldInheritVelocityCtlr.obj | tesv_win, caller_sim, low
SpawnedCtlr* SpawnedHost::CreateSpawnedCtlr(void* a1)
{
    SpawnedCtlr* obj = (SpawnedCtlr*)NiMemObject_OperatorNew(0x40);
    if (obj != 0)
    {
        obj->FUN_00c32d80();
        *(void* volatile*)obj = &DAT_010c05e4;
    }
    else
    {
        obj = 0;
    }
    this->NiPSysModifierBoolCtlr_CopyMembers(obj, a1);
    return obj;
}
