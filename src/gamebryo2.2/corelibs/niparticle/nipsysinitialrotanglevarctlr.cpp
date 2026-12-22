#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysinitialrotanglevarctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysinitialrotanglevarctlr.cpp)

extern "C" void* g_012026e8;

// @fnv 0x00c2a080
// pdb: NiMaterialColorController::GetRTTI | NiMaterialColorController.obj | fnv360_0822_retail, objrun_prop, low
void* __cdecl FUN_00c2a080()
{
    return &g_012026e8;
}

extern "C" void* __cdecl NiMemObject_OperatorNew(unsigned int uiSize);
extern "C" char DAT_010beebc;

struct Item
{
    void* m_pkVtbl;
    void FUN_00c32d80();
};

struct Creator
{
    void NiPSysModifierBoolCtlr_CopyMembers(Item* pkItem, int iArg);
    Item* CreateItem(int iArg);
};

// Allocates a 0x40-byte Item, initialises it, sets its vtable, passes it to NiPSysModifierBoolCtlr_CopyMembers with iArg, and returns it.
// @fnv 0x00c2a0c0
// pdb: NiPSysInitialRotAngleVarCtlr::CreateClone | NiPSysInitialRotAngleVarCtlr.obj | tesv_win, caller_sim, low
Item* Creator::CreateItem(int iArg)
{
    Item* pkItem = (Item*)NiMemObject_OperatorNew(0x40);
    if (pkItem)
    {
        pkItem->FUN_00c32d80();
        pkItem->m_pkVtbl = &DAT_010beebc;
    }
    else
    {
        pkItem = 0;
    }
    NiPSysModifierBoolCtlr_CopyMembers(pkItem, iArg);
    return pkItem;
}

struct C2A110RTTI
{
    const char* m_pcName;
    const C2A110RTTI* m_pBaseRTTI;

    const char* GetName() const
    {
        return m_pcName;
    }
};

struct C2A110StringArray
{
    virtual ~C2A110StringArray();

    char** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;

    void SetSize(unsigned int uiMaxSize);
    void SetAt(unsigned int uiIndex, char*& element);

    unsigned int SetAtGrow(unsigned int uiIndex, char*& element)
    {
        if (uiIndex >= m_usMaxSize)
            SetSize(uiIndex + m_usGrowBy);
        SetAt(uiIndex, element);
        return uiIndex;
    }

    unsigned int Add(char*& element)
    {
        return SetAtGrow(m_usSize, element);
    }
};

extern "C" char* __cdecl NiGetViewerString_2(const char* pcText);

struct C2A110Base
{
    void FUN_00c32f60(C2A110StringArray* pkStrings);
};

struct C2A110Object : C2A110Base
{
    static C2A110RTTI ms_kRTTI;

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
    float m_fFrequency;

    void AppendRTTIName(C2A110StringArray* pkStrings);
};

// @fnv 0x00c2a110
// pdb: bhkExtendedMeshShape::GetViewerStrings | bhkExtendedMeshShape.obj | fnv360_0822_retail, caller_sim, low
// pdb params: apStrings
void C2A110Object::AppendRTTIName(C2A110StringArray* pkStrings)
{
    C2A110Base::FUN_00c32f60(pkStrings);
    char* pcString = NiGetViewerString_2(ms_kRTTI.GetName());
    pkStrings->Add(pcString);
}
