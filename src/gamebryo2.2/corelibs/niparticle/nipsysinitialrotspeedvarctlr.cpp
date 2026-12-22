#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysinitialrotspeedvarctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysinitialrotspeedvarctlr.cpp)

extern "C" void* g_012026d8;

void __cdecl FUN_00c31260(void);
extern int DAT_010c0e44;

struct FUN_00c32d80
{
    FUN_00c32d80();
};

// @fnv 0x00c32d80
// pdb: NiPSysModifierFloatCtlr::NiPSysModifierFloatCtlr | NiPSysModifierFloatCtlr.obj | tesv_win, uvref, medium
FUN_00c32d80::FUN_00c32d80()
{
    FUN_00c31260();
    *(int*)this = (int)&DAT_010c0e44;
}

extern "C" void* g_012026d8;

extern "C" char DAT_010becbc;
extern "C" void* __cdecl NiMemObject_OperatorNew(unsigned int size);

struct SpawnedCtlr
{
    void FUN_00c32d80();
    virtual void v00();
};

struct SpawnedHost
{
    void NiPSysModifierBoolCtlr_CopyMembers(SpawnedCtlr* obj, void* a1);
    SpawnedCtlr* CreateSpawnedCtlr(void* a1);
};

// Allocates a 0x40-byte SpawnedCtlr, initialises it and its vtable, passes it to NiPSysModifierBoolCtlr_CopyMembers with a1, and returns it.
// @fnv 0x00c29eb0
// pdb: NiPSysInitialRotSpeedVarCtlr::CreateClone | NiPSysInitialRotSpeedVarCtlr.obj | tesv_win, caller_sim, low
SpawnedCtlr* SpawnedHost::CreateSpawnedCtlr(void* a1)
{
    SpawnedCtlr* obj = (SpawnedCtlr*)NiMemObject_OperatorNew(0x40);
    if (obj != 0)
    {
        obj->FUN_00c32d80();
        *(void* volatile*)obj = &DAT_010becbc;
    }
    else
    {
        obj = 0;
    }
    this->NiPSysModifierBoolCtlr_CopyMembers(obj, a1);
    return obj;
}

void* __cdecl NiMemObject_OperatorNew(unsigned int size);

struct SpawnedFloat
{
    unsigned int unk00[6];
    static void* operator new(unsigned int size)
    {
        return NiMemObject_OperatorNew(size);
    }

    SpawnedFloat(float value) throw();
};

struct FUN_00c32da0_cls
{
    virtual void vfn00();
    virtual void vfn01();
    virtual void vfn02();
    virtual void vfn03();
    virtual void vfn04();
    virtual void vfn05();
    virtual void vfn06();
    virtual void vfn07();
    virtual void vfn08();
    virtual void vfn09();
    virtual void vfn0A();
    virtual void vfn0B();
    virtual void vfn0C();
    virtual void vfn0D();
    virtual void vfn0E();
    virtual void vfn0F();
    virtual void vfn10();
    virtual void vfn11();
    virtual void vfn12();
    virtual void vfn13();
    virtual void vfn14();
    virtual void vfn15();
    virtual void vfn16();
    virtual void vfn17();
    virtual void vfn18();
    virtual void vfn19();
    virtual void vfn1A();
    virtual void vfn1B();
    virtual void vfn1C();
    virtual void vfn1D();
    virtual void vfn1E();
    virtual void vfn1F();
    virtual void vfn20();
    virtual void vfn21();
    virtual void vfn22();
    virtual void vfn23();
    virtual void vfn24();
    virtual void vfn25();
    virtual void vfn26();
    virtual void vfn27();
    virtual void vfn28();
    virtual void vfn29();
    virtual void vfn2A();
    virtual void vfn2B();
    virtual void vfn2C();
    virtual void vfn2D();
    virtual void vfn2E();
    virtual void vfn2F();
    virtual void vfn30();
    virtual void vfn31();
    virtual void vfn32();
    virtual void vfn33();
    virtual void vfn34();
    virtual void vfn35();
    virtual void vfn36();
    virtual void vfn37();
    virtual void vfn38();
    virtual void vfn39();
    virtual void vfn3A();
    virtual void vfn3B();
    virtual void FetchValue(float* out);

    void* CreateSpawnedFloat(float unused);
};

// Fetches a float via FetchValue and allocates a SpawnedFloat initialized with that value, returning it.
// @fnv 0x00c32da0
// Proposed name (inferred, medium confidence): NiPSysModifierFloatCtlr::CreatePoseInterpolator
void* FUN_00c32da0_cls::CreateSpawnedFloat(float unused)
{
    float value;
    this->FetchValue(&value);
    SpawnedFloat* obj = 0;
    obj = new SpawnedFloat(value);
    return obj;
}
