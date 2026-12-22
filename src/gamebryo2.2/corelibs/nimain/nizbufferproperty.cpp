// gamebryo2.2/corelibs/nimain/nizbufferproperty.cpp: NiAlphaProperty, AlphaPropInit_cls (11 functions)
#include "f3_common.h"
#include "nizbufferproperty_decls.h"
// @fnv 0x00a9b480
// pdb: NiAVObject::GetSortObject | NiAlphaAccumulator.obj | fnv360_0822_debug, objrun_open, low, conflict (skyrim: NiAlphaAccumulator::NiAlphaAccumulator)
NiAlphaProperty::NiAlphaProperty()
{
    flag1 = 0;
    flag2 = 0;
    *(unsigned int*)this = (unsigned int)&kVtbl_NiAlphaAccumulator;
    enabled = 1;
}

extern char const* const g_011f4454_arg1;

// @fnv 0x00a5fc80
// pdb: bhkHingeConstraint::GetRTTI | MissileProjectile.obj | fnv360_0822_retail, udata + bridge(vtable_prefix|vtable) + skyrim(udata), high
char const* const* __cdecl bhkHingeConstraint_GetRTTI()
{
    return &g_011f4454_arg1;
}

extern "C" void* g_011f5ecc;

// @fnv 0x00a950d0
// pdb: NiMaterial::GetRTTI | NiMaterial.obj | fnv360_0822_retail, udata + bridge(vtable|udata), high
void* __cdecl NiMaterial_GetRTTI()
{
    return &g_011f5ecc;
}

// @fnv 0x00a950e0
// pdb: CombatProcedureHideFromTarget::GetType | CombatProcedureHideFromTarget.obj | fnv360_0822_retail, vtable, medium
int __cdecl FUN_00a950e0()
{
    return 9;
}

struct FUN_00a62140_shell
{
    bool NiSequenceStreamHelper_IsEqual(void* other);
};

struct FUN_00a5f480_cls
{
    bool IsEquivalent(void* other);
};

// @fnv 0x00a5f480
// Proposed name (inferred, medium confidence): NiZBufferProperty::IsEqual
bool FUN_00a5f480_cls::IsEquivalent(void* other)
{
    if (!reinterpret_cast<FUN_00a62140_shell*>(this)->NiSequenceStreamHelper_IsEqual(other))
    {
        goto fail;
    }

    unsigned char* selfFlags = reinterpret_cast<unsigned char*>(this) + 0x18;
    unsigned char* rhsFlags = reinterpret_cast<unsigned char*>(other) + 0x18;

    if (((*rhsFlags ^ *selfFlags) & 1) != 0)
    {
        goto fail;
    }

    unsigned short rhsWord = *reinterpret_cast<unsigned short*>(rhsFlags);
    unsigned short selfWord = *reinterpret_cast<unsigned short*>(selfFlags);
    unsigned char selfShift = (unsigned char)selfWord >> 1;
    unsigned char rhsShift = (unsigned char)(rhsWord >> 1);
    if (((rhsShift ^ selfShift) & 1) != 0)
    {
        goto fail;
    }

    unsigned char diffLo = (unsigned char)(rhsWord ^ selfWord);
    if ((diffLo & 0x3c) == 0)
    {
        return true;
    }
    if (1)
    {
        goto fail;
    }
    return true;

fail:
    return false;
}

struct CloningProcess;

class A5F510Property
{
  public:
    static void* operator new(unsigned int stSize);
    static void operator delete(void* p);

    __declspec(nothrow) A5F510Property();
    virtual void vfunc00();

    void CopyMemberData(A5F510Property* pkDest, CloningProcess& kCloning);

    int m_uiRefCount;
    int unk08;
    void* m_pkClonedTarget;
    int unk10;
    int unk14;
};

void __stdcall CreateVertexBufferSet(A5F510Property* pkObject, CloningProcess& kCloning);

class A5F510FlagProperty : public A5F510Property
{
  public:
    A5F510FlagProperty()
    {
        m_usFlags = 0xf;
    }
    virtual void vfunc00();

    A5F510Property* NiZBufferProperty_CreateClone(CloningProcess& kCloning);

    unsigned short m_usFlags;
};

// @fnv 0x00a5f510
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiZBufferProperty::CreateClone | NiZBufferProperty.obj | fnv360_0822_retail, objrun_open, low
// pdb params: kCloning
A5F510Property* A5F510FlagProperty::NiZBufferProperty_CreateClone(CloningProcess& kCloning)
{
    if (m_pkClonedTarget)
    {
        A5F510FlagProperty* pkClone = new A5F510FlagProperty;
        CopyMemberData(pkClone, kCloning);
        pkClone->m_usFlags = m_usFlags;
        return pkClone;
    }
    CreateVertexBufferSet(this, kCloning);
    return this;
}

struct NiBinaryStreamStandIn
{
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void SetEndianSwap(bool bSwap);

    unsigned int m_uiStreamFlags;
    unsigned int(__cdecl* m_pfnRead)(NiBinaryStreamStandIn* pkThis, void* pvBuffer, unsigned int uiBytes,
                                     unsigned int* puiComponentSizes, unsigned int uiNumComponents);

    unsigned int BinaryRead(void* pvBuffer, unsigned int uiTotalBytes, unsigned int* puiComponentSizes,
                            unsigned int uiNumComponents)
    {
        unsigned int uiBytesRead = m_pfnRead(this, pvBuffer, uiTotalBytes, puiComponentSizes, uiNumComponents);
        m_uiStreamFlags += uiBytesRead;
        return uiBytesRead;
    }
    template <class T> unsigned int Read(T* pValue)
    {
        unsigned int uiSize = sizeof(T);
        return BinaryRead(pValue, sizeof(T), &uiSize, 1);
    }
};

struct FUN_00a5f580_Stream
{
    char pad0[0xd8];
    unsigned int m_uiFormatVersion;
    char pad1[0x24c - 0xdc];
    NiBinaryStreamStandIn* m_pUnderlyingStream;
    char pad2[0x288 - 0x250];
    unsigned short m_usFlags;
};

struct FUN_00a5f580_Obj
{
    char pad0[0x18];
    unsigned short m_usValue;

    void FUN_00a5d7f0(FUN_00a5f580_Stream* pkStream);
    void ReadValue(FUN_00a5f580_Stream* pkStream);
};

// @fnv 0x00a5f580
// pdb: NiZBufferProperty::LoadBinary | NiZBufferProperty.obj | fnv360_0822_retail, uconst, low
// pdb params: kStream
void FUN_00a5f580_Obj::ReadValue(FUN_00a5f580_Stream* pkStream)
{
    FUN_00a5d7f0(pkStream);
    if (pkStream->m_uiFormatVersion < 0xa000102)
    {
        m_usValue = pkStream->m_usFlags & 3;
    }
    else
    {
        pkStream->m_pUnderlyingStream->Read(&m_usValue);
    }
    if (pkStream->m_uiFormatVersion >= 0x4010005 && pkStream->m_uiFormatVersion < 0x14010002)
    {
        unsigned int uiVal;
        pkStream->m_pUnderlyingStream->Read(&uiVal);
        m_usValue = (unsigned short)((m_usValue & 0xffc3) | (uiVal * 4));
    }
}

extern unsigned int kVtbl_0109b944;
extern unsigned int kVtbl_0109b9ec;
extern void* g_0109b220;

class AlphaPropInit_cls
{
  public:
    void* m_pVtbl;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    int unk28;
    int unk2c;
    void* volatile m_30;
    void* volatile m_34;
    volatile int m_38;
    int m_3c;
    unsigned char m_40;
    unsigned char m_41;
    volatile unsigned char m_42;
    volatile unsigned char m_43;
    volatile int m_44;
    void FUN_00a5c200();
    void NiTexture_AddTextureToList();
    AlphaPropInit_cls* NiSourceTexture_Constructor();
};

// @fnv 0x00a5fc10
// pdb: NiSourceTexture::NiSourceTexture | NiSourceTexture.obj | fnv360_0721_beta, call_seq, high
AlphaPropInit_cls* AlphaPropInit_cls::NiSourceTexture_Constructor()
{
    FUN_00a5c200();
    m_pVtbl = &kVtbl_0109b944;
    m_18 = 6;
    m_1c = 3;
    m_20 = 2;
    int zero = 0;
    int* p24 = (int*)&m_24;
    *p24 = zero;
    NiTexture_AddTextureToList();
    m_pVtbl = &kVtbl_0109b9ec;
    m_30 = g_0109b220;
    m_34 = g_0109b220;
    m_38 = zero;
    m_3c = zero;
    m_40 = 1;
    m_41 = 1;
    m_42 = 0;
    m_43 = 0;
    m_44 = zero;
    return this;
}

struct S_00a5f640_Arr
{
    int unk00;
    int unk04;
    unsigned short size;
    unsigned short esize;
    unsigned short count;
    unsigned short grow;
    void __thiscall NiTArray_SetSize(unsigned int n);
    void __thiscall NiTArray_SetAt_4(unsigned int i, char* const& e);
    void Add(char* const& e)
    {
        unsigned int i = esize;
        if (i >= size)
            NiTArray_SetSize(i + grow);
        NiTArray_SetAt_4(i, e);
    }
};
struct S_00a5f640_Flags
{
    unsigned short a : 1;
    unsigned short b : 1;
    unsigned short c : 4;
};
struct S_00a5f640_B
{
    bool v;
    S_00a5f640_B(bool x)
    {
        v = x;
    }
};
extern char* DAT_011f443c;
struct Property284
{
    int unk00, unk04, unk08, unk0c, unk10, unk14;
    void AppendString(S_00a5f640_Arr* a);
};
char* __cdecl NiGetViewerString_2(char* s);
char* __cdecl NiGetViewerString_3(const char* fmt, S_00a5f640_B v);
char* __cdecl NiGetViewerString_12(const char* fmt, const char* v);
struct S_00a5f640_Obj : Property284
{
    S_00a5f640_Flags f;
    void AppendRenderStateProperties(S_00a5f640_Arr* arr);
};
// Appends the base properties, m_bZTest, m_bZWrite and the Test Function name selected from the f.c index to arr.
// @fnv 0x00a5f640
// pdb: NiZBufferProperty::GetViewerStrings | NiZBufferProperty.obj | fnv360_0822_retail, ustr, medium
// pdb params: pkStrings
void S_00a5f640_Obj::AppendRenderStateProperties(S_00a5f640_Arr* arr)
{
    AppendString(arr);
    arr->Add(NiGetViewerString_2(DAT_011f443c));
    arr->Add(NiGetViewerString_3("m_bZTest", S_00a5f640_B(f.a)));
    arr->Add(NiGetViewerString_3("m_bZWrite", S_00a5f640_B(f.b)));
    unsigned uiTestFunc = f.c;
    const char* names[8] = {"TEST_ALWAYS",  "TEST_LESS",     "TEST_EQUAL",        "TEST_LESSEQUAL",
                            "TEST_GREATER", "TEST_NOTEQUAL", "TEST_GREATEREQUAL", "TEST_NEVER"};
    arr->Add(NiGetViewerString_12("Test Function", names[uiTestFunc]));
}

struct FnvCpu_FUN_00a5fc90_CpuObject
{
    char* NiSourceTexture_GetFilename();
};
// @fnv 0x00a5fc90
// pdb: NiSourceTexture::GetFilename | NiSourceTexture.obj | fnv360_0721_beta, objrun, medium
char* FnvCpu_FUN_00a5fc90_CpuObject::NiSourceTexture_GetFilename()
{
    return reinterpret_cast<char*>(this) + 48;
}

extern void NiDynamicEffect_LinkObject();

// @fnv 0x00a950c0
// pdb: NiLight::LinkObject | NiLight.obj | fnv360_0721_retail, objrun, medium
// pdb params: stream
void NiLight_LinkObject()
{
    NiDynamicEffect_LinkObject();
}
