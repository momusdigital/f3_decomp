#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysemitterlifespanctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterlifespanctlr.cpp)

struct NiPSysModifierFloatCtlr
{
    void* m_pUserData;
};

struct NiPSysEmitterLifeSpanCtlr : NiPSysModifierFloatCtlr
{
    void __thiscall FUN_00c2b660(float& fValue);
};

// @fnv 0x00c2b660
// Proposed name (inferred, low confidence): NiPSysEmitterLifeSpanCtlr::GetModValue
void __thiscall NiPSysEmitterLifeSpanCtlr::FUN_00c2b660(float& fValue)
{
    void* p = *(void**)((char*)this + 0x3c);
    fValue = *(float*)((char*)p + 0x48);
}

namespace fnv_00c2b670 {
struct NiPSysModifierFloatCtlr
{
    float m_fTargetValue;
};

struct NiPSysEmitterLifeSpanCtlr : NiPSysModifierFloatCtlr
{
    void* m_pSomething;
    void FUN_00c2b670(float fValue);
};

// @fnv 0x00c2b670
// Proposed name (inferred, low confidence): NiPSysEmitterLifeSpanCtlr::SetModValue
void NiPSysEmitterLifeSpanCtlr::FUN_00c2b670(float fValue)
{
    void* p = *(void**)((char*)this + 0x3c);
    float* f = (float*)((char*)p + 0x48);
    *f = fValue;
}
}  // namespace fnv_00c2b670

class C2B680Base
{
  public:
    C2B680Base() throw();
    virtual ~C2B680Base();

    static void* operator new(unsigned int uiSize);
    static void operator delete(void* pvMem);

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
};

class C2B680Object : public C2B680Base
{
  public:
    C2B680Object() throw()
    {}
    virtual ~C2B680Object();

    void CopyMemberData(C2B680Object* pkDest, void* pvCloning);
    C2B680Object* NiPSysEmitterLifeSpanCtlr_CreateClone(void* pvCloning);
};

// @fnv 0x00c2b680
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiPSysEmitterLifeSpanCtlr::CreateClone | NiPSysEmitterLifeSpanCtlr.obj | tesv_win, caller_sim, low
C2B680Object* C2B680Object::NiPSysEmitterLifeSpanCtlr_CreateClone(void* pvCloning)
{
    C2B680Object* pkClone = new C2B680Object;
    CopyMemberData(pkClone, pvCloning);
    return pkClone;
}
