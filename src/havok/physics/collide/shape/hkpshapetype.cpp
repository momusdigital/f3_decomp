#include "f3_common.h"
// src/havok/physics/collide/shape/hkpshapetype.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/shape/hkpshapetype.cpp)

struct hkpCollisionDispatcher
{
    void hkpCollisionDispatcher_registerAlternateShapeType(int, int);
};

// @f3 0x009d45d0
// pdb: hkRegisterAlternateShapeTypes | hkpShapeType.obj | fnv360_0822_retail, objrun_prop + bridge(call_gap|objrun_prop) + skyrim(call_gap_sim), high
void hkRegisterAlternateShapeTypes(hkpCollisionDispatcher* dispatcher)
{
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(2, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(4, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(5, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(6, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(3, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(7, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0xc, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0xd, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0x13, 1);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0x16, 8);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0xa, 8);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0xf, 8);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0x1e, 8);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0x1f, 8);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0xb, 9);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(1, 0x19);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0x1b, 0x18);
    dispatcher->hkpCollisionDispatcher_registerAlternateShapeType(0xe, 0x18);
}
