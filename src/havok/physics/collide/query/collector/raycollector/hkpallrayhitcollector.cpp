#include "f3_common.h"
// src/havok/physics/collide/query/collector/raycollector/hkpallrayhitcollector.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/query/collector/raycollector/hkpallrayhitcollector.cpp)

// hkAlgorithm::less<T>: the empty comparison functor the sort takes by value.
struct LessC852 {};
void __cdecl hkAlgorithm_quickSortRecursive_2(void* owner, int a2, int a3, LessC852 cmpLess);
// hkAlgorithm::quickSort(pArr, numElem, cmpLess)
__forceinline void QuickSortC852(void* pArr, int numElem, LessC852 cmpLess)
{
    if (numElem > 1)
    {
        hkAlgorithm_quickSortRecursive_2(pArr, 0, numElem - 1, cmpLess);
    }
}

class FUN_00c855f0_cls
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    void* m_10;
    int m_14;

    void hkpAllRayHitCollector_sortHits();
};

// Sorts the hits (m_10, m_14 of them) with the quicksort and a default less-than functor when there are two or more.
// @fnv 0x00c855f0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkpAllRayHitCollector::sortHits | hkpAllRayHitCollector.obj | fnv360_0822_retail, call_dedup, low
void FUN_00c855f0_cls::hkpAllRayHitCollector_sortHits()
{
            QuickSortC852(m_10, m_14, LessC852());
}

#include <xmmintrin.h>
