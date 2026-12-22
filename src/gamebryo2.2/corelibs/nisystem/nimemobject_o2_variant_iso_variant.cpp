// src/gamebryo2.2/corelibs/nisystem/nimemobject_o2_variant_iso_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/gamebryo2.2/corelibs/nisystem/nimemobject_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
#include "nimemobject_decls.h"

struct FUN_00a5c200 : ::NiObject
{
    ::NiFixedString name;
    void* controller;
    void* extraData;
    unsigned short extraDataSize, extraDataCapacity;
    FUN_00a5c200();
};
// @fnv 0x00a5c200
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiObjectNET::NiObjectNET | NiObjectNET.obj | fnv360_0822_retail, call_dedup, low, conflict (bridge: NiStencilProperty::NiStencilProperty)
FUN_00a5c200::FUN_00a5c200()
{
    words[0] = (unsigned int)::DAT_0109b244;
    name = ::EmptyFS;
    controller = 0;
    extraData = 0;
    extraDataSize = 0;
    extraDataCapacity = 0;
}

struct S_00aa1420_Object
{
    virtual void S_00aa1420_v0();
    virtual void S_00aa1420_v1(int* arg1, int* arg2, int arg3, int arg4, int arg5, int arg6, int arg7);
};

inline void S_00aa1420_Object::S_00aa1420_v0()
{}

inline void S_00aa1420_Object::S_00aa1420_v1(int* arg1, int* arg2, int arg3, int arg4, int arg5, int arg6, int arg7)
{}

struct S_00aa1420_Holder
{
    S_00aa1420_Object* m_00;
};

// @fnv 0x00aa1420
// pdb: D3DDevice_AddRef | device.obj | fnv360_0822_retail, call_dedup, low
// pdb params: pDevice
void __cdecl FUN_00aa1420(int arg)
{
    int value;
    S_00aa1420_Object* obj;

    obj->S_00aa1420_v1(
        (*(int*)& arg = 4, &value), &arg, 2, 0,
        (*(volatile int*)& value = arg ? arg : 1, obj = reinterpret_cast<S_00aa1420_Holder*>(DAT_011f6080)->m_00, 0),
        -1, 0);
}

namespace SizedDeleteDetail {
enum MemoryOperation
{
    ScalarDelete = 3
};

class Allocator
{
  public:
    virtual ~Allocator();
    virtual void* Allocate();
    virtual void Deallocate(void* memory, MemoryOperation operation, unsigned int size);
};

class Manager
{
    Allocator* allocator;

  public:
    static Manager& Current()
    {
        return *static_cast<Manager*>(::DAT_011f6080);
    }

    void Deallocate(void* memory, unsigned int size)
    {
        allocator->Deallocate(memory, ScalarDelete, size);
    }
};
}

// @fnv 0x00aa1460
// pdb: NiMemObject::operator delete | NiMemObject.obj | fnv360_0822_retail, call_seq, medium
// pdb params: pvMem, stElementSize
void NiMemObject_OperatorDelete(void* memory, unsigned int size)
{
    if (memory)
        SizedDeleteDetail::Manager::Current().Deallocate(memory, size);
}
