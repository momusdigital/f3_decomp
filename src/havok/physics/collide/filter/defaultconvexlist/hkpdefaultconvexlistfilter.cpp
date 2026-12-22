// src/havok/physics/collide/filter/defaultconvexlist/hkpdefaultconvexlistfilter.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/filter/defaultconvexlist/hkpdefaultconvexlistfilter.cpp)

#include "havok/hkpDefaultConvexListFilter.h"

// @f3 0x00984190
// name: inferred, medium confidence: hkpDefaultConvexListFilter::getConvexListCollisionType
int __stdcall hkpDefaultConvexListFilter_getConvexListCollisionType(void* apUnused, void* a2, void* a3)
{
    int* p1 = *(int**)a2;
    int* p2 = *(int**)a3;
    int idx = p1[3];
    unsigned int v = (unsigned int)p2[idx + 0x44];
    return (v >> 9) & 1;
}

