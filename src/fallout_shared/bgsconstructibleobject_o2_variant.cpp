#include "f3_common.h"
// src/fallout_shared/bgsconstructibleobject_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/bgsconstructibleobject.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/bgsconstructibleobject.cpp)
struct FUN_004f9bf0_shell
{
    unsigned int FUN_004f9bf0();
};
void* __cdecl _Deallocate(void*);
struct BGSConstructibleObject
{
    void* __thiscall FUN_004f94b0();
    void* __thiscall Destroy(unsigned int flags);
};

// sub ecx,0x3c; jmp target: MSVC adjustor thunk from multiple inheritance (Derived overrides a virtual both bases declare).
struct PrimaryBase
{
    virtual void FUN_004f9cb0();
    unsigned int unk04;
    unsigned int unk08;
    unsigned int unk0C;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    unsigned int unk1C;
    unsigned int unk20;
    unsigned int unk24;
    unsigned int unk28;
    unsigned int unk2C;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
};

struct SecondaryBase
{
    virtual void FUN_004f9cb0();
};

struct AdjustedDerived : PrimaryBase, SecondaryBase
{
    AdjustedDerived();
// @fnv 0x004f9cb0
    virtual void FUN_004f9cb0();
};

AdjustedDerived::AdjustedDerived()
{}
