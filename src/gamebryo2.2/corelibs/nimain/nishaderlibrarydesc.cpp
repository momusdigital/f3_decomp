#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/nishaderlibrarydesc.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nishaderlibrarydesc.cpp)

struct IndexedObjectCollection
{
    void* __thiscall FUN_00a9ffe0(int idx);
};

// @fnv 0x00a9ffe0
// Proposed name (inferred, low confidence): GetShaderByIndex
void* __thiscall IndexedObjectCollection::FUN_00a9ffe0(int idx)
{
    return (*(void***)((char*)this + 0x3C))[idx];
}

struct MyDesc
{
    int unk00;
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
    unsigned short unk44;

    unsigned int FUN_00a9ffd0();
};

// @fnv 0x00a9ffd0
// Proposed name (inferred, low confidence): GetShaderCount
unsigned int MyDesc::FUN_00a9ffd0()
{
    return unk44;
}
