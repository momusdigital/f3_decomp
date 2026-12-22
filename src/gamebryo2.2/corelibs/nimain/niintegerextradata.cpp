// gamebryo2.2/corelibs/nimain/niintegerextradata.cpp: NiIntegerExtraData, ExtraDataOwner (6 functions)
#include "f3_common.h"
#include "niintegerextradata_decls.h"
// Calls NiExtraData::LoadBinary then reads m_iValue from the stream.
// @fnv 0x00a99d30
// pdb: NiFloatExtraData::LoadBinary | NiFloatExtraData.obj | fnv360_0822_retail, vtable, high
// pdb params: kStream
void NiIntegerExtraData::LoadBinary(NiStream& stream)
{
    NiExtraData::LoadBinary(stream);
    stream.m_pUnderlyingStream->Read(&m_iValue);
}

extern char const* const g_01202de0_arg1;

// @fnv 0x00a99c60
// pdb: NiIntegerExtraData::GetRTTI | BSXFlags.obj | fnv360_0822_retail, vtable, medium
char const* const* __cdecl NiIntegerExtraData_GetRTTI()
{
    return &g_01202de0_arg1;
}

extern "C" void __cdecl NiExtraData_Destructor();
extern int DAT_010a0d24;

struct BSFadeNode
{
    static void* __cdecl operator new(unsigned int);
};

struct NiExtraDataShell : NiExtraData
{
    void __thiscall FUN_00a7b2e0();
};

// @fnv 0x00a99cd0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiIntegerExtraData::CreateObject | NiIntegerExtraData.obj | fnv360_0822_retail, objrun_prop, low
NiExtraData* NiIntegerExtraData_CreateObject()
{
    NiExtraData* pExtraData = static_cast<NiExtraData*>(BSFadeNode::operator new(0x10));
    if (pExtraData)
    {
        static_cast<NiExtraDataShell*>(pExtraData)->FUN_00a7b2e0();
        *reinterpret_cast<int**>(pExtraData) = &DAT_010a0d24;
        *reinterpret_cast<int*>(reinterpret_cast<char*>(pExtraData) + 0xc) = 0;
        return pExtraData;
    }
    return 0;
}

void __cdecl operator delete(void*, unsigned int);
struct FUN_00a99d00_shell
{
    void* __thiscall Destroy(unsigned int);
};
// @fnv 0x00a99d00
// pdb: NiIntegerExtraData::`scalar deleting destructor' | BSXFlags.obj | fnv360_0822_retail, vtable, high
void* __thiscall FUN_00a99d00_shell::Destroy(unsigned int auiFlags)
{
    *(int**)this = &DAT_010a0d24;
    NiExtraData_Destructor();
    if (auiFlags & 1)
        ::operator delete(this, 0x10);
    return this;
}

struct StrArr
{
    unsigned char m_pad00[8];
    unsigned short m_uiCapacity;
    unsigned short m_uiSize;
    unsigned char m_pad0C[2];
    unsigned short m_uiGrowSize;

    void __thiscall SetSize(unsigned int);
    void __thiscall SetAt(unsigned int, char*&);
};

struct A89C70StringArray : StrArr
{
};

struct A89C70Base
{
    void __thiscall GetViewerStrings(A89C70StringArray*);
};

void* __cdecl NiGetViewerString_4(void*);
char* __cdecl NiGetViewerString_6(char const*, int);

struct FUN_00a99d70_shell
{
    void __thiscall NiIntegerExtraData_GetViewerStrings(A89C70StringArray*);
};

// Appends the base viewer strings plus a formatted "m_iValue" entry to the string array, growing it as needed.
// @fnv 0x00a99d70
// pdb: NiIntegerExtraData::GetViewerStrings | NiIntegerExtraData.obj | fnv360_0822_retail, vtable, medium
// pdb params: pStrings
void FUN_00a99d70_shell::NiIntegerExtraData_GetViewerStrings(A89C70StringArray* apViewerStrings)
{
    reinterpret_cast<A89C70Base*>(this)->GetViewerStrings(apViewerStrings);

    char* pString = static_cast<char*>(NiGetViewerString_4(const_cast<char*>(g_01202de0_arg1)));

    unsigned int index = apViewerStrings->m_uiSize;
    if (index >= apViewerStrings->m_uiCapacity)
        apViewerStrings->SetSize(index + apViewerStrings->m_uiGrowSize);
    apViewerStrings->SetAt(index, pString);

    pString = NiGetViewerString_6("m_iValue", *reinterpret_cast<int*>(reinterpret_cast<char*>(this) + 0x0c));

    index = apViewerStrings->m_uiSize;
    if (index >= apViewerStrings->m_uiCapacity)
        apViewerStrings->SetSize(index + apViewerStrings->m_uiGrowSize);
    apViewerStrings->SetAt(index, pString);
}

extern "C" void* __cdecl NiMemObject_OperatorNew(unsigned int);
struct ExtraDataOwner
{
    int unk00;
    int unk04;
    int unk08;
    int m_iValue;
    void __thiscall NiExtraData_CopyMembers(NiIntegerExtraData*, unsigned int);
    NiIntegerExtraData* __thiscall NiIntegerExtraData_CreateClone(unsigned int);
};
// @fnv 0x00a99c80
// pdb: NiIntegerExtraData::CreateClone | NiIntegerExtraData.obj | fnv360_0822_retail, vtable, high
// pdb params: kCloning
// pdb: NiIntegerExtraData::CreateClone | NiIntegerExtraData.obj | fnv360_0822_retail, vtable, high (was: CreateIntegerExtraData)
NiIntegerExtraData* ExtraDataOwner::NiIntegerExtraData_CreateClone(unsigned int argument)
{
    NiIntegerExtraData* result;
    NiIntegerExtraData* allocated = (NiIntegerExtraData*)NiMemObject_OperatorNew(16);
    if (allocated != 0)
    {
        ((NiExtraDataShell*)allocated)->FUN_00a7b2e0();
        *(void**)allocated = &DAT_010a0d24;
        allocated->m_iValue = 0;
        result = allocated;
    }
    else
    {
        result = 0;
    }
    NiExtraData_CopyMembers(result, argument);
    result->m_iValue = m_iValue;
    return result;
}
