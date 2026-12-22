#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/niditherproperty.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niditherproperty.cpp)

// @fnv 0x00dc9bc0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkpStiffSpringConstraintData::getType | hkpStiffSpringConstraintData.obj | tesv_win, objopen_prop, low
int __cdecl hkpStiffSpringConstraintData_getType()
{
    return 8;
}

struct NiProperty
{
    void FUN_00a9a640_ctor();
};

struct BSFadeNode
{
    static void* __cdecl operator new(unsigned int);
};

extern void* DAT_010a0f6c;

struct CloningProcess;
struct NiCullingProperty : NiProperty
{
    void* vtable;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    unsigned short unk18;
    void NiProperty_CopyMembers(NiCullingProperty*, CloningProcess&);
    NiCullingProperty* NiDitherProperty_CreateClone(CloningProcess&);
};
// Allocates and constructs a copy of this NiCullingProperty, runs NiProperty_CopyMembers on it, copies unk18, and returns the copy.
// @fnv 0x00a9a5f0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiDitherProperty::CreateClone | NiDitherProperty.obj | fnv360_0822_retail, objrun_open, low
// pdb params: kCloning
NiCullingProperty* NiCullingProperty::NiDitherProperty_CreateClone(CloningProcess& process)
{
    NiCullingProperty* copy = (NiCullingProperty*)BSFadeNode::operator new(0x1c);
    if (copy)
    {
        copy->FUN_00a9a640_ctor();
        copy->vtable = &DAT_010a0f6c;
        copy->unk18 = 0;
    }
    else
    {
        copy = 0;
    }
    NiProperty_CopyMembers(copy, process);
    copy->unk18 = unk18;
    return copy;
}

template <class T> struct NiTMallocInterface
{
};
template <class T, class I> struct NiTPrimitiveArray
{
    void* unk00;
    int unk04;
    unsigned short capacity;
    unsigned short size;
    unsigned short unk0c;
    unsigned short growth;
    void SetSize(unsigned int);
    void SetAt(unsigned int, T&);
};
