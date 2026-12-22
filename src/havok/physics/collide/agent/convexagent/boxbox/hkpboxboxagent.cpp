#include "f3_common.h"
// src/havok/physics/collide/agent/convexagent/boxbox/hkpboxboxagent.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/agent/convexagent/boxbox/hkpboxboxagent.cpp)

extern "C" void* __cdecl hkpBoxBoxAgent_createBoxBoxAgent(void);
extern "C" void* __cdecl hkpBoxBoxAgent_staticGetPenetrations(void);
extern "C" void* __cdecl hkpBoxBoxAgent_staticGetClosestPoints(void);
extern "C" void* __cdecl hkpIterativeLinearCastAgent_staticLinearCast(void);

struct FUN_00d408e0_1
{
    void* p1;
    void* p2;
    void* p3;
    void* p4;
    unsigned char b1;
    unsigned char b2;
};

// Fills the struct with four function pointers and clears two byte flags.
// @fnv 0x00d408e0
// Proposed name (inferred, low confidence): hkpBoxBoxAgent::initAgentFunc
void __cdecl FUN_00d408e0(FUN_00d408e0_1* a)
{
    a->p1 = (void*)&hkpBoxBoxAgent_createBoxBoxAgent;
    a->p2 = (void*)&hkpBoxBoxAgent_staticGetPenetrations;
    a->p3 = (void*)&hkpBoxBoxAgent_staticGetClosestPoints;
    a->p4 = (void*)&hkpIterativeLinearCastAgent_staticLinearCast;
    a->b1 = 0;
    a->b2 = 0;
}

struct S_00d40180_Target
{
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c();
    virtual void vfn_10();
    virtual void vfn_14(unsigned short id, void* p);
};
struct S_00d40180_Entry
{
    unsigned short unk0;
    unsigned short m_iOwnerObjectOffset;
};
struct S_00d40180
{
    virtual ~S_00d40180();
    int unk4;
    S_00d40180_Target* m_target;
    int unkC;
    S_00d40180_Entry m_entries[8];
    unsigned char unk30;
    unsigned char m_uiItemCount;
    void hkpBoxBoxAgent_cleanup(void* p);
};
// @fnv 0x00d40180
// pdb: hkpBoxBoxAgent::cleanup | hkpBoxBoxAgent.obj | fnv360_0822_retail, vtable, high
// pdb params: constraintOwner
// pdb: hkpBoxBoxAgent::cleanup | hkpBoxBoxAgent.obj | fnv360_0822_retail, vtable, high (was: DispatchAndDelete)
void S_00d40180::hkpBoxBoxAgent_cleanup(void* apArg)
{
    for (int i = 0; i < m_uiItemCount; i++)
        m_target->vfn_14(m_entries[i].m_iOwnerObjectOffset, apArg);
    delete this;
}

typedef void(__cdecl* D41FD0Func)();

struct D41FD0AgentFuncs
{
    D41FD0Func m_pCreateFunc;
    D41FD0Func m_pQueryPenetrationsFunc;
    D41FD0Func m_pGetPenetrationsFunc;
    D41FD0Func m_pLinearCastFunc;
    bool m_bIsFlipped;
    bool m_bIsPredictive;
};

struct D41FD0CollisionDispatcher
{
    void registerCollisionAgent(D41FD0AgentFuncs& f, int typeA, int typeB);
};

void __cdecl D41FD0CreateAgent();
void __cdecl D41FD0StaticGetPenetrations();
void __cdecl D41FD0StaticGetClosestPoints();
void __cdecl D41FD0StaticLinearCast();

// Fills a collision agent function table with the static agent callbacks and registers it for collision type pair 0x12/0x12.
// @f3 0x009cc8d0
// pdb: hkpPredGskfAgent::registerAgent | hkpPredGskfAgent.obj | fnv360_0822_retail, objrun, medium
// pdb params: dispatcher
void __cdecl RegisterStaticCollisionAgent(D41FD0CollisionDispatcher* dispatcher)
{
    D41FD0AgentFuncs agentFuncs;
    agentFuncs.m_pCreateFunc = D41FD0CreateAgent;
    agentFuncs.m_pQueryPenetrationsFunc = D41FD0StaticGetPenetrations;
    agentFuncs.m_pGetPenetrationsFunc = D41FD0StaticGetClosestPoints;
    agentFuncs.m_pLinearCastFunc = D41FD0StaticLinearCast;
    agentFuncs.m_bIsFlipped = false;
    agentFuncs.m_bIsPredictive = true;
    dispatcher->registerCollisionAgent(agentFuncs, 1, 1);
}


extern "C" const double DAT_010cf200;
extern "C" char DAT_010cf1c4;
extern "C" void* __cdecl hkpGskfAgent_createGskfAgent_2(void* a1, void* a2, void* a3, void* a4);
extern "C" void* __cdecl FUN_00c85750(void);

class Allocator
{
  public:
    virtual void* Get0(void);
    virtual void* Alloc(unsigned int size);
};

class Holder
{
  public:
    void* unk00;
    void* unk04;
    void* unk08;
    void* unk0c;
    Allocator* m_pAllocator;
};

class SrcObj
{
  public:
    void* unk00;
    void* unk04;
    float m_08;
};

class SubStub
{
  public:
    void FUN_00db0920();
};

class SpawnedObject
{
  public:
    void* vptr;
    unsigned short m_04;
    unsigned short m_06;
    void* m_08;
};

// @f3 0x009ca560
extern const double DAT_00e7f368;
extern char DAT_00e7f32c;
extern void* DAT_010f3170;
typedef void* (__stdcall* HeapFn_d401)(void*);
extern HeapFn_d401 DAT_00d9b080;
struct SrcObjFn
{
    void* unk00;
    float m_04;
};
struct AllocFn_d401
{
    void* FUN_008f6d30(unsigned int size, int align);
};
struct SubStubFn_d401
{
    void hkpBoxBoxManifold_Constructor();
};
void* hkpGskfAgent_createGskfAgent(void* apFirst, void* apSecond, void* a3, void* a4);
// pdb: hkpBoxBoxAgent::createBoxBoxAgent | hkpBoxBoxAgent.obj | fnv360_0822_retail, uvref + bridge(uvref|uvref) + skyrim(uvref), high
void* hkpBoxBoxAgent_createBoxBoxAgent(void* apFirst, void* apSecond, void* a3, void* a4)
{
    SrcObjFn* src = (SrcObjFn*)a3;
    float fSrcValue = src->m_04;
    float fLimit = (float)(*(float*)((char*)*(void**)apFirst + 0x2c) * DAT_00e7f368);
    if (fSrcValue >= fLimit)
    {
        goto callPath;
    }
    fLimit = (float)(*(float*)((char*)*(void**)apSecond + 0x2c) * DAT_00e7f368);
    if (src->m_04 >= fLimit)
    {
        goto callPath;
    }
    AllocFn_d401* pAllocator = (AllocFn_d401*)DAT_00d9b080(DAT_010f3170);
    SpawnedObject* pSpawned = (SpawnedObject*)pAllocator->FUN_008f6d30(0x50, 0x1f);
    pSpawned->m_04 = 0x50;
    pSpawned->m_06 = 1;
    pSpawned->m_08 = a4;
    pSpawned->vptr = &DAT_00e7f32c;
    ((SubStubFn_d401*)((char*)pSpawned + 0x10))->hkpBoxBoxManifold_Constructor();
    return pSpawned;
callPath:
    return hkpGskfAgent_createGskfAgent(apFirst, apSecond, a3, a4);
}


extern "C" void __cdecl FUN_00d40470(void* a, void* b, void* c, void* d);

// @fnv 0x00d406a0
// pdb: hkpBoxBoxAgent::getClosestPoints | hkpBoxBoxAgent.obj | fnv360_0822_retail, vtable, high
// pdb params: bodyA, bodyB, input, collector
extern "C" void __stdcall hkpBoxBoxAgent_getClosestPoints(void* apArg1, void* apArg2, void* apArg3, void* apArg4)
{
    FUN_00d40470(apArg1, apArg2, apArg3, apArg4);
}

typedef void(__cdecl* FUN_00d406c0_fn4)(void*, void*, void*, void*);

extern "C" void* __cdecl hkpBoxBoxAgent_staticGetPenetrations(void);

// @fnv 0x00d408c0
// pdb: hkpBoxBoxAgent::getPenetrations | hkpBoxBoxAgent.obj | fnv360_0822_retail, vtable + bridge(vtable|vtable) + skyrim(vtable), high
void __stdcall hkpBoxBoxAgent_getPenetrations(void* a1, void* a2, void* a3, void* a4)
{
    ((FUN_00d406c0_fn4)hkpBoxBoxAgent_staticGetPenetrations)(a1, a2, a3, a4);
}

void __cdecl FUN_00d408e0(FUN_00d408e0_1*);

struct BoxAgentRegistry
{
    void __thiscall hkpCollisionDispatcher_registerCollisionAgent(const FUN_00d408e0_1& kFuncs, int a, int b);
};

// Initializes a FUN_00d408e0_1 struct with zeroed fields, calls FUN_00d408e0 to populate it, and registers it with pkObj via hkpCollisionDispatcher_registerCollisionAgent.
// @f3 0x009c9fa0
void __cdecl FUN_009c9f80(FUN_00d408e0_1* pkFuncs);
// pdb: hkpSphereSphereAgent::registerAgent | hkpSphereSphereAgent.obj | fnv360_0822_retail, objrun_prop, medium
// pdb params: dispatcher
void __cdecl hkpSphereSphereAgent_registerAgent(BoxAgentRegistry* pkObj)
{
    FUN_00d408e0_1 kFuncs;
    kFuncs.b1 = 0;
    kFuncs.b2 = 0;
    FUN_009c9f80(&kFuncs);
    pkObj->hkpCollisionDispatcher_registerCollisionAgent(kFuncs, 2, 2);
}

