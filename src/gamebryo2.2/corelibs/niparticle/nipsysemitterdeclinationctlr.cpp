#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysemitterdeclinationctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysemitterdeclinationctlr.cpp)

struct NiPSysEmitterDeclinationCtlr
{
    void FUN_00c2a1b0(float& fValue);
};

// @fnv 0x00c2a1b0
// Proposed name (inferred, low confidence): NiPSysInitialRotAngleCtlr::GetModValue
void __thiscall NiPSysEmitterDeclinationCtlr::FUN_00c2a1b0(float& fValue)
{
    void* p = *(void**)((char*)this + 0x3C);
    fValue = *(float*)((char*)p + 0x20);
}

namespace fnv_00c2b9b0 {
struct NiPSysEmitterDeclinationCtlr
{
    void FUN_00c2b9b0(float fValue);
};

// @fnv 0x00c2b9b0
// Proposed name (inferred, low confidence): NiPSysInitialRotAngleCtlr::SetModValue
void NiPSysEmitterDeclinationCtlr::FUN_00c2b9b0(float fValue)
{
    void* pMember = *(void**)((char*)this + 0x3c);
    *(float*)((char*)pMember + 0x20) = fValue;
}
}  // namespace fnv_00c2b9b0

struct NiObject;

__declspec(nothrow) NiObject* __cdecl NiGetViewerString_2(void* p);

struct ObjArray
{
    void* m_vtbl;
    NiObject** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
    __declspec(nothrow) void NiTArray_SetSize_3(unsigned int uiMaxSize);
    __declspec(nothrow) void NiTArray_SetAt(unsigned int uiIndex, NiObject* const& element);
    void Add(NiObject* const& element)
    {
        unsigned int uiIndex = m_usSize;
        if (uiIndex >= m_usMaxSize)
            NiTArray_SetSize_3(uiIndex + m_usGrowBy);
        NiTArray_SetAt(uiIndex, element);
    }
};

struct S_00c2b9c0_Base
{
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    S_00c2b9c0_Base() throw();
    virtual void vf0() throw();
    static void* operator new(unsigned int n) throw();
};
struct S_00c2b9c0_Obj : S_00c2b9c0_Base
{
    S_00c2b9c0_Obj() throw()
    {}
    virtual void vf0() throw();
};
struct FUN_00c2b9c0_class
{
    void NiPSysModifierBoolCtlr_CopyMembers(S_00c2b9c0_Base* obj, unsigned int a) throw();
    S_00c2b9c0_Base* CreateObject(unsigned int a) throw();
};
// Allocates a new S_00c2b9c0_Obj, initializes it via NiPSysModifierBoolCtlr_CopyMembers with a, and returns it as S_00c2b9c0_Base.
// @fnv 0x00c2b9c0
// pdb: NiPSysEmitterDeclinationCtlr::CreateClone | NiPSysEmitterDeclinationCtlr.obj | tesv_win, caller_sim, low
S_00c2b9c0_Base* FUN_00c2b9c0_class::CreateObject(unsigned int a) throw()
{
    S_00c2b9c0_Base* p = new S_00c2b9c0_Obj;
    NiPSysModifierBoolCtlr_CopyMembers(p, a);
    return p;
}
