#include "f3_common.h"
// src/tesobjecttree_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "TESObjectTREE.h"
#include "TESFile.h"
#include <malloc.h>
#include <string.h>
template <int size> struct EndianSizeTag
{
};
void BSEndian(unsigned int* value, EndianSizeTag<4>);
void BSEndian(float* value, EndianSizeTag<4>);

// MSVC adjustor thunk: the primary base occupies 0x30 bytes; both bases declare the virtual,
// the derived class defines only its constructor, so the compiler emits the this-adjusting thunk.
struct PrimaryBase
{
    virtual void FUN_0051d760();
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
};

struct SecondaryBase
{
    virtual void FUN_0051d760();
};

struct Derived : PrimaryBase, SecondaryBase
{
    Derived();
// @fnv 0x0051d760
    virtual void FUN_0051d760();
};

Derived::Derived()
{}
