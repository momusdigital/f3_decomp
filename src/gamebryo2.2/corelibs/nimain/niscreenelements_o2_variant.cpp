// src/gamebryo2.2/corelibs/nimain/niscreenelements_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "niscreenelements_flags.h"

extern "C" void* g_011f5b48;

// @fnv 0x00a87800
// pdb: NiTriShapeData::GetRTTI | NiTriShapeData.obj | fnv360_0822_retail, objrun_open, low
void* __cdecl FUN_00a87800()
{
    return &g_011f5b48;
}

namespace fnv_00a878b0 {
struct StrArr
{
    char pad0[8];
    unsigned short s8;
    unsigned short sa;
    char padC[2];
    unsigned short se;
    void SetSize(unsigned int);
    void SetAt(unsigned int, char*&);
};
struct BaseCls
{
    void NiBSplineTransformInterpolator_GetViewerStrings(StrArr*);
};
extern char* g_011f5b48;
char* NiGetViewerString_4(char*);
struct MyTarg : BaseCls
{
    void NiBSplineCompTransformInterpolator_GetViewerStrings(StrArr*);
};
// @fnv 0x00a878b0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiBSplineCompTransformInterpolator::GetViewerStrings | NiBSplineCompTransformInterpolator.obj | fnv360_0822_retail, caller_sim, low
// pdb params: pkStrings
void MyTarg::NiBSplineCompTransformInterpolator_GetViewerStrings(StrArr* pkStrings)
{
    NiBSplineTransformInterpolator_GetViewerStrings(pkStrings);
    char* tmp = NiGetViewerString_4(g_011f5b48);
    unsigned int sz = pkStrings->sa;
    if (sz >= pkStrings->s8)
        pkStrings->SetSize(pkStrings->se + sz);
    pkStrings->SetAt(sz, tmp);
}
}  // namespace fnv_00a878b0

class FUN_00a74480
{
  public:
    void* m_pVftable;
    FUN_00a74480(unsigned int flags);
};
extern char DAT_0109e984;
class FUN_00a87810 : public FUN_00a74480
{
  public:
    FUN_00a87810(unsigned int flags);
};
// @fnv 0x00a87810
// pdb: bhkNiCollisionObject::QIncludedInSkeleton | TESObjectREFR.obj | fnv360_0721_beta, objrun, medium
FUN_00a87810::FUN_00a87810(unsigned int flags) : FUN_00a74480(flags)
{
    m_pVftable = &DAT_0109e984;
}

struct ChildBase
{
    virtual void v00();

    int m_i04;

    ChildBase() throw();
};

struct ChildObject : ChildBase
{
    int m_i008;
    int m_i00c;
    int m_i010;
    int m_i014;
    int m_i018;
    int m_i01c;
    int m_i020;
    int m_i024;
    int m_i028;
    int m_i02c;
    int m_i030;
    int m_i034;
    int m_i038;
    int m_i03c;
    int m_i040;
    int m_i044;
    int m_i048;
    int m_i04c;
    int m_i050;
    int m_i054;
    int m_i058;
    int m_i05c;
    int m_i060;
    int m_i064;
    int m_i068;
    int m_i06c;
    int m_i070;
    int m_i074;
    int m_i078;
    int m_i07c;
    int m_i080;
    int m_i084;
    int m_i088;
    int m_i08c;
    int m_i090;
    int m_i094;
    int m_i098;
    int m_i09c;
    int m_i0a0;
    int m_i0a4;
    int m_i0a8;
    int m_i0ac;
    int m_i0b0;
    int m_i0b4;
    int m_i0b8;
    int m_i0bc;
    int m_i0c0;

    static void* operator new(unsigned int auiSize) throw();

    ChildObject() throw()
    {}
};

struct FUN_00a87860_cls
{
    void NiTriShape_CopyMembers(ChildObject* apChild, void* apArg);
    ChildObject* NiScreenElements_CreateClone(void* apArg);
};

// @fnv 0x00a87860
// pdb: NiScreenElements::CreateClone | NiScreenElements.obj | fnv360_0822_retail, objrun, medium
// pdb params: kCloning
ChildObject* FUN_00a87860_cls::NiScreenElements_CreateClone(void* apArg)
{
    ChildObject* pChild = new ChildObject();
    NiTriShape_CopyMembers(pChild, apArg);
    return pChild;
}
