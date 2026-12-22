#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/nispecularproperty.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nispecularproperty.cpp)

extern int DAT_010a02e4;
struct BSFadeNode
{
    static void* __cdecl operator new(unsigned int);
};
struct NiObject : BSFadeNode
{
};
struct CloningProcess
{
};
struct NiProperty : NiObject
{
    int _v;
    char _d[20];
    NiProperty() throw();
};
struct NiCullingProperty
{
    void NiProperty_CopyMembers(void*, CloningProcess&);
};
struct NiSpecularProperty : NiProperty
{
    unsigned short m_uiObjectFlags;
    NiSpecularProperty() throw()
    {
        *(void**)this = (void*)&DAT_010a02e4;
        m_uiObjectFlags = 0;
    }
    NiObject* CreateClone(CloningProcess&);
};
// @fnv 0x00a95110
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiSpecularProperty::CreateClone | NiSpecularProperty.obj | fnv360_0822_retail, objopen_prop, low
// pdb params: kCloning
NiObject* NiSpecularProperty::CreateClone(CloningProcess& kCloning)
{
    NiSpecularProperty* pkObject = new NiSpecularProperty;
    ((NiCullingProperty*)this)->NiProperty_CopyMembers(pkObject, kCloning);
    pkObject->m_uiObjectFlags = m_uiObjectFlags;
    return pkObject;
}

extern unsigned int DAT_011f5ecc;

unsigned int __cdecl NiGetViewerString_2(unsigned int key);
unsigned int __cdecl NiGetViewerString_3(const char* name, unsigned int value);

struct FUN_00a951f0_list
{
    int unk00;
    int unk04;
    unsigned short m_08;
    unsigned short m_0a;
    unsigned short unk0c;
    unsigned short m_0e;
    void NiTArray_SetSize(unsigned int newCapacity);
    void NiTArray_SetAt_4(unsigned int index, void* item);
};

struct FUN_00a951f0_cls
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    unsigned char m_18;
    void AppendString(FUN_00a951f0_list* list);
    void NiDitherProperty_GetViewerStrings(FUN_00a951f0_list* list);
};

// @fnv 0x00a951f0
// pdb: NiDitherProperty::GetViewerStrings | NiDitherProperty.obj | fnv360_0822_retail, ustr, medium
// pdb params: pkStrings
void FUN_00a951f0_cls::NiDitherProperty_GetViewerStrings(FUN_00a951f0_list* list)
{
    AppendString(list);
    unsigned int item = NiGetViewerString_2(DAT_011f5ecc);
    unsigned int count = list->m_0a;
    if (count >= list->m_08)
        list->NiTArray_SetSize(count + list->m_0e);
    list->NiTArray_SetAt_4(count, &item);

    unsigned char ucSpecFlag = m_18;
    ucSpecFlag &= 1;
    *(unsigned char*)&item = ucSpecFlag;
    unsigned int result = NiGetViewerString_3("m_bSpec", *(unsigned int*)&item);
    *(unsigned int*)&item = result;

    count = list->m_0a;
    if (count >= list->m_08)
        list->NiTArray_SetSize(count + list->m_0e);
    list->NiTArray_SetAt_4(count, &item);
}
