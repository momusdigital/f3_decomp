#include "f3_common.h"
// src/havok/physics/collide/dispatch/hkpagentregisterutil.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/collide/dispatch/hkpagentregisterutil.cpp)

struct FlagCBFD
{
    bool m_bValue;
    FlagCBFD(bool bValue) : m_bValue(bValue)
    {}
    FlagCBFD(const FlagCBFD& kOther) : m_bValue(kOther.m_bValue)
    {}
};

class WorldCBFD
{
  public:
    void FUN_00cfb1e0(FlagCBFD kFlag);
};

void __cdecl hkRegisterAlternateShapeTypes(WorldCBFD* pkWorld);
void __cdecl ConfigureVtblHandlers(WorldCBFD* pkWorld);
void __cdecl RegisterTwoTables(WorldCBFD* pkWorld);
void __cdecl RegisterAll(WorldCBFD* pkWorld);
void __cdecl InitHkClass_hkConstraintInstance_7(WorldCBFD* pkWorld);
void __cdecl FUN_00cbfc60(WorldCBFD* pkWorld);
void __cdecl RegisterCallbacks(WorldCBFD* pkWorld);
void __cdecl hkpPhantomAgent_registerAgent(WorldCBFD* pkWorld);
void __cdecl hkpAgentRegisterUtil__registerTerminalAgents(WorldCBFD* pkWorld);

// Calls a sequence of registration and configuration functions on pkWorld, toggling a flag between two of them.
// @f3 0x009435a0
void __cdecl hkRegisterAlternateShapeTypes_2(WorldCBFD* pkWorld);
void __cdecl hkpBvAgent_registerAgent(WorldCBFD* pkWorld);
void __cdecl hkpMultiSphereAgent_registerAgent(WorldCBFD* pkWorld);
void __cdecl hkpAgentRegisterUtil__registerBvTreeAgents(WorldCBFD* pkWorld);
void __cdecl hkpShapeCollectionAgent_registerAgent(WorldCBFD* pkWorld);
void __cdecl FUN_00943500(WorldCBFD* pkWorld);
void __cdecl hkpCollectionCollectionAgent3_registerAgent3(WorldCBFD* pkWorld);
void __cdecl FUN_009cdc20(WorldCBFD* pkWorld);
void __cdecl FUN_009cd3b0(WorldCBFD* pkWorld);
void __cdecl FUN_00943530(WorldCBFD* pkWorld);
struct WorldCBFDF3
{
    void hkpCollisionDispatcher_setEnableChecks(FlagCBFD flag);
};
// pdb: hkpAgentRegisterUtil::registerAllAgents | hkpAgentRegisterUtil.obj | fnv360_0822_retail, objrun_prop, low
// pdb params: dis
void __cdecl InitializeWorld(WorldCBFD* pkWorld)
{
    WorldCBFDF3* w = (WorldCBFDF3*)pkWorld;
    hkRegisterAlternateShapeTypes_2(pkWorld);
    hkpBvAgent_registerAgent(pkWorld);
    hkpMultiSphereAgent_registerAgent(pkWorld);
    hkpAgentRegisterUtil__registerBvTreeAgents(pkWorld);
    w->hkpCollisionDispatcher_setEnableChecks(FlagCBFD(false));
    hkpShapeCollectionAgent_registerAgent(pkWorld);
    w->hkpCollisionDispatcher_setEnableChecks(FlagCBFD(true));
    FUN_00943500(pkWorld);
    w->hkpCollisionDispatcher_setEnableChecks(FlagCBFD(false));
    hkpCollectionCollectionAgent3_registerAgent3(pkWorld);
    w->hkpCollisionDispatcher_setEnableChecks(FlagCBFD(true));
    FUN_009cdc20(pkWorld);
    FUN_009cd3b0(pkWorld);
    FUN_00943530(pkWorld);
}

