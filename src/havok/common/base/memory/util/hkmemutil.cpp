#include "f3_common.h"
// src/havok/common/base/memory/util/hkmemutil.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/memory/util/hkmemutil.cpp)

void __cdecl bhkShape_RegisterStreamables(void*, void*, unsigned int);

namespace fnv_00d2caa0 {
void* __cdecl _memmove(void* dst, const void* src, unsigned int count);

// @fnv 0x00d2caa0
// pdb: bhkShape::RegisterStreamables | bhkShape.obj | fnv360_0822_retail, vtable, high
// pdb params: arStream
void __cdecl bhkShape_RegisterStreamables(void* dst, void* src, unsigned int size)
{
    _memmove(dst, src, size);
}
}  // namespace fnv_00d2caa0

void __cdecl bhkNiCollisionObject_RegisterStreamables();
// @fnv 0x00d2cab0
// pdb: bhkCollisionObject::RegisterStreamables | bhkCollisionObject.obj | fnv360_0822_retail, objrun_prop, low
// pdb params: arStream
void __cdecl FUN_00d2cab0()
{
    bhkNiCollisionObject_RegisterStreamables();
}
