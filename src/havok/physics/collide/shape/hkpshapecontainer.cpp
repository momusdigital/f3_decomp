// src/havok/physics/collide/shape/hkpshapecontainer.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/hkpshapecontainer.cpp)

#include "havok/hkpShapeContainer.h"

struct FUN_00d1f1e0_class
{
// @fnv 0x00d1f1e0
    virtual void FUN_00d1f1e0_0()
    {}
    virtual void FUN_00d1f1e0_1()
    {}
    virtual int FUN_00d1f1e0_2()
    {
        return -1;
    }
    virtual int FUN_00d1f1e0_3(int)
    {
        return -1;
    }

    int hkpShapeContainer_getNumChildShapes();
};

// name: inferred, medium confidence: hkpShapeContainer::getNumChildShapes
int FUN_00d1f1e0_class::hkpShapeContainer_getNumChildShapes()
{
    int count = 0;
    int child = FUN_00d1f1e0_2();

    while (child != -1)
    {
        ++count;
        child = FUN_00d1f1e0_3(child);
    }

    return count;
}

struct FUN_00d1f210_cls
{
    int unk00;
    int m_04;
    int FUN_00d1f210(int a1, int a2);
};

// @fnv 0x00d1f210
// pdb: hkpShapeCollection::getContainer | hkpShapeCollection.obj | fnv360_0822_debug, objrun_open, low
int FUN_00d1f210_cls::FUN_00d1f210(int a1, int a2)
{
    return m_04;
}

// @fnv 0x00d1f1d0
// Proposed name (inferred, low confidence): hkpShapeContainer::getCollisionFilterInfo
int __stdcall FUN_00d1f1d0(int)
{
    return 0;
}
