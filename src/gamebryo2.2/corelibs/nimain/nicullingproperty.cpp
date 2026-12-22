#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/nicullingproperty.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nicullingproperty.cpp)

struct GlobalObjectO2_00a7b610;

struct BSFadeNode
{
    static void* __cdecl operator new(unsigned int);
};

struct FUN_00a8fce0_shell
{
    void* __thiscall NiSingleShaderMaterialLibrary_Constructor();
};
extern int DAT_011f5e40;

// Allocates a 0x14-byte BSFadeNode, runs its constructor, and stores the resulting pointer in DAT_011f5e40 (or 0 if allocation fails).
// @fnv 0x00a8fd80
// pdb: NiSingleShaderMaterialLibrary::_SDMInit | NiSingleShaderMaterialLibrary.obj | fnv360_0822_retail, udata + bridge(hash|call_dedup), high
void __cdecl NiSingleShaderMaterialLibrary__SDMInit()
{
    void* p = BSFadeNode::operator new(0x14);
    if (p)
    {
        FUN_00a8fce0_shell* pFadeNode = reinterpret_cast<FUN_00a8fce0_shell*>(p);
        DAT_011f5e40 = (int)pFadeNode->NiSingleShaderMaterialLibrary_Constructor();
    }
    else
    {
        DAT_011f5e40 = 0;
    }
}

extern int DAT_0109f68c;
struct NiProperty
{
    NiProperty();
    void* m_vtbl;
    int m_kPointA;
    int m_kPointB;
    int m_iThirdValue;
    int m_iFourthElementInteger;
    int m_usTrailingValue;
    unsigned short m_flags;
};
struct CloningProcess
{
    void* m_pCloneMap;
};
struct NiCullingProperty : NiProperty
{
    NiCullingProperty* CreateClone(CloningProcess& kCloning);
    void __thiscall NiProperty_CopyMembers(NiCullingProperty* p, CloningProcess& kCloning);
};
// Allocates a NiCullingProperty, initialises its vtable and flags, runs the cloning routine, then copies m_flags and returns it.
// @fnv 0x00a8f530
// pdb: NiCullingProperty::CreateClone | NiCullingProperty.obj | fnv360_1110_retail, objrun, medium
// pdb params: kCloning
NiCullingProperty* NiCullingProperty::CreateClone(CloningProcess& kCloning)
{
    NiCullingProperty* p = static_cast<NiCullingProperty*>(BSFadeNode::operator new(0x1c));
    if (p)
    {
        p->NiProperty::NiProperty();
        p->m_flags &= 0xfffe;
        p->m_vtbl = &DAT_0109f68c;
    }
    else
        p = 0;
    NiProperty_CopyMembers(p, kCloning);
    p->m_flags = m_flags;
    return p;
}

namespace fnv_00a8f650 {
struct NiBinaryStream
{
    int _0;
    int m_iPos;
    int(__cdecl* m_pfnRead)(NiBinaryStream*, void*, unsigned int, unsigned int*, unsigned int);
};
struct NiStream
{
    char _0[0x24c];
    NiBinaryStream* m_pUnderlyingStream;
};
struct NiProperty
{
    virtual void __thiscall LoadBinary(NiStream&);
    char _pad[0x14];
};
struct NiCullingProperty : NiProperty
{
    unsigned short m_usFlags;
    void __thiscall NiCullingProperty_LoadBinary(NiStream&);
};
// Calls NiProperty::LoadBinary then reads 2 bytes from the stream into m_usFlags, advancing the stream position.
// @fnv 0x00a8f650
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiCullingProperty::LoadBinary | NiCullingProperty.obj | fnv360_0822_retail, caller_sim, low
// pdb params: kStream
void __thiscall NiCullingProperty::NiCullingProperty_LoadBinary(NiStream& stream)
{
    NiProperty::LoadBinary(stream);
    NiBinaryStream* __restrict input = stream.m_pUnderlyingStream;
    unsigned int size = 2;
    input->m_iPos += input->m_pfnRead(input, &m_usFlags, 2, &size, 1);
}
}  // namespace fnv_00a8f650

extern int DAT_0109f68c;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

struct NiPropertyMem;
struct NiPropertyVTable
{
    void* reserved;
    void(__thiscall* dispose)(NiPropertyMem*);
};
struct NiPropertyMem
{
    void* vtable;
    long refs;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned short flags;

    __forceinline void DecRefCount()
    {
        if (InterlockedDecrement(&refs) == 0)
        {
            static_cast<NiPropertyVTable*>(vtable)->dispose(this);
        }
    }
    __forceinline void IncRefCount()
    {
        InterlockedIncrement(&refs);
    }
};
struct NiPointerProperty
{
    NiPropertyMem* pointer;
    __forceinline void operator=(NiPropertyMem* fresh)
    {
        if (pointer != fresh)
        {
            if (pointer)
                pointer->DecRefCount();
            pointer = fresh;
            if (pointer)
                pointer->IncRefCount();
        }
    }
};
struct GlobalObjectO2_00a7b610
{
    int unk00;
    int unk04;
    NiPointerProperty cullingProperty;
};

struct NiRefCountedObj
{
    virtual void v00();
    virtual void Destroy();
    long m_iRefCount;
};

extern NiRefCountedObj* DAT_011f5d28;

// If the global ref-counted object exists, decrements its reference count, destroys it when the count reaches zero, and clears the global pointer.
// @fnv 0x00a8f620
// pdb: NiCullingProperty::_SDMShutdown | NiCullingProperty.obj | fnv360_0822_retail, call_seq, medium
void __cdecl NiCullingProperty__SDMShutdown()
{
    if (DAT_011f5d28 != 0)
    {
        NiRefCountedObj* p = DAT_011f5d28;
        if (InterlockedDecrement(&DAT_011f5d28->m_iRefCount) == 0)
        {
            p->Destroy();
        }
        DAT_011f5d28 = 0;
    }
}

void* __cdecl FUN_00aa1070(unsigned int bytes);

struct FUN_00a7b690
{
    virtual void baseVirtual();
    FUN_00a7b690();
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
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
};

struct FNV_A90A50_ArrayBase
{
    virtual void arrayVirtual();
    void* data;
    unsigned short length;
    unsigned short allocated;
    unsigned short size;
    unsigned short capacity;
    FNV_A90A50_ArrayBase()
    {
        length = 4;
        capacity = 4;
        allocated = 0;
        size = 0;
        data = FUN_00aa1070(16);
    }
};

struct FNV_A90A50_Array : FNV_A90A50_ArrayBase
{
    virtual void arrayVirtual();
    FNV_A90A50_Array()
    {}
};

struct FUN_00a90a50 : FUN_00a7b690
{
    unsigned char unk58;
    unsigned char unk59;
    unsigned short unk5a;
    unsigned int unk5c;
    FNV_A90A50_Array member60;
    virtual void baseVirtual();
    FUN_00a90a50();
};

// Constructor that zero-initialises unk58, unk59 and unk5c and default-constructs the member60 array.
// @fnv 0x00a90a50
// pdb: NiScreenElementsData::NiScreenElementsData | NiScreenElementsData.obj | fnv360_0822_retail, caller_sim, low
FUN_00a90a50::FUN_00a90a50() : unk58(0), unk59(0), unk5c(0)
{}

class BA8F690StringArray
{
  public:
    virtual ~BA8F690StringArray();
    void SetSize(unsigned int uiMaxSize);
    void SetAt(unsigned int uiIndex, char* const& pcElement);

    unsigned int SetAtGrow(unsigned int uiIndex, char* const& pcElement)
    {
        if (uiIndex >= m_usMaxSize)
            SetSize(uiIndex + m_usGrowBy);
        SetAt(uiIndex, pcElement);
        return uiIndex;
    }
    unsigned int Add(char* const& pcElement)
    {
        return SetAtGrow(m_usSize, pcElement);
    }

    char** m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usSize;
    unsigned short m_usESize;
    unsigned short m_usGrowBy;
};

extern const char* g_pcA8F690Name;

char* __cdecl NiGetViewerString_2(const char* pcString);
char* __cdecl NiGetViewerString_3(const char* pcName, bool bValue);

class BA8F690Property
{
  public:
    void BaseGetViewerStrings(BA8F690StringArray* pkStrings);
    void GetViewerStrings(BA8F690StringArray* pkStrings);

    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned char m_ucFlags;
};

// Appends the class name and a "bCulled" string derived from bit 0 of m_ucFlags to the viewer string array.
// @fnv 0x00a8f690
// pdb: NiShadeProperty::GetViewerStrings | NiShadeProperty.obj | fnv360_0822_retail, ustr, medium
// pdb params: pkStrings
void BA8F690Property::GetViewerStrings(BA8F690StringArray* pkStrings)
{
    BaseGetViewerStrings(pkStrings);
    pkStrings->Add(NiGetViewerString_2(g_pcA8F690Name));
    bool bCulled = (m_ucFlags & 1) != 0;
    pkStrings->Add(NiGetViewerString_3("bCulled", bCulled));
}

extern int DAT_0109f68c;
inline void* __cdecl operator new(unsigned int, void* p)
{
    return p;
}
// Allocates a NiProperty, clears the low bit of the 0x18 field, sets the vtable to DAT_0109f68c, and returns it.
// @fnv 0x00a8f580
// pdb: NiCullingProperty::CreateObject | NiCullingProperty.obj | fnv360_1110_retail, objrun, medium
NiProperty* __cdecl CreateProperty()
{
    NiProperty* pProperty = (NiProperty*)BSFadeNode::operator new(0x1c);
    if (pProperty)
    {
        new (pProperty) NiProperty();
        *(unsigned short*)((char*)pProperty + 0x18) &= 0xFFFE;
        *(void**)pProperty = (void*)&DAT_0109f68c;
        return pProperty;
    }
    return 0;
}
