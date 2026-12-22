// src/gamebryo2.2/corelibs/niparticle/nipsysfieldmagnitudectlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysfieldmagnitudectlr.cpp)

struct NiPSysModifierFloatCtlr
{
};

struct NiPSysFieldMagnitudeCtlr : NiPSysModifierFloatCtlr
{
    void __thiscall FUN_00c29ea0(float& fValue);
};

// @fnv 0x00c29ea0
// Proposed name (inferred, low confidence): NiPSysInitialRotSpeedVarCtlr::GetModValue
void __thiscall NiPSysFieldMagnitudeCtlr::FUN_00c29ea0(float& fValue)
{
    fValue = *(float*)(*(NiPSysModifierFloatCtlr**)((char*)this + 0x3C) + 0x1C);
}

struct NiPSysFieldMagnitudeCtlr_shell : NiPSysFieldMagnitudeCtlr
{
    void __thiscall FUN_00c2b150(float value);
};

// @fnv 0x00c2b150
// Proposed name (inferred, low confidence): NiPSysInitialRotSpeedVarCtlr::SetModValue
void __thiscall NiPSysFieldMagnitudeCtlr_shell::FUN_00c2b150(float value)
{
    ((float*)*(int*)((char*)this + 0x3c))[7] = value;
}

struct Base
{
    int unk04;
    Base() throw();
    virtual void vf();
};

struct Node : Base
{
    int unk08[14];
    static void* operator new(unsigned int size) throw();
    Node() throw()
    {}
    virtual void vf();
};

struct Owner
{
    void NiPSysModifierBoolCtlr_CopyMembers(Node* node, int arg);
    Node* NiPSysFieldMagnitudeCtlr_CreateClone(int arg);
};

// @fnv 0x00c2b160
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiPSysFieldMagnitudeCtlr::CreateClone | NiPSysFieldMagnitudeCtlr.obj | tesv_win, caller_sim, low
Node* Owner::NiPSysFieldMagnitudeCtlr_CreateClone(int arg)
{
    Node* node = new Node();
    NiPSysModifierBoolCtlr_CopyMembers(node, arg);
    return node;
}
