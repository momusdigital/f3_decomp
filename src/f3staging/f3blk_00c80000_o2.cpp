// src/f3staging/f3blk_00c80000_o2.cpp: functions whose original source file is not known yet
// Compiler-made start-up code in this file: 97 functions that set static variables, 43 registrations of such clean-ups, 2 builders of static objects.

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x00c99510
struct ParameterList57 { int count; const char* const* names; };
struct ActionDescriptor57 { const char* name; ParameterList57 parameters; int unk0c; };
extern ActionDescriptor57 DAT_00f5a5d0[37];
extern ParameterList57 DAT_00f5a57c;
extern ParameterList57 DAT_00f5a584;
extern ParameterList57 DAT_00f5a58c;
extern ParameterList57 DAT_00f5a594;
extern ParameterList57 DAT_00f5a59c;
extern ParameterList57 DAT_00f5a5a4;
extern ParameterList57 DAT_00f5a5ac;
extern ParameterList57 DAT_00f5a5b4;
extern ParameterList57 DAT_00f5a5bc;
// pdb: `dynamic initializer for 'BGSEntryPoint::EntryPoints'' | BGSEntryPoint.obj | fnv360_0721_beta, udata, high
void __cdecl Init_BGSEntryPoint_EntryPoints() {
    DAT_00f5a5d0[0].parameters=DAT_00f5a58c;
    DAT_00f5a5d0[1].parameters=DAT_00f5a58c;
    DAT_00f5a5d0[2].parameters=DAT_00f5a58c;
    DAT_00f5a5d0[3].parameters=DAT_00f5a584;
    DAT_00f5a5d0[4].parameters=DAT_00f5a5bc;
    DAT_00f5a5d0[5].parameters=DAT_00f5a584;
    DAT_00f5a5d0[6].parameters=DAT_00f5a5a4;
    DAT_00f5a5d0[7].parameters=DAT_00f5a584;
    DAT_00f5a5d0[8].parameters=DAT_00f5a58c;
    DAT_00f5a5d0[9].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[10].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[11].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[12].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[13].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[14].parameters=DAT_00f5a594;
    DAT_00f5a5d0[15].parameters=DAT_00f5a59c;
    DAT_00f5a5d0[16].parameters=DAT_00f5a5ac;
    DAT_00f5a5d0[17].parameters=DAT_00f5a5b4;
    DAT_00f5a5d0[18].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[19].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[20].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[21].parameters=DAT_00f5a594;
    DAT_00f5a5d0[22].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[23].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[24].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[25].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[26].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[27].parameters=DAT_00f5a594;
    DAT_00f5a5d0[28].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[29].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[30].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[31].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[32].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[33].parameters=DAT_00f5a57c;
    DAT_00f5a5d0[34].parameters=DAT_00f5a584;
    DAT_00f5a5d0[35].parameters=DAT_00f5a58c;
    DAT_00f5a5d0[36].parameters=DAT_00f5a58c;
}

// @f3 0x00c8afc0
struct FUN_0043b7f0_Obj {
    void __thiscall FUN_0043b7f0(const char* text, int value);
};

extern FUN_0043b7f0_Obj DAT_0106e120;
extern const char DAT_00dbf4e4[];

extern void __cdecl Destroy_uGeometryCountBudgetCap();
extern void __cdecl FUN_00c00d1f(void (*callback)());

// pdb: `dynamic initializer for 'uGeometryCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uGeometryCountBudgetCap() {
    DAT_0106e120.FUN_0043b7f0(DAT_00dbf4e4, 1000);
    FUN_00c00d1f(Destroy_uGeometryCountBudgetCap);
}

// @f3 0x00c8a990
extern FUN_0043b7f0_Obj DAT_0106dfc0;
extern int DAT_00d87810;
namespace f3m_00c8a990 {
struct FUN_0043b7f0_Obj
{
    void FUN_0043b7f0(const char* name, unsigned int size);
};

void __cdecl FUN_00c00d1f(void* handler);

// pdb: `dynamic initializer for 'BGSDecalManager::iMaxSkinDecals'' | BGSDecalManager.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_BGSDecalManager_iMaxSkinDecals()
{
    DAT_0106dfc0.FUN_0043b7f0("uMaxSkinDecals:Decals", 0x18);
    FUN_00c00d1f(&DAT_00d87810);
}
}   // namespace f3m_00c8a990

// @f3 0x00c8afa0
struct FNVEmitterBudgetCaps {
    void __thiscall FUN_0043b7f0(const char* text, int value);
};

extern FNVEmitterBudgetCaps DAT_0106e12c;
extern const char DAT_00dbf4c8[];

void __cdecl Destroy_uEmittersCountBudgetCap();
void __cdecl FUN_00c00d1f(void (__cdecl*)());

// pdb: `dynamic initializer for 'uEmittersCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uEmittersCountBudgetCap() {
    DAT_0106e12c.FUN_0043b7f0(DAT_00dbf4c8, 0x32);
    FUN_00c00d1f(Destroy_uEmittersCountBudgetCap);
}

// @f3 0x00c8b2c0
extern FUN_0043b7f0_Obj DAT_0106e084;
namespace f3m_00c8b2c0 {

struct FUN_0043b7f0_Obj {
    void __thiscall FUN_0043b7f0(const char* text, int value);
};


typedef void (__cdecl *FUN_00c00d1f_Callback)();
void __cdecl FUN_00c00d1f(FUN_00c00d1f_Callback callback);
void __cdecl Destroy_uDecalCountBudgetCapInterior();

// pdb: `dynamic initializer for 'uDecalCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uDecalCountBudgetCapInterior() {
    DAT_0106e084.FUN_0043b7f0("uDecalCountInterior:BudgetCaps", 500);
    FUN_00c00d1f(Destroy_uDecalCountBudgetCapInterior);
}
}   // namespace f3m_00c8b2c0

// @f3 0x00c8b080
extern FUN_0043b7f0_Obj DAT_0106e210;
extern const char DAT_00dbf584[];
namespace f3m_00c8b080 {
void __cdecl Destroy_uLightCountBudgetCap();

// pdb: `dynamic initializer for 'uLightCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uLightCountBudgetCap() {
    DAT_0106e210.FUN_0043b7f0(DAT_00dbf584, 10);
    FUN_00c00d1f(Destroy_uLightCountBudgetCap);
}
}   // namespace f3m_00c8b080

// @f3 0x00c9d7f0
extern void __cdecl FUN_00c00d1f(void (__cdecl*)());

extern void __cdecl FUN_00d8a650();

struct FUN_005752c0_Obj {
    void __thiscall FUN_005752c0(const char* name, const char* value);
};

extern FUN_005752c0_Obj DAT_01072c74;

// pdb: `dynamic initializer for 'BlendDefault::LUpperArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_LUpperArm() {
    DAT_01072c74.FUN_005752c0("sLUpperArm:DEFAULT", "1.0, 1.0");
    FUN_00c00d1f(FUN_00d8a650);
}

// @f3 0x00c8af20
struct F3ActorRefCountCaps {
    void __thiscall FUN_0043b7f0(const char* text, int value);
};

extern F3ActorRefCountCaps DAT_0106e108;
extern const char DAT_00dbf450[];

extern void __cdecl Destroy_uActorRefCountBudgetCap();
extern void __cdecl FUN_00c00d1f(void (__cdecl*)());

// pdb: `dynamic initializer for 'uActorRefCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uActorRefCountBudgetCap() {
    DAT_0106e108.FUN_0043b7f0(DAT_00dbf450, 0x14);
    FUN_00c00d1f(Destroy_uActorRefCountBudgetCap);
}

// @f3 0x00c85c80
struct F3mExteriorCellBufferObj {
    void __thiscall FUN_0043b7f0(const char* text, int value);
};

extern F3mExteriorCellBufferObj DAT_0106cb6c;
extern int DAT_0106e9cc;
extern void __cdecl FUN_00d86c50();
extern void __cdecl FUN_00c00d1f(void (__cdecl*)());

// pdb: `dynamic initializer for 'iExteriorBufferSize'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iExteriorBufferSize() {
    int value = DAT_0106e9cc;
    int result = (value + 2) * value + 1;
    DAT_0106cb6c.FUN_0043b7f0("uExterior Cell Buffer:General", result);
    FUN_00c00d1f(FUN_00d86c50);
}

// @f3 0x00c862f0
struct FUN_00c862f0_Obj
{
    void __thiscall FUN_0043b7f0(const char* name, const char* text);
};
extern FUN_00c862f0_Obj DAT_0106cc00;
extern const char DAT_00db9388[];
extern const char DAT_00db9494[];
extern void __cdecl Destroy_sSysUtil_DiscEject();
extern void __cdecl FUN_00c00d1f(void (*callback)());

// pdb: `dynamic initializer for 'sSysUtil_DiscEject'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSysUtil_DiscEject()
{
    DAT_0106cc00.FUN_0043b7f0(DAT_00db9494, DAT_00db9388);
    FUN_00c00d1f(Destroy_sSysUtil_DiscEject);
}

// @f3 0x00c9d990
struct FUN_00c9d990_Obj
{
    void __thiscall FUN_005752c0(const char* name, const char* text);
};
extern FUN_00c9d990_Obj DAT_01072b1c;
extern const char DAT_00de77d4[];
extern const char DAT_00de7abc[];
extern void __cdecl FUN_00d8a720();
extern void __cdecl FUN_00c00d1f(void (*callback)());

// pdb: `dynamic initializer for 'BlendDefault::Shield'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_Shield()
{
    DAT_01072b1c.FUN_005752c0(DAT_00de7abc, DAT_00de77d4);
    FUN_00c00d1f(FUN_00d8a720);
}

// @f3 0x00c85d10
extern FUN_0043b7f0_Obj DAT_0106cb3c;
extern int DAT_00d86c90;
namespace f3m_00c85d10 {
void __cdecl FUN_00c00d1f(void* handler);
// pdb: `dynamic initializer for 'sLerpCloseColor'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sLerpCloseColor() {
    DAT_0106cb3c.FUN_0043b7f0("sLerpCloseColor:Weather", (int)"255,255,255,255");
    FUN_00c00d1f(&DAT_00d86c90);
}
}   // namespace f3m_00c85d10

// @f3 0x00c8b160
extern FUN_0043b7f0_Obj DAT_0106e050;
extern const char DAT_00dbf658[];
namespace f3m_00c8b160 {
struct FUN_0043b7f0_Obj {
    void __thiscall FUN_0043b7f0(const char* text, int value);
};
extern void __cdecl Destroy_uAnimatedObjectsCountBudgetCapInterior();
void __cdecl FUN_00c00d1f(void (__cdecl*)());

// pdb: `dynamic initializer for 'uAnimatedObjectsCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uAnimatedObjectsCountBudgetCapInterior() {
    DAT_0106e050.FUN_0043b7f0(DAT_00dbf658, 0x32);
    FUN_00c00d1f(Destroy_uAnimatedObjectsCountBudgetCapInterior);
}
}   // namespace f3m_00c8b160

// @f3 0x00c8b020
extern FUN_0043b7f0_Obj DAT_0106e24c;
extern int DAT_00d87a00;
namespace f3m_00c8b020 {
namespace f3m_00c8b020 {
struct FUN_0043b7f0_Obj
{
    void FUN_0043b7f0(const char* name, unsigned int size);
};

void __cdecl FUN_00c00d1f(void* handler);

// pdb: `dynamic initializer for 'uGeometryMemoryBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uGeometryMemoryBudgetCap()
{
    DAT_0106e24c.FUN_0043b7f0("uGeometryMemory:BudgetCaps", 0x500000);
    FUN_00c00d1f(&DAT_00d87a00);
}
}
}   // namespace f3m_00c8b020

// @f3 0x00c9d450
extern FUN_005752c0_Obj DAT_01072cb0;
namespace f3m_00c9d450 {

struct FUN_005752c0_Obj {
    void __thiscall FUN_005752c0(const char* first, const char* second);
};
extern void __cdecl FUN_00d8a480();
extern void __cdecl FUN_00c00d1f(void (__cdecl*)());
// pdb: `dynamic initializer for 'BlendHit::sHitStart'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_sHitStart() {
    DAT_01072cb0.FUN_005752c0("sHitStart:HIT", "Bip01 Spine1");
    FUN_00c00d1f(FUN_00d8a480);
}
}   // namespace f3m_00c9d450

// @f3 0x00c8b9b0
struct FUN_0106e594_Obj {
    void __thiscall MessageHandler_Constructor(int value);
};

extern FUN_0106e594_Obj DAT_0106e594;

extern void __cdecl FUN_00c00d1f(void (__cdecl *callback)());
extern void __cdecl Destroy_messageHandler();

// pdb: `dynamic initializer for 'messageHandler'' | Defines.obj | fnv360_0822_retail, udata, high
void __cdecl Init_messageHandler() {
    DAT_0106e594.MessageHandler_Constructor(1);
    FUN_00c00d1f(Destroy_messageHandler);
}

// @f3 0x00c8b180
extern FUN_0043b7f0_Obj DAT_0106e21c;
namespace f3m_00c8b180 {

extern void __cdecl Destroy_uParticlesCountBudgetCapInterior();

// pdb: `dynamic initializer for 'uParticlesCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uParticlesCountBudgetCapInterior()
{
    DAT_0106e21c.FUN_0043b7f0("uParticlesCountInterior:BudgetCaps", 5000);
    FUN_00c00d1f(Destroy_uParticlesCountBudgetCapInterior);
}
}   // namespace f3m_00c8b180

// @f3 0x00c9d5b0
namespace f3m_00c9d5b0 {
struct Setting {
    void FUN_005752c0(const char* name, const char* value);
};
extern Setting DAT_01072dd0;
extern const char DAT_00de788c[], DAT_00dbfbdc[];
void FUN_00d8a530();
void __cdecl FUN_00c00d1f(void (__cdecl* callback)());
// pdb: `dynamic initializer for 'BlendHitQuad::sHitSpot'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_sHitSpot() {
    DAT_01072dd0.FUN_005752c0(DAT_00de788c, DAT_00dbfbdc);
    FUN_00c00d1f(FUN_00d8a530);
}
}

// @f3 0x00c8c850
// name: medium confidence, the symbol link and a separate reading agree
struct F3WaterReflectWidthObject {
    void __thiscall FUN_00491570(const char* text, int value);
};

extern F3WaterReflectWidthObject DAT_0106fc90;
extern const char DAT_00dc1a84[];

void __cdecl FUN_00d88570();

// pdb: `dynamic initializer for 'Renderer::iWaterReflectWidth'' | Renderer.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'BSRenderer::iWaterReflectWidth'')
void __cdecl Init_Renderer_iWaterReflectWidth() {
    DAT_0106fc90.FUN_00491570(DAT_00dc1a84, 0x200);
    FUN_00c00d1f(FUN_00d88570);
}

// @f3 0x00c9d930
namespace f3m_00c9d930 {

struct FNV_01072c80_Obj {
    void __thiscall FUN_005752c0(const char* name, const char* value);
};

extern FNV_01072c80_Obj DAT_01072c80;
extern const char DAT_00de77d4[];
extern const char DAT_00de7a8c[];

void __cdecl FUN_00d8a6f0();
void __cdecl FUN_00c00d1f(void (__cdecl*)());

// pdb: `dynamic initializer for 'BlendDefault::RCalf'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_RCalf() {
    DAT_01072c80.FUN_005752c0(DAT_00de77d4, DAT_00de7a8c);
    FUN_00c00d1f(FUN_00d8a6f0);
}
}   // namespace f3m_00c9d930

// @f3 0x00c86290
namespace f3m_00c86290 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };
extern Setting DAT_0106cbb4;
extern const char DAT_00db9388[], DAT_00db9420[];
void Destroy_sSysUtil_GameDataCorrupt();
void __cdecl FUN_00c00d1f(void (__cdecl* callback)());
// pdb: `dynamic initializer for 'sSysUtil_GameDataCorrupt'' | TES.obj | fnv360_0822_debug, ustr, high
void Init_sSysUtil_GameDataCorrupt() {
    DAT_0106cbb4.FUN_0043b7f0(DAT_00db9420, DAT_00db9388);
    FUN_00c00d1f(Destroy_sSysUtil_GameDataCorrupt);
}
}

// @f3 0x00c8b260
namespace f3m_00c8b260 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };
extern Setting DAT_0106e114;
extern const char DAT_00dbf77c[];
void Destroy_uWaterMemoryBudgetCapInterior();
void __cdecl FUN_00c00d1f(void (__cdecl* callback)());
// pdb: `dynamic initializer for 'uWaterMemoryBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void Init_uWaterMemoryBudgetCapInterior() {
    DAT_0106e114.FUN_0043b7f0(DAT_00dbf77c, 0xa00000u);
    FUN_00c00d1f(Destroy_uWaterMemoryBudgetCapInterior);
}
}

// @f3 0x00c86350
// name: medium confidence, the symbol link and a separate reading agree
#include <stdlib.h>

namespace f3m_00c86350 {

struct Setting { void FUN_0043b7f0(const char* name, const char* value); };
extern Setting DAT_0106cc7c;
void __cdecl FUN_00d86e90();
extern const char DAT_00db94e4[];
extern const char DAT_00db9388[];

// pdb: `dynamic initializer for 'sDPad'' | TES.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'sSysUtil_AwardsInstalling'')
void __cdecl Init_sDPad()
{
    DAT_0106cc7c.FUN_0043b7f0(DAT_00db94e4, DAT_00db9388);
    atexit(FUN_00d86e90);
}

}

// @f3 0x00c8d800
#include <stdlib.h>

namespace f3m_00c8d800 {

struct Setting { void FUN_0043b7f0(const char* name, int value); };
extern Setting DAT_0106fccc;
void __cdecl Destroy_BSRenderer_iLastHDRSetting();
extern const char DAT_00dc25f4[];

// pdb: `dynamic initializer for 'BSRenderer::iLastHDRSetting'' | BSRenderer.obj | tesv_win, ustr, medium
void __cdecl Init_BSRenderer_iLastHDRSetting()
{
    DAT_0106fccc.FUN_0043b7f0(DAT_00dc25f4, -1);
    atexit(Destroy_BSRenderer_iLastHDRSetting);
}

}

// @f3 0x00c902a0
// name: invented. Start-up code: registers the setting "sTerminalServerText1".
#include <stdlib.h>

namespace f3m_00c902a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d924;
void __cdecl DestroySetting_sTerminalServerText1();

void __cdecl InitSetting_sTerminalServerText1()
{
    DAT_00f4d924.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText1);
}
}

// @f3 0x00c94d70
// name: invented. Start-up code: registers the setting "iLevCharLevelDifferenceMax".
#include <stdlib.h>

namespace f3m_00c94d70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e530;
void __cdecl DestroySetting_iLevCharLevelDifferenceMax();

void __cdecl InitSetting_iLevCharLevelDifferenceMax()
{
    DAT_00f4e530.Setting::Setting();
    atexit(DestroySetting_iLevCharLevelDifferenceMax);
}
}

// @f3 0x00c93040
// name: invented. Start-up code: registers the setting "fFurnitureMarker30DeltaY".
#include <stdlib.h>

namespace f3m_00c93040 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e158;
void __cdecl DestroySetting_fFurnitureMarker30DeltaY();

void __cdecl InitSetting_fFurnitureMarker30DeltaY()
{
    DAT_00f4e158.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker30DeltaY);
}
}

// @f3 0x00c83e40
// name: invented. Start-up code: registers the setting "sMagicTypePower".
#include <stdlib.h>

namespace f3m_00c83e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c64;
void __cdecl DestroySetting_sMagicTypePower();

void __cdecl InitSetting_sMagicTypePower()
{
    DAT_00f46c64.Setting::Setting();
    atexit(DestroySetting_sMagicTypePower);
}
}

// @f3 0x00c89530
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil25".
#include <stdlib.h>

namespace f3m_00c89530 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5f8;
void __cdecl DestroySetting_sKarmicTitleEvil25();

void __cdecl InitSetting_sKarmicTitleEvil25()
{
    DAT_00f4a5f8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil25);
}
}

// @f3 0x00c82900
// name: invented. Start-up code: registers the setting "sMagicEffectItemOn".
#include <stdlib.h>

namespace f3m_00c82900 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46520;
void __cdecl DestroySetting_sMagicEffectItemOn();

void __cdecl InitSetting_sMagicEffectItemOn()
{
    DAT_00f46520.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemOn);
}
}

// @f3 0x00c828a0
// name: invented. Start-up code: registers the setting "sMagicEffectItemFor".
#include <stdlib.h>

namespace f3m_00c828a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46514;
void __cdecl DestroySetting_sMagicEffectItemFor();

void __cdecl InitSetting_sMagicEffectItemFor()
{
    DAT_00f46514.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemFor);
}
}

// @f3 0x00c82960
// name: invented. Start-up code: registers the setting "sMagicEffectItemIn".
#include <stdlib.h>

namespace f3m_00c82960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4652c;
void __cdecl DestroySetting_sMagicEffectItemIn();

void __cdecl InitSetting_sMagicEffectItemIn()
{
    DAT_00f4652c.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemIn);
}
}

// @f3 0x00c829c0
// name: invented. Start-up code: registers the setting "sMagicEffectItemSecondsSingular".
#include <stdlib.h>

namespace f3m_00c829c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46538;
void __cdecl DestroySetting_sMagicEffectItemSecondsSingular();

void __cdecl InitSetting_sMagicEffectItemSecondsSingular()
{
    DAT_00f46538.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemSecondsSingular);
}
}

// @f3 0x00c82a20
// name: invented. Start-up code: registers the setting "sMagicEffectItemPercent".
#include <stdlib.h>

namespace f3m_00c82a20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46544;
void __cdecl DestroySetting_sMagicEffectItemPercent();

void __cdecl InitSetting_sMagicEffectItemPercent()
{
    DAT_00f46544.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemPercent);
}
}

// @f3 0x00c82a80
// name: invented. Start-up code: registers the setting "sMagicEffectItemPointsSingular".
#include <stdlib.h>

namespace f3m_00c82a80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46550;
void __cdecl DestroySetting_sMagicEffectItemPointsSingular();

void __cdecl InitSetting_sMagicEffectItemPointsSingular()
{
    DAT_00f46550.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemPointsSingular);
}
}

// @f3 0x00c82ae0
// name: invented. Start-up code: registers the setting "sMagicEffectItemSecondsPlural".
#include <stdlib.h>

namespace f3m_00c82ae0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4655c;
void __cdecl DestroySetting_sMagicEffectItemSecondsPlural();

void __cdecl InitSetting_sMagicEffectItemSecondsPlural()
{
    DAT_00f4655c.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemSecondsPlural);
}
}

// @f3 0x00c82b40
// name: invented. Start-up code: registers the setting "sMagicEffectItemPointsPlural".
#include <stdlib.h>

namespace f3m_00c82b40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46568;
void __cdecl DestroySetting_sMagicEffectItemPointsPlural();

void __cdecl InitSetting_sMagicEffectItemPointsPlural()
{
    DAT_00f46568.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemPointsPlural);
}
}

// @f3 0x00c82ba0
// name: invented. Start-up code: registers the setting "sMagicEffectItemFeet".
#include <stdlib.h>

namespace f3m_00c82ba0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46574;
void __cdecl DestroySetting_sMagicEffectItemFeet();

void __cdecl InitSetting_sMagicEffectItemFeet()
{
    DAT_00f46574.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemFeet);
}
}

// @f3 0x00c82c00
// name: invented. Start-up code: registers the setting "sMagicEffectItemLock".
#include <stdlib.h>

namespace f3m_00c82c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46580;
void __cdecl DestroySetting_sMagicEffectItemLock();

void __cdecl InitSetting_sMagicEffectItemLock()
{
    DAT_00f46580.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemLock);
}
}

// @f3 0x00c82c60
// name: invented. Start-up code: registers the setting "sMagicEffectItemCreateLock".
#include <stdlib.h>

namespace f3m_00c82c60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4658c;
void __cdecl DestroySetting_sMagicEffectItemCreateLock();

void __cdecl InitSetting_sMagicEffectItemCreateLock()
{
    DAT_00f4658c.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemCreateLock);
}
}

// @f3 0x00c82cc0
// name: invented. Start-up code: registers the setting "sMagicEffectItemUpToLevel".
#include <stdlib.h>

namespace f3m_00c82cc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46598;
void __cdecl DestroySetting_sMagicEffectItemUpToLevel();

void __cdecl InitSetting_sMagicEffectItemUpToLevel()
{
    DAT_00f46598.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemUpToLevel);
}
}

// @f3 0x00c82d20
// name: invented. Start-up code: registers the setting "sMagicEffectItemFortify".
#include <stdlib.h>

namespace f3m_00c82d20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f465a4;
void __cdecl DestroySetting_sMagicEffectItemFortify();

void __cdecl InitSetting_sMagicEffectItemFortify()
{
    DAT_00f465a4.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemFortify);
}
}

// @f3 0x00c82d80
// name: invented. Start-up code: registers the setting "sMagicEffectItemRestore".
#include <stdlib.h>

namespace f3m_00c82d80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f465b0;
void __cdecl DestroySetting_sMagicEffectItemRestore();

void __cdecl InitSetting_sMagicEffectItemRestore()
{
    DAT_00f465b0.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemRestore);
}
}

// @f3 0x00c88210
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral04".
#include <stdlib.h>

namespace f3m_00c88210 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a394;
void __cdecl DestroySetting_sKarmicTitleNeutral04();

void __cdecl InitSetting_sKarmicTitleNeutral04()
{
    DAT_00f4a394.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral04);
}
}

// @f3 0x00c82de0
// name: invented. Start-up code: registers the setting "sMagicEffectItemDrain".
#include <stdlib.h>

namespace f3m_00c82de0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f465bc;
void __cdecl DestroySetting_sMagicEffectItemDrain();

void __cdecl InitSetting_sMagicEffectItemDrain()
{
    DAT_00f465bc.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemDrain);
}
}

// @f3 0x00c82e40
// name: invented. Start-up code: registers the setting "sMagicEffectItemDamage".
#include <stdlib.h>

namespace f3m_00c82e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f465c8;
void __cdecl DestroySetting_sMagicEffectItemDamage();

void __cdecl InitSetting_sMagicEffectItemDamage()
{
    DAT_00f465c8.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemDamage);
}
}

// @f3 0x00c96150
// name: invented. Start-up code: registers the setting "fRandomDoorDistance".
#include <stdlib.h>

namespace f3m_00c96150 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e9d0;
void __cdecl DestroySetting_fRandomDoorDistance();

void __cdecl InitSetting_fRandomDoorDistance()
{
    DAT_00f4e9d0.Setting::Setting();
    atexit(DestroySetting_fRandomDoorDistance);
}
}

// @f3 0x00c82ea0
// name: invented. Start-up code: registers the setting "sMagicEffectItemAbsorb".
#include <stdlib.h>

namespace f3m_00c82ea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f465d4;
void __cdecl DestroySetting_sMagicEffectItemAbsorb();

void __cdecl InitSetting_sMagicEffectItemAbsorb()
{
    DAT_00f465d4.Setting::Setting();
    atexit(DestroySetting_sMagicEffectItemAbsorb);
}
}

// @f3 0x00c82f00
// name: invented. Start-up code: registers the setting "sMagicRangeStrike".
#include <stdlib.h>

namespace f3m_00c82f00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f465e0;
void __cdecl DestroySetting_sMagicRangeStrike();

void __cdecl InitSetting_sMagicRangeStrike()
{
    DAT_00f465e0.Setting::Setting();
    atexit(DestroySetting_sMagicRangeStrike);
}
}

// @f3 0x00c83110
// name: invented. Start-up code: registers the setting "sMagicCostliestEffectRequires".
#include <stdlib.h>

namespace f3m_00c83110 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46824;
void __cdecl DestroySetting_sMagicCostliestEffectRequires();

void __cdecl InitSetting_sMagicCostliestEffectRequires()
{
    DAT_00f46824.Setting::Setting();
    atexit(DestroySetting_sMagicCostliestEffectRequires);
}
}

// @f3 0x00c83170
// name: invented. Start-up code: registers the setting "sMagicCostliestEffectSkillOf".
#include <stdlib.h>

namespace f3m_00c83170 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46830;
void __cdecl DestroySetting_sMagicCostliestEffectSkillOf();

void __cdecl InitSetting_sMagicCostliestEffectSkillOf()
{
    DAT_00f46830.Setting::Setting();
    atexit(DestroySetting_sMagicCostliestEffectSkillOf);
}
}

// @f3 0x00c831d0
// name: invented. Start-up code: registers the setting "sMagicSchool".
#include <stdlib.h>

namespace f3m_00c831d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4683c;
void __cdecl DestroySetting_sMagicSchool();

void __cdecl InitSetting_sMagicSchool()
{
    DAT_00f4683c.Setting::Setting();
    atexit(DestroySetting_sMagicSchool);
}
}

// @f3 0x00c83530
// name: invented. Start-up code: registers the setting "sMagicCastOKText".
#include <stdlib.h>

namespace f3m_00c83530 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46aa8;
void __cdecl DestroySetting_sMagicCastOKText();

void __cdecl InitSetting_sMagicCastOKText()
{
    DAT_00f46aa8.Setting::Setting();
    atexit(DestroySetting_sMagicCastOKText);
}
}

// @f3 0x00c83590
// name: invented. Start-up code: registers the setting "sMagicCastInsufficientMagicka".
#include <stdlib.h>

namespace f3m_00c83590 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46ab4;
void __cdecl DestroySetting_sMagicCastInsufficientMagicka();

void __cdecl InitSetting_sMagicCastInsufficientMagicka()
{
    DAT_00f46ab4.Setting::Setting();
    atexit(DestroySetting_sMagicCastInsufficientMagicka);
}
}

// @f3 0x00c835f0
// name: invented. Start-up code: registers the setting "sMagicCastInsufficientSkill".
#include <stdlib.h>

namespace f3m_00c835f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46ac0;
void __cdecl DestroySetting_sMagicCastInsufficientSkill();

void __cdecl InitSetting_sMagicCastInsufficientSkill()
{
    DAT_00f46ac0.Setting::Setting();
    atexit(DestroySetting_sMagicCastInsufficientSkill);
}
}

// @f3 0x00c83650
// name: invented. Start-up code: registers the setting "sMagicCastSilenced".
#include <stdlib.h>

namespace f3m_00c83650 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46acc;
void __cdecl DestroySetting_sMagicCastSilenced();

void __cdecl InitSetting_sMagicCastSilenced()
{
    DAT_00f46acc.Setting::Setting();
    atexit(DestroySetting_sMagicCastSilenced);
}
}

// @f3 0x00c836b0
// name: invented. Start-up code: registers the setting "sMagicCastPowerUsed".
#include <stdlib.h>

namespace f3m_00c836b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46ad8;
void __cdecl DestroySetting_sMagicCastPowerUsed();

void __cdecl InitSetting_sMagicCastPowerUsed()
{
    DAT_00f46ad8.Setting::Setting();
    atexit(DestroySetting_sMagicCastPowerUsed);
}
}

// @f3 0x00c83770
// name: invented. Start-up code: registers the setting "sMagicCastRangedUnderwater".
#include <stdlib.h>

namespace f3m_00c83770 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46af0;
void __cdecl DestroySetting_sMagicCastRangedUnderwater();

void __cdecl InitSetting_sMagicCastRangedUnderwater()
{
    DAT_00f46af0.Setting::Setting();
    atexit(DestroySetting_sMagicCastRangedUnderwater);
}
}

// @f3 0x00c837d0
// name: invented. Start-up code: registers the setting "iMagicMaxSummonedCreatureTypes".
#include <stdlib.h>

namespace f3m_00c837d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46afc;
void __cdecl DestroySetting_iMagicMaxSummonedCreatureTypes();

void __cdecl InitSetting_iMagicMaxSummonedCreatureTypes()
{
    DAT_00f46afc.Setting::Setting();
    atexit(DestroySetting_iMagicMaxSummonedCreatureTypes);
}
}

// @f3 0x00c83a80
// name: invented. Start-up code: registers the setting "sMagicSchoolAlteration".
#include <stdlib.h>

namespace f3m_00c83a80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46bec;
void __cdecl DestroySetting_sMagicSchoolAlteration();

void __cdecl InitSetting_sMagicSchoolAlteration()
{
    DAT_00f46bec.Setting::Setting();
    atexit(DestroySetting_sMagicSchoolAlteration);
}
}

// @f3 0x00c83ae0
// name: invented. Start-up code: registers the setting "sMagicSchoolConjuration".
#include <stdlib.h>

namespace f3m_00c83ae0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46bf8;
void __cdecl DestroySetting_sMagicSchoolConjuration();

void __cdecl InitSetting_sMagicSchoolConjuration()
{
    DAT_00f46bf8.Setting::Setting();
    atexit(DestroySetting_sMagicSchoolConjuration);
}
}

// @f3 0x00c83b40
// name: invented. Start-up code: registers the setting "sMagicSchoolDestruction".
#include <stdlib.h>

namespace f3m_00c83b40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c04;
void __cdecl DestroySetting_sMagicSchoolDestruction();

void __cdecl InitSetting_sMagicSchoolDestruction()
{
    DAT_00f46c04.Setting::Setting();
    atexit(DestroySetting_sMagicSchoolDestruction);
}
}

// @f3 0x00c83ba0
// name: invented. Start-up code: registers the setting "sMagicSchoolIllusion".
#include <stdlib.h>

namespace f3m_00c83ba0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c10;
void __cdecl DestroySetting_sMagicSchoolIllusion();

void __cdecl InitSetting_sMagicSchoolIllusion()
{
    DAT_00f46c10.Setting::Setting();
    atexit(DestroySetting_sMagicSchoolIllusion);
}
}

// @f3 0x00c83c00
// name: invented. Start-up code: registers the setting "sMagicSchoolMysticism".
#include <stdlib.h>

namespace f3m_00c83c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c1c;
void __cdecl DestroySetting_sMagicSchoolMysticism();

void __cdecl InitSetting_sMagicSchoolMysticism()
{
    DAT_00f46c1c.Setting::Setting();
    atexit(DestroySetting_sMagicSchoolMysticism);
}
}

// @f3 0x00c83c60
// name: invented. Start-up code: registers the setting "sMagicSchoolRestoration".
#include <stdlib.h>

namespace f3m_00c83c60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c28;
void __cdecl DestroySetting_sMagicSchoolRestoration();

void __cdecl InitSetting_sMagicSchoolRestoration()
{
    DAT_00f46c28.Setting::Setting();
    atexit(DestroySetting_sMagicSchoolRestoration);
}
}

// @f3 0x00c83cc0
// name: invented. Start-up code: registers the setting "sMagicTypeSpell".
#include <stdlib.h>

namespace f3m_00c83cc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c34;
void __cdecl DestroySetting_sMagicTypeSpell();

void __cdecl InitSetting_sMagicTypeSpell()
{
    DAT_00f46c34.Setting::Setting();
    atexit(DestroySetting_sMagicTypeSpell);
}
}

// @f3 0x00c83d20
// name: invented. Start-up code: registers the setting "sMagicTypeAbility".
#include <stdlib.h>

namespace f3m_00c83d20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c40;
void __cdecl DestroySetting_sMagicTypeAbility();

void __cdecl InitSetting_sMagicTypeAbility()
{
    DAT_00f46c40.Setting::Setting();
    atexit(DestroySetting_sMagicTypeAbility);
}
}

// @f3 0x00c83d80
// name: invented. Start-up code: registers the setting "sMagicTypeDisease".
#include <stdlib.h>

namespace f3m_00c83d80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c4c;
void __cdecl DestroySetting_sMagicTypeDisease();

void __cdecl InitSetting_sMagicTypeDisease()
{
    DAT_00f46c4c.Setting::Setting();
    atexit(DestroySetting_sMagicTypeDisease);
}
}

// @f3 0x00c83de0
// name: invented. Start-up code: registers the setting "sMagicTypeLesserPower".
#include <stdlib.h>

namespace f3m_00c83de0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c58;
void __cdecl DestroySetting_sMagicTypeLesserPower();

void __cdecl InitSetting_sMagicTypeLesserPower()
{
    DAT_00f46c58.Setting::Setting();
    atexit(DestroySetting_sMagicTypeLesserPower);
}
}

// @f3 0x00c83ea0
// name: invented. Start-up code: registers the setting "sMagicTypePoison".
#include <stdlib.h>

namespace f3m_00c83ea0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c70;
void __cdecl DestroySetting_sMagicTypePoison();

void __cdecl InitSetting_sMagicTypePoison()
{
    DAT_00f46c70.Setting::Setting();
    atexit(DestroySetting_sMagicTypePoison);
}
}

// @f3 0x00c83f00
// name: invented. Start-up code: registers the setting "sMagicTypeEnchantment".
#include <stdlib.h>

namespace f3m_00c83f00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c7c;
void __cdecl DestroySetting_sMagicTypeEnchantment();

void __cdecl InitSetting_sMagicTypeEnchantment()
{
    DAT_00f46c7c.Setting::Setting();
    atexit(DestroySetting_sMagicTypeEnchantment);
}
}

// @f3 0x00c83f60
// name: invented. Start-up code: registers the setting "sMagicTypePotion".
#include <stdlib.h>

namespace f3m_00c83f60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c88;
void __cdecl DestroySetting_sMagicTypePotion();

void __cdecl InitSetting_sMagicTypePotion()
{
    DAT_00f46c88.Setting::Setting();
    atexit(DestroySetting_sMagicTypePotion);
}
}

// @f3 0x00c83fc0
// name: invented. Start-up code: registers the setting "sMagicTypeWortcraft".
#include <stdlib.h>

namespace f3m_00c83fc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46c94;
void __cdecl DestroySetting_sMagicTypeWortcraft();

void __cdecl InitSetting_sMagicTypeWortcraft()
{
    DAT_00f46c94.Setting::Setting();
    atexit(DestroySetting_sMagicTypeWortcraft);
}
}

// @f3 0x00c90660
// name: invented. Start-up code: registers the setting "sHackIneligible".
#include <stdlib.h>

namespace f3m_00c90660 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d99c;
void __cdecl DestroySetting_sHackIneligible();

void __cdecl InitSetting_sHackIneligible()
{
    DAT_00f4d99c.Setting::Setting();
    atexit(DestroySetting_sHackIneligible);
}
}

// @f3 0x00c84020
// name: invented. Start-up code: registers the setting "sMagicTypeLevelled".
#include <stdlib.h>

namespace f3m_00c84020 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46ca0;
void __cdecl DestroySetting_sMagicTypeLevelled();

void __cdecl InitSetting_sMagicTypeLevelled()
{
    DAT_00f46ca0.Setting::Setting();
    atexit(DestroySetting_sMagicTypeLevelled);
}
}

// @f3 0x00c8df90
// name: invented. Start-up code: registers the setting "sDaySunday".
#include <stdlib.h>

namespace f3m_00c8df90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce44;
void __cdecl DestroySetting_sDaySunday();

void __cdecl InitSetting_sDaySunday()
{
    DAT_00f4ce44.Setting::Setting();
    atexit(DestroySetting_sDaySunday);
}
}

// @f3 0x00c84080
// name: invented. Start-up code: registers the setting "sMagicTypeAddiction".
#include <stdlib.h>

namespace f3m_00c84080 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46cac;
void __cdecl DestroySetting_sMagicTypeAddiction();

void __cdecl InitSetting_sMagicTypeAddiction()
{
    DAT_00f46cac.Setting::Setting();
    atexit(DestroySetting_sMagicTypeAddiction);
}
}

// @f3 0x00c840e0
// name: invented. Start-up code: registers the setting "sMagicCastOnce".
#include <stdlib.h>

namespace f3m_00c840e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46cb8;
void __cdecl DestroySetting_sMagicCastOnce();

void __cdecl InitSetting_sMagicCastOnce()
{
    DAT_00f46cb8.Setting::Setting();
    atexit(DestroySetting_sMagicCastOnce);
}
}

// @f3 0x00c84140
// name: invented. Start-up code: registers the setting "sMagicCastWhenStrikes".
#include <stdlib.h>

namespace f3m_00c84140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46cc4;
void __cdecl DestroySetting_sMagicCastWhenStrikes();

void __cdecl InitSetting_sMagicCastWhenStrikes()
{
    DAT_00f46cc4.Setting::Setting();
    atexit(DestroySetting_sMagicCastWhenStrikes);
}
}

// @f3 0x00c841a0
// name: invented. Start-up code: registers the setting "sMagicCastWhenUsed".
#include <stdlib.h>

namespace f3m_00c841a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46cd0;
void __cdecl DestroySetting_sMagicCastWhenUsed();

void __cdecl InitSetting_sMagicCastWhenUsed()
{
    DAT_00f46cd0.Setting::Setting();
    atexit(DestroySetting_sMagicCastWhenUsed);
}
}

// @f3 0x00c84200
// name: invented. Start-up code: registers the setting "sMagicCastConstant".
#include <stdlib.h>

namespace f3m_00c84200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46cdc;
void __cdecl DestroySetting_sMagicCastConstant();

void __cdecl InitSetting_sMagicCastConstant()
{
    DAT_00f46cdc.Setting::Setting();
    atexit(DestroySetting_sMagicCastConstant);
}
}

// @f3 0x00c908c0
// name: invented. Start-up code: registers the setting "iMaxArrowsInQuiver".
#include <stdlib.h>

namespace f3m_00c908c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d9dc;
void __cdecl DestroySetting_iMaxArrowsInQuiver();

void __cdecl InitSetting_iMaxArrowsInQuiver()
{
    DAT_00f4d9dc.Setting::Setting();
    atexit(DestroySetting_iMaxArrowsInQuiver);
}
}

// @f3 0x00c84260
// name: invented. Start-up code: registers the setting "sMagicRangeSelf".
#include <stdlib.h>

namespace f3m_00c84260 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46ce8;
void __cdecl DestroySetting_sMagicRangeSelf();

void __cdecl InitSetting_sMagicRangeSelf()
{
    DAT_00f46ce8.Setting::Setting();
    atexit(DestroySetting_sMagicRangeSelf);
}
}

// @f3 0x00c842c0
// name: invented. Start-up code: registers the setting "sMagicRangeTouch".
#include <stdlib.h>

namespace f3m_00c842c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46cf4;
void __cdecl DestroySetting_sMagicRangeTouch();

void __cdecl InitSetting_sMagicRangeTouch()
{
    DAT_00f46cf4.Setting::Setting();
    atexit(DestroySetting_sMagicRangeTouch);
}
}

// @f3 0x00c84320
// name: invented. Start-up code: registers the setting "sMagicRangeTarget".
#include <stdlib.h>

namespace f3m_00c84320 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d00;
void __cdecl DestroySetting_sMagicRangeTarget();

void __cdecl InitSetting_sMagicRangeTarget()
{
    DAT_00f46d00.Setting::Setting();
    atexit(DestroySetting_sMagicRangeTarget);
}
}

// @f3 0x00c84380
// name: invented. Start-up code: registers the setting "sMagicProjectileTypeBall".
#include <stdlib.h>

namespace f3m_00c84380 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d0c;
void __cdecl DestroySetting_sMagicProjectileTypeBall();

void __cdecl InitSetting_sMagicProjectileTypeBall()
{
    DAT_00f46d0c.Setting::Setting();
    atexit(DestroySetting_sMagicProjectileTypeBall);
}
}

// @f3 0x00c843e0
// name: invented. Start-up code: registers the setting "sMagicProjectileTypeBolt".
#include <stdlib.h>

namespace f3m_00c843e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d18;
void __cdecl DestroySetting_sMagicProjectileTypeBolt();

void __cdecl InitSetting_sMagicProjectileTypeBolt()
{
    DAT_00f46d18.Setting::Setting();
    atexit(DestroySetting_sMagicProjectileTypeBolt);
}
}

// @f3 0x00c84440
// name: invented. Start-up code: registers the setting "sMagicProjectileTypeSpray".
#include <stdlib.h>

namespace f3m_00c84440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d24;
void __cdecl DestroySetting_sMagicProjectileTypeSpray();

void __cdecl InitSetting_sMagicProjectileTypeSpray()
{
    DAT_00f46d24.Setting::Setting();
    atexit(DestroySetting_sMagicProjectileTypeSpray);
}
}

// @f3 0x00c844a0
// name: invented. Start-up code: registers the setting "sMagicProjectileTypeFog".
#include <stdlib.h>

namespace f3m_00c844a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d30;
void __cdecl DestroySetting_sMagicProjectileTypeFog();

void __cdecl InitSetting_sMagicProjectileTypeFog()
{
    DAT_00f46d30.Setting::Setting();
    atexit(DestroySetting_sMagicProjectileTypeFog);
}
}

// @f3 0x00c84500
// name: invented. Start-up code: registers the setting "fMagicBallOptimalDistance".
#include <stdlib.h>

namespace f3m_00c84500 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d3c;
void __cdecl DestroySetting_fMagicBallOptimalDistance();

void __cdecl InitSetting_fMagicBallOptimalDistance()
{
    DAT_00f46d3c.Setting::Setting();
    atexit(DestroySetting_fMagicBallOptimalDistance);
}
}

// @f3 0x00c84560
// name: invented. Start-up code: registers the setting "fMagicBallMaximumDistance".
#include <stdlib.h>

namespace f3m_00c84560 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d48;
void __cdecl DestroySetting_fMagicBallMaximumDistance();

void __cdecl InitSetting_fMagicBallMaximumDistance()
{
    DAT_00f46d48.Setting::Setting();
    atexit(DestroySetting_fMagicBallMaximumDistance);
}
}

// @f3 0x00c845c0
// name: invented. Start-up code: registers the setting "fMagicBoltOptimalDistance".
#include <stdlib.h>

namespace f3m_00c845c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d54;
void __cdecl DestroySetting_fMagicBoltOptimalDistance();

void __cdecl InitSetting_fMagicBoltOptimalDistance()
{
    DAT_00f46d54.Setting::Setting();
    atexit(DestroySetting_fMagicBoltOptimalDistance);
}
}

// @f3 0x00c84620
// name: invented. Start-up code: registers the setting "fMagicBoltMaximumDistance".
#include <stdlib.h>

namespace f3m_00c84620 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d60;
void __cdecl DestroySetting_fMagicBoltMaximumDistance();

void __cdecl InitSetting_fMagicBoltMaximumDistance()
{
    DAT_00f46d60.Setting::Setting();
    atexit(DestroySetting_fMagicBoltMaximumDistance);
}
}

// @f3 0x00c84680
// name: invented. Start-up code: registers the setting "fMagicSprayOptimalDistance".
#include <stdlib.h>

namespace f3m_00c84680 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d6c;
void __cdecl DestroySetting_fMagicSprayOptimalDistance();

void __cdecl InitSetting_fMagicSprayOptimalDistance()
{
    DAT_00f46d6c.Setting::Setting();
    atexit(DestroySetting_fMagicSprayOptimalDistance);
}
}

// @f3 0x00c846e0
// name: invented. Start-up code: registers the setting "fMagicSprayMaximumDistance".
#include <stdlib.h>

namespace f3m_00c846e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d78;
void __cdecl DestroySetting_fMagicSprayMaximumDistance();

void __cdecl InitSetting_fMagicSprayMaximumDistance()
{
    DAT_00f46d78.Setting::Setting();
    atexit(DestroySetting_fMagicSprayMaximumDistance);
}
}

// @f3 0x00c84740
// name: invented. Start-up code: registers the setting "fMagicFogOptimalDistance".
#include <stdlib.h>

namespace f3m_00c84740 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d84;
void __cdecl DestroySetting_fMagicFogOptimalDistance();

void __cdecl InitSetting_fMagicFogOptimalDistance()
{
    DAT_00f46d84.Setting::Setting();
    atexit(DestroySetting_fMagicFogOptimalDistance);
}
}

// @f3 0x00c847a0
// name: invented. Start-up code: registers the setting "fMagicFogMaximumDistance".
#include <stdlib.h>

namespace f3m_00c847a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d90;
void __cdecl DestroySetting_fMagicFogMaximumDistance();

void __cdecl InitSetting_fMagicFogMaximumDistance()
{
    DAT_00f46d90.Setting::Setting();
    atexit(DestroySetting_fMagicFogMaximumDistance);
}
}

// @f3 0x00c84800
// name: invented. Start-up code: registers the setting "iWortcraftMaxEffectsNovice".
#include <stdlib.h>

namespace f3m_00c84800 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46d9c;
void __cdecl DestroySetting_iWortcraftMaxEffectsNovice();

void __cdecl InitSetting_iWortcraftMaxEffectsNovice()
{
    DAT_00f46d9c.Setting::Setting();
    atexit(DestroySetting_iWortcraftMaxEffectsNovice);
}
}

// @f3 0x00c84860
// name: invented. Start-up code: registers the setting "iWortcraftMaxEffectsApprentice".
#include <stdlib.h>

namespace f3m_00c84860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46da8;
void __cdecl DestroySetting_iWortcraftMaxEffectsApprentice();

void __cdecl InitSetting_iWortcraftMaxEffectsApprentice()
{
    DAT_00f46da8.Setting::Setting();
    atexit(DestroySetting_iWortcraftMaxEffectsApprentice);
}
}

// @f3 0x00c848c0
// name: invented. Start-up code: registers the setting "iWortcraftMaxEffectsJourneyman".
#include <stdlib.h>

namespace f3m_00c848c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46db4;
void __cdecl DestroySetting_iWortcraftMaxEffectsJourneyman();

void __cdecl InitSetting_iWortcraftMaxEffectsJourneyman()
{
    DAT_00f46db4.Setting::Setting();
    atexit(DestroySetting_iWortcraftMaxEffectsJourneyman);
}
}

// @f3 0x00c84920
// name: invented. Start-up code: registers the setting "iWortcraftMaxEffectsExpert".
#include <stdlib.h>

namespace f3m_00c84920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46dc0;
void __cdecl DestroySetting_iWortcraftMaxEffectsExpert();

void __cdecl InitSetting_iWortcraftMaxEffectsExpert()
{
    DAT_00f46dc0.Setting::Setting();
    atexit(DestroySetting_iWortcraftMaxEffectsExpert);
}
}

// @f3 0x00c84980
// name: invented. Start-up code: registers the setting "iWortcraftMaxEffectsMaster".
#include <stdlib.h>

namespace f3m_00c84980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46dcc;
void __cdecl DestroySetting_iWortcraftMaxEffectsMaster();

void __cdecl InitSetting_iWortcraftMaxEffectsMaster()
{
    DAT_00f46dcc.Setting::Setting();
    atexit(DestroySetting_iWortcraftMaxEffectsMaster);
}
}

// @f3 0x00c849e0
// name: invented. Start-up code: registers the setting "fChameleonMaxRefraction".
#include <stdlib.h>

namespace f3m_00c849e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46dd8;
void __cdecl DestroySetting_fChameleonMaxRefraction();

void __cdecl InitSetting_fChameleonMaxRefraction()
{
    DAT_00f46dd8.Setting::Setting();
    atexit(DestroySetting_fChameleonMaxRefraction);
}
}

// @f3 0x00c84a40
// name: invented. Start-up code: registers the setting "fChameleonMinRefraction".
#include <stdlib.h>

namespace f3m_00c84a40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46de4;
void __cdecl DestroySetting_fChameleonMinRefraction();

void __cdecl InitSetting_fChameleonMinRefraction()
{
    DAT_00f46de4.Setting::Setting();
    atexit(DestroySetting_fChameleonMinRefraction);
}
}

// @f3 0x00c84aa0
// name: invented. Start-up code: registers the setting "fMagicDefaultCEEnchantFactor".
#include <stdlib.h>

namespace f3m_00c84aa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46df0;
void __cdecl DestroySetting_fMagicDefaultCEEnchantFactor();

void __cdecl InitSetting_fMagicDefaultCEEnchantFactor()
{
    DAT_00f46df0.Setting::Setting();
    atexit(DestroySetting_fMagicDefaultCEEnchantFactor);
}
}

// @f3 0x00c84b00
// name: invented. Start-up code: registers the setting "fMagicDefaultCEBarterFactor".
#include <stdlib.h>

namespace f3m_00c84b00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f46dfc;
void __cdecl DestroySetting_fMagicDefaultCEBarterFactor();

void __cdecl InitSetting_fMagicDefaultCEBarterFactor()
{
    DAT_00f46dfc.Setting::Setting();
    atexit(DestroySetting_fMagicDefaultCEBarterFactor);
}
}

// @f3 0x00c85120
// name: invented. Start-up code: registers the setting "fLeveledLockMult".
#include <stdlib.h>

namespace f3m_00c85120 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47cc0;
void __cdecl DestroySetting_fLeveledLockMult();

void __cdecl InitSetting_fLeveledLockMult()
{
    DAT_00f47cc0.Setting::Setting();
    atexit(DestroySetting_fLeveledLockMult);
}
}

// @f3 0x00c85180
// name: invented. Start-up code: registers the setting "sLockLevelNameVeryEasy".
#include <stdlib.h>

namespace f3m_00c85180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47ccc;
void __cdecl DestroySetting_sLockLevelNameVeryEasy();

void __cdecl InitSetting_sLockLevelNameVeryEasy()
{
    DAT_00f47ccc.Setting::Setting();
    atexit(DestroySetting_sLockLevelNameVeryEasy);
}
}

// @f3 0x00c85660
// name: invented. Start-up code: registers the setting "fLeveledActorMultMedium".
#include <stdlib.h>

namespace f3m_00c85660 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d68;
void __cdecl DestroySetting_fLeveledActorMultMedium();

void __cdecl InitSetting_fLeveledActorMultMedium()
{
    DAT_00f47d68.Setting::Setting();
    atexit(DestroySetting_fLeveledActorMultMedium);
}
}

// @f3 0x00c851e0
// name: invented. Start-up code: registers the setting "sLockLevelNameEasy".
#include <stdlib.h>

namespace f3m_00c851e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47cd8;
void __cdecl DestroySetting_sLockLevelNameEasy();

void __cdecl InitSetting_sLockLevelNameEasy()
{
    DAT_00f47cd8.Setting::Setting();
    atexit(DestroySetting_sLockLevelNameEasy);
}
}

// @f3 0x00c85240
// name: invented. Start-up code: registers the setting "sLockLevelNameAverage".
#include <stdlib.h>

namespace f3m_00c85240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47ce4;
void __cdecl DestroySetting_sLockLevelNameAverage();

void __cdecl InitSetting_sLockLevelNameAverage()
{
    DAT_00f47ce4.Setting::Setting();
    atexit(DestroySetting_sLockLevelNameAverage);
}
}

// @f3 0x00c852a0
// name: invented. Start-up code: registers the setting "sLockLevelNameHard".
#include <stdlib.h>

namespace f3m_00c852a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47cf0;
void __cdecl DestroySetting_sLockLevelNameHard();

void __cdecl InitSetting_sLockLevelNameHard()
{
    DAT_00f47cf0.Setting::Setting();
    atexit(DestroySetting_sLockLevelNameHard);
}
}

// @f3 0x00c85300
// name: invented. Start-up code: registers the setting "sLockLevelNameVeryHard".
#include <stdlib.h>

namespace f3m_00c85300 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47cfc;
void __cdecl DestroySetting_sLockLevelNameVeryHard();

void __cdecl InitSetting_sLockLevelNameVeryHard()
{
    DAT_00f47cfc.Setting::Setting();
    atexit(DestroySetting_sLockLevelNameVeryHard);
}
}

// @f3 0x00c85360
// name: invented. Start-up code: registers the setting "sLockLevelNameImpossible".
#include <stdlib.h>

namespace f3m_00c85360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d08;
void __cdecl DestroySetting_sLockLevelNameImpossible();

void __cdecl InitSetting_sLockLevelNameImpossible()
{
    DAT_00f47d08.Setting::Setting();
    atexit(DestroySetting_sLockLevelNameImpossible);
}
}

// @f3 0x00c853c0
// name: invented. Start-up code: registers the setting "iLockLevelMaxVeryEasy".
#include <stdlib.h>

namespace f3m_00c853c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d14;
void __cdecl DestroySetting_iLockLevelMaxVeryEasy();

void __cdecl InitSetting_iLockLevelMaxVeryEasy()
{
    DAT_00f47d14.Setting::Setting();
    atexit(DestroySetting_iLockLevelMaxVeryEasy);
}
}

// @f3 0x00c85420
// name: invented. Start-up code: registers the setting "iLockLevelMaxEasy".
#include <stdlib.h>

namespace f3m_00c85420 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d20;
void __cdecl DestroySetting_iLockLevelMaxEasy();

void __cdecl InitSetting_iLockLevelMaxEasy()
{
    DAT_00f47d20.Setting::Setting();
    atexit(DestroySetting_iLockLevelMaxEasy);
}
}

// @f3 0x00c85480
// name: invented. Start-up code: registers the setting "iLockLevelMaxAverage".
#include <stdlib.h>

namespace f3m_00c85480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d2c;
void __cdecl DestroySetting_iLockLevelMaxAverage();

void __cdecl InitSetting_iLockLevelMaxAverage()
{
    DAT_00f47d2c.Setting::Setting();
    atexit(DestroySetting_iLockLevelMaxAverage);
}
}

// @f3 0x00c854e0
// name: invented. Start-up code: registers the setting "iLockLevelMaxHard".
#include <stdlib.h>

namespace f3m_00c854e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d38;
void __cdecl DestroySetting_iLockLevelMaxHard();

void __cdecl InitSetting_iLockLevelMaxHard()
{
    DAT_00f47d38.Setting::Setting();
    atexit(DestroySetting_iLockLevelMaxHard);
}
}

// @f3 0x00c85540
// name: invented. Start-up code: registers the setting "iLockLevelMaxVeryHard".
#include <stdlib.h>

namespace f3m_00c85540 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d44;
void __cdecl DestroySetting_iLockLevelMaxVeryHard();

void __cdecl InitSetting_iLockLevelMaxVeryHard()
{
    DAT_00f47d44.Setting::Setting();
    atexit(DestroySetting_iLockLevelMaxVeryHard);
}
}

// @f3 0x00c855a0
// name: invented. Start-up code: registers the setting "iLockLevelMaxImpossible".
#include <stdlib.h>

namespace f3m_00c855a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d50;
void __cdecl DestroySetting_iLockLevelMaxImpossible();

void __cdecl InitSetting_iLockLevelMaxImpossible()
{
    DAT_00f47d50.Setting::Setting();
    atexit(DestroySetting_iLockLevelMaxImpossible);
}
}

// @f3 0x00c85600
// name: invented. Start-up code: registers the setting "fLeveledActorMultEasy".
#include <stdlib.h>

namespace f3m_00c85600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d5c;
void __cdecl DestroySetting_fLeveledActorMultEasy();

void __cdecl InitSetting_fLeveledActorMultEasy()
{
    DAT_00f47d5c.Setting::Setting();
    atexit(DestroySetting_fLeveledActorMultEasy);
}
}

// @f3 0x00c856c0
// name: invented. Start-up code: registers the setting "fLeveledActorMultHard".
#include <stdlib.h>

namespace f3m_00c856c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d74;
void __cdecl DestroySetting_fLeveledActorMultHard();

void __cdecl InitSetting_fLeveledActorMultHard()
{
    DAT_00f47d74.Setting::Setting();
    atexit(DestroySetting_fLeveledActorMultHard);
}
}

// @f3 0x00c85720
// name: invented. Start-up code: registers the setting "fLeveledActorMultBoss".
#include <stdlib.h>

namespace f3m_00c85720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f47d80;
void __cdecl DestroySetting_fLeveledActorMultBoss();

void __cdecl InitSetting_fLeveledActorMultBoss()
{
    DAT_00f47d80.Setting::Setting();
    atexit(DestroySetting_fLeveledActorMultBoss);
}
}

// @f3 0x00c85f00
#include <stdlib.h>

namespace f3m_00c85f00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4933c;
void __cdecl DestroySetting_fDebrisMinExtent();

// pdb: `dynamic initializer for 'fDebrisMinExtent'' | TES.obj | fnv360_0822_debug, objrun, medium
void __cdecl Init_fDebrisMinExtent()
{
    DAT_00f4933c.Setting::Setting();
    atexit(DestroySetting_fDebrisMinExtent);
}
}

// @f3 0x00c85f60
#include <stdlib.h>

namespace f3m_00c85f60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f49348;
void __cdecl DestroySetting_fDebrisMaxVelocity();

// pdb: `dynamic initializer for 'fDebrisMaxVelocity'' | TES.obj | fnv360_0822_debug, objrun, medium
void __cdecl Init_fDebrisMaxVelocity()
{
    DAT_00f49348.Setting::Setting();
    atexit(DestroySetting_fDebrisMaxVelocity);
}
}

// @f3 0x00c86130
#include <stdlib.h>

namespace f3m_00c86130 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f49354;
void __cdecl DestroySetting_fFadeToBlackFadeSeconds();

// pdb: `dynamic initializer for 'fFadeToBlackFadeSeconds'' | TES.obj | fnv360_0822_debug, objrun, medium
void __cdecl Init_fFadeToBlackFadeSeconds()
{
    DAT_00f49354.Setting::Setting();
    atexit(DestroySetting_fFadeToBlackFadeSeconds);
}
}

// @f3 0x00c86190
#include <stdlib.h>

namespace f3m_00c86190 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f49360;
void __cdecl DestroySetting_fCharacterControllerMultipleStepSpeed();

// pdb: `dynamic initializer for 'fCharacterControllerMultipleStepSpeed'' | TES.obj | fnv360_0822_debug, objrun, medium
void __cdecl Init_fCharacterControllerMultipleStepSpeed()
{
    DAT_00f49360.Setting::Setting();
    atexit(DestroySetting_fCharacterControllerMultipleStepSpeed);
}
}

// @f3 0x00c871f0
// name: invented. Start-up code: registers the setting "fDefaultFatigue".
#include <stdlib.h>

namespace f3m_00c871f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a190;
void __cdecl DestroySetting_fDefaultFatigue();

void __cdecl InitSetting_fDefaultFatigue()
{
    DAT_00f4a190.Setting::Setting();
    atexit(DestroySetting_fDefaultFatigue);
}
}

// @f3 0x00c87250
// name: invented. Start-up code: registers the setting "fDefaultKarma".
#include <stdlib.h>

namespace f3m_00c87250 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a19c;
void __cdecl DestroySetting_fDefaultKarma();

void __cdecl InitSetting_fDefaultKarma()
{
    DAT_00f4a19c.Setting::Setting();
    atexit(DestroySetting_fDefaultKarma);
}
}

// @f3 0x00c872b0
// name: invented. Start-up code: registers the setting "fKarmaDeathPenalty".
#include <stdlib.h>

namespace f3m_00c872b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1a8;
void __cdecl DestroySetting_fKarmaDeathPenalty();

void __cdecl InitSetting_fKarmaDeathPenalty()
{
    DAT_00f4a1a8.Setting::Setting();
    atexit(DestroySetting_fKarmaDeathPenalty);
}
}

// @f3 0x00c87310
// name: invented. Start-up code: registers the setting "iBaseDisposition".
#include <stdlib.h>

namespace f3m_00c87310 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1b4;
void __cdecl DestroySetting_iBaseDisposition();

void __cdecl InitSetting_iBaseDisposition()
{
    DAT_00f4a1b4.Setting::Setting();
    atexit(DestroySetting_iBaseDisposition);
}
}

// @f3 0x00c87370
// name: invented. Start-up code: registers the setting "fAlignEvilMaxKarma".
#include <stdlib.h>

namespace f3m_00c87370 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1c0;
void __cdecl DestroySetting_fAlignEvilMaxKarma();

void __cdecl InitSetting_fAlignEvilMaxKarma()
{
    DAT_00f4a1c0.Setting::Setting();
    atexit(DestroySetting_fAlignEvilMaxKarma);
}
}

// @f3 0x00c873d0
// name: invented. Start-up code: registers the setting "fAlignGoodMinKarma".
#include <stdlib.h>

namespace f3m_00c873d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1cc;
void __cdecl DestroySetting_fAlignGoodMinKarma();

void __cdecl InitSetting_fAlignGoodMinKarma()
{
    DAT_00f4a1cc.Setting::Setting();
    atexit(DestroySetting_fAlignGoodMinKarma);
}
}

// @f3 0x00c87430
// name: invented. Start-up code: registers the setting "fAlignVeryEvilMaxKarma".
#include <stdlib.h>

namespace f3m_00c87430 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1d8;
void __cdecl DestroySetting_fAlignVeryEvilMaxKarma();

void __cdecl InitSetting_fAlignVeryEvilMaxKarma()
{
    DAT_00f4a1d8.Setting::Setting();
    atexit(DestroySetting_fAlignVeryEvilMaxKarma);
}
}

// @f3 0x00c87490
// name: invented. Start-up code: registers the setting "fAlignVeryGoodMinKarma".
#include <stdlib.h>

namespace f3m_00c87490 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1e4;
void __cdecl DestroySetting_fAlignVeryGoodMinKarma();

void __cdecl InitSetting_fAlignVeryGoodMinKarma()
{
    DAT_00f4a1e4.Setting::Setting();
    atexit(DestroySetting_fAlignVeryGoodMinKarma);
}
}

// @f3 0x00c874f0
// name: invented. Start-up code: registers the setting "fAlignMinKarma".
#include <stdlib.h>

namespace f3m_00c874f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1f0;
void __cdecl DestroySetting_fAlignMinKarma();

void __cdecl InitSetting_fAlignMinKarma()
{
    DAT_00f4a1f0.Setting::Setting();
    atexit(DestroySetting_fAlignMinKarma);
}
}

// @f3 0x00c87550
// name: invented. Start-up code: registers the setting "fAlignMaxKarma".
#include <stdlib.h>

namespace f3m_00c87550 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a1fc;
void __cdecl DestroySetting_fAlignMaxKarma();

void __cdecl InitSetting_fAlignMaxKarma()
{
    DAT_00f4a1fc.Setting::Setting();
    atexit(DestroySetting_fAlignMaxKarma);
}
}

// @f3 0x00c875b0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood01".
#include <stdlib.h>

namespace f3m_00c875b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a208;
void __cdecl DestroySetting_sKarmicTitleGood01();

void __cdecl InitSetting_sKarmicTitleGood01()
{
    DAT_00f4a208.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood01);
}
}

// @f3 0x00c87610
// name: invented. Start-up code: registers the setting "sKarmicTitleGood02".
#include <stdlib.h>

namespace f3m_00c87610 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a214;
void __cdecl DestroySetting_sKarmicTitleGood02();

void __cdecl InitSetting_sKarmicTitleGood02()
{
    DAT_00f4a214.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood02);
}
}

// @f3 0x00c87670
// name: invented. Start-up code: registers the setting "sKarmicTitleGood03".
#include <stdlib.h>

namespace f3m_00c87670 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a220;
void __cdecl DestroySetting_sKarmicTitleGood03();

void __cdecl InitSetting_sKarmicTitleGood03()
{
    DAT_00f4a220.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood03);
}
}

// @f3 0x00c876d0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood04".
#include <stdlib.h>

namespace f3m_00c876d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a22c;
void __cdecl DestroySetting_sKarmicTitleGood04();

void __cdecl InitSetting_sKarmicTitleGood04()
{
    DAT_00f4a22c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood04);
}
}

// @f3 0x00c87730
// name: invented. Start-up code: registers the setting "sKarmicTitleGood05".
#include <stdlib.h>

namespace f3m_00c87730 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a238;
void __cdecl DestroySetting_sKarmicTitleGood05();

void __cdecl InitSetting_sKarmicTitleGood05()
{
    DAT_00f4a238.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood05);
}
}

// @f3 0x00c87790
// name: invented. Start-up code: registers the setting "sKarmicTitleGood06".
#include <stdlib.h>

namespace f3m_00c87790 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a244;
void __cdecl DestroySetting_sKarmicTitleGood06();

void __cdecl InitSetting_sKarmicTitleGood06()
{
    DAT_00f4a244.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood06);
}
}

// @f3 0x00c877f0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood07".
#include <stdlib.h>

namespace f3m_00c877f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a250;
void __cdecl DestroySetting_sKarmicTitleGood07();

void __cdecl InitSetting_sKarmicTitleGood07()
{
    DAT_00f4a250.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood07);
}
}

// @f3 0x00c87850
// name: invented. Start-up code: registers the setting "sKarmicTitleGood08".
#include <stdlib.h>

namespace f3m_00c87850 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a25c;
void __cdecl DestroySetting_sKarmicTitleGood08();

void __cdecl InitSetting_sKarmicTitleGood08()
{
    DAT_00f4a25c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood08);
}
}

// @f3 0x00c878b0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood09".
#include <stdlib.h>

namespace f3m_00c878b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a268;
void __cdecl DestroySetting_sKarmicTitleGood09();

void __cdecl InitSetting_sKarmicTitleGood09()
{
    DAT_00f4a268.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood09);
}
}

// @f3 0x00c87910
// name: invented. Start-up code: registers the setting "sKarmicTitleGood10".
#include <stdlib.h>

namespace f3m_00c87910 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a274;
void __cdecl DestroySetting_sKarmicTitleGood10();

void __cdecl InitSetting_sKarmicTitleGood10()
{
    DAT_00f4a274.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood10);
}
}

// @f3 0x00c87970
// Start-up code: registers the setting "sKarmicTitleGood11".
#include <stdlib.h>

namespace f3m_00c87970 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a280;
void __cdecl DestroySetting_sKarmicTitleGood11();

void __cdecl FUN_00c87970()
{
    DAT_00f4a280.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood11);
}
}

// @f3 0x00c879d0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood12".
#include <stdlib.h>

namespace f3m_00c879d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a28c;
void __cdecl DestroySetting_sKarmicTitleGood12();

void __cdecl InitSetting_sKarmicTitleGood12()
{
    DAT_00f4a28c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood12);
}
}

// @f3 0x00c87a30
// name: invented. Start-up code: registers the setting "sKarmicTitleGood13".
#include <stdlib.h>

namespace f3m_00c87a30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a298;
void __cdecl FUN_00d871a0();

void __cdecl InitSetting_sKarmicTitleGood13()
{
    DAT_00f4a298.Setting::Setting();
    atexit(FUN_00d871a0);
}
}

// @f3 0x00c87a90
// name: invented. Start-up code: registers the setting "sKarmicTitleGood14".
#include <stdlib.h>

namespace f3m_00c87a90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2a4;
void __cdecl DestroySetting_sKarmicTitleGood14();

void __cdecl InitSetting_sKarmicTitleGood14()
{
    DAT_00f4a2a4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood14);
}
}

// @f3 0x00c87af0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood15".
#include <stdlib.h>

namespace f3m_00c87af0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2b0;
void __cdecl DestroySetting_sKarmicTitleGood15();

void __cdecl InitSetting_sKarmicTitleGood15()
{
    DAT_00f4a2b0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood15);
}
}

// @f3 0x00c87b50
// name: invented. Start-up code: registers the setting "sKarmicTitleGood16".
#include <stdlib.h>

namespace f3m_00c87b50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2bc;
void __cdecl DestroySetting_sKarmicTitleGood16();

void __cdecl InitSetting_sKarmicTitleGood16()
{
    DAT_00f4a2bc.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood16);
}
}

// @f3 0x00c87bb0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood17".
#include <stdlib.h>

namespace f3m_00c87bb0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2c8;
void __cdecl DestroySetting_sKarmicTitleGood17();

void __cdecl InitSetting_sKarmicTitleGood17()
{
    DAT_00f4a2c8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood17);
}
}

// @f3 0x00c87c10
// name: invented. Start-up code: registers the setting "sKarmicTitleGood18".
#include <stdlib.h>

namespace f3m_00c87c10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2d4;
void __cdecl DestroySetting_sKarmicTitleGood18();

void __cdecl InitSetting_sKarmicTitleGood18()
{
    DAT_00f4a2d4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood18);
}
}

// @f3 0x00c87c70
// name: invented. Start-up code: registers the setting "sKarmicTitleGood19".
#include <stdlib.h>

namespace f3m_00c87c70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2e0;
void __cdecl DestroySetting_sKarmicTitleGood19();

void __cdecl InitSetting_sKarmicTitleGood19()
{
    DAT_00f4a2e0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood19);
}
}

// @f3 0x00c87cd0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood20".
#include <stdlib.h>

namespace f3m_00c87cd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2ec;
void __cdecl DestroySetting_sKarmicTitleGood20();

void __cdecl InitSetting_sKarmicTitleGood20()
{
    DAT_00f4a2ec.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood20);
}
}

// @f3 0x00c87d30
// name: invented. Start-up code: registers the setting "sKarmicTitleGood21".
#include <stdlib.h>

namespace f3m_00c87d30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a2f8;
void __cdecl DestroySetting_sKarmicTitleGood21();

void __cdecl InitSetting_sKarmicTitleGood21()
{
    DAT_00f4a2f8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood21);
}
}

// @f3 0x00c87d90
// name: invented. Start-up code: registers the setting "sKarmicTitleGood22".
#include <stdlib.h>

namespace f3m_00c87d90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a304;
void __cdecl DestroySetting_sKarmicTitleGood22();

void __cdecl InitSetting_sKarmicTitleGood22()
{
    DAT_00f4a304.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood22);
}
}

// @f3 0x00c87df0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood23".
#include <stdlib.h>

namespace f3m_00c87df0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a310;
void __cdecl DestroySetting_sKarmicTitleGood23();

void __cdecl InitSetting_sKarmicTitleGood23()
{
    DAT_00f4a310.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood23);
}
}

// @f3 0x00c87e50
// name: invented. Start-up code: registers the setting "sKarmicTitleGood24".
#include <stdlib.h>

namespace f3m_00c87e50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a31c;
void __cdecl DestroySetting_sKarmicTitleGood24();

void __cdecl InitSetting_sKarmicTitleGood24()
{
    DAT_00f4a31c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood24);
}
}

// @f3 0x00c87eb0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood25".
#include <stdlib.h>

namespace f3m_00c87eb0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a328;
void __cdecl DestroySetting_sKarmicTitleGood25();

void __cdecl InitSetting_sKarmicTitleGood25()
{
    DAT_00f4a328.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood25);
}
}

// @f3 0x00c87f10
// name: invented. Start-up code: registers the setting "sKarmicTitleGood26".
#include <stdlib.h>

namespace f3m_00c87f10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a334;
void __cdecl DestroySetting_sKarmicTitleGood26();

void __cdecl InitSetting_sKarmicTitleGood26()
{
    DAT_00f4a334.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood26);
}
}

// @f3 0x00c87f70
// name: invented. Start-up code: registers the setting "sKarmicTitleGood27".
#include <stdlib.h>

namespace f3m_00c87f70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a340;
void __cdecl DestroySetting_sKarmicTitleGood27();

void __cdecl InitSetting_sKarmicTitleGood27()
{
    DAT_00f4a340.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood27);
}
}

// @f3 0x00c87fd0
// name: invented. Start-up code: registers the setting "sKarmicTitleGood28".
#include <stdlib.h>

namespace f3m_00c87fd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a34c;
void __cdecl DestroySetting_sKarmicTitleGood28();

void __cdecl InitSetting_sKarmicTitleGood28()
{
    DAT_00f4a34c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood28);
}
}

// @f3 0x00c88090
// name: invented. Start-up code: registers the setting "sKarmicTitleGood30".
#include <stdlib.h>

namespace f3m_00c88090 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a364;
void __cdecl DestroySetting_sKarmicTitleGood30();

void __cdecl InitSetting_sKarmicTitleGood30()
{
    DAT_00f4a364.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleGood30);
}
}

// @f3 0x00c970c0
#include <stdlib.h>

namespace f3m_00c970c0 {

struct Setting { void FUN_0043b7f0(const char* a0, const char* a1); };
extern Setting DAT_01071468;
void __cdecl FUN_00d89c60();
extern const char DAT_00dccd80[];
extern const char DAT_00dccda4[];

// pdb: `dynamic initializer for 'TESObjectLAND::sDefaultLandNormalTexture'' | TESLand.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESObjectLAND_sDefaultLandNormalTexture()
{
    DAT_01071468.FUN_0043b7f0(DAT_00dccd80, DAT_00dccda4);
    atexit(FUN_00d89c60);
}

}

// @f3 0x00c880f0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral01".
#include <stdlib.h>

namespace f3m_00c880f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a370;
void __cdecl DestroySetting_sKarmicTitleNeutral01();

void __cdecl InitSetting_sKarmicTitleNeutral01()
{
    DAT_00f4a370.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral01);
}
}

// @f3 0x00c9eb00
// name: invented. Start-up code: registers the setting "fUnderwaterFullDepth".
#include <stdlib.h>

namespace f3m_00c9eb00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e020;
void __cdecl DestroySetting_fUnderwaterFullDepth();

void __cdecl InitSetting_fUnderwaterFullDepth()
{
    DAT_00f5e020.Setting::Setting();
    atexit(DestroySetting_fUnderwaterFullDepth);
}
}

// @f3 0x00c88150
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral02".
#include <stdlib.h>

namespace f3m_00c88150 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a37c;
void __cdecl DestroySetting_sKarmicTitleNeutral02();

void __cdecl InitSetting_sKarmicTitleNeutral02()
{
    DAT_00f4a37c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral02);
}
}

// @f3 0x00c881b0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral03".
#include <stdlib.h>

namespace f3m_00c881b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a388;
void __cdecl DestroySetting_sKarmicTitleNeutral03();

void __cdecl InitSetting_sKarmicTitleNeutral03()
{
    DAT_00f4a388.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral03);
}
}

// @f3 0x00c8b040
#include <stdlib.h>

namespace f3m_00c8b040 {

struct Setting { void FUN_0043b7f0(const char* a0, const char* a1); };
extern Setting DAT_0106e1ec;
void __cdecl Destroy_uTextureMemoryBudgetCap();
extern const char DAT_00dbf550[];
extern const char DAT_01400000[];

// pdb: `dynamic initializer for 'uTextureMemoryBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uTextureMemoryBudgetCap()
{
    DAT_0106e1ec.FUN_0043b7f0(DAT_00dbf550, DAT_01400000);
    atexit(Destroy_uTextureMemoryBudgetCap);
}

}

// @f3 0x00c88270
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral05".
#include <stdlib.h>

namespace f3m_00c88270 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3a0;
void __cdecl DestroySetting_sKarmicTitleNeutral05();

void __cdecl InitSetting_sKarmicTitleNeutral05()
{
    DAT_00f4a3a0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral05);
}
}

// @f3 0x00c882d0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral06".
#include <stdlib.h>

namespace f3m_00c882d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3ac;
void __cdecl DestroySetting_sKarmicTitleNeutral06();

void __cdecl InitSetting_sKarmicTitleNeutral06()
{
    DAT_00f4a3ac.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral06);
}
}

// @f3 0x00c88330
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral07".
#include <stdlib.h>

namespace f3m_00c88330 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3b8;
void __cdecl DestroySetting_sKarmicTitleNeutral07();

void __cdecl InitSetting_sKarmicTitleNeutral07()
{
    DAT_00f4a3b8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral07);
}
}

// @f3 0x00c88390
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral08".
#include <stdlib.h>

namespace f3m_00c88390 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3c4;
void __cdecl DestroySetting_sKarmicTitleNeutral08();

void __cdecl InitSetting_sKarmicTitleNeutral08()
{
    DAT_00f4a3c4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral08);
}
}

// @f3 0x00c883f0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral09".
#include <stdlib.h>

namespace f3m_00c883f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3d0;
void __cdecl DestroySetting_sKarmicTitleNeutral09();

void __cdecl InitSetting_sKarmicTitleNeutral09()
{
    DAT_00f4a3d0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral09);
}
}

// @f3 0x00c88450
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral10".
#include <stdlib.h>

namespace f3m_00c88450 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3dc;
void __cdecl DestroySetting_sKarmicTitleNeutral10();

void __cdecl InitSetting_sKarmicTitleNeutral10()
{
    DAT_00f4a3dc.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral10);
}
}

// @f3 0x00c884b0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral11".
#include <stdlib.h>

namespace f3m_00c884b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3e8;
void __cdecl DestroySetting_sKarmicTitleNeutral11();

void __cdecl InitSetting_sKarmicTitleNeutral11()
{
    DAT_00f4a3e8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral11);
}
}

// @f3 0x00c88510
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral12".
#include <stdlib.h>

namespace f3m_00c88510 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a3f4;
void __cdecl DestroySetting_sKarmicTitleNeutral12();

void __cdecl InitSetting_sKarmicTitleNeutral12()
{
    DAT_00f4a3f4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral12);
}
}

// @f3 0x00c88570
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral13".
#include <stdlib.h>

namespace f3m_00c88570 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a400;
void __cdecl DestroySetting_sKarmicTitleNeutral13();

void __cdecl InitSetting_sKarmicTitleNeutral13()
{
    DAT_00f4a400.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral13);
}
}

// @f3 0x00c885d0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral14".
#include <stdlib.h>

namespace f3m_00c885d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a40c;
void __cdecl DestroySetting_sKarmicTitleNeutral14();

void __cdecl InitSetting_sKarmicTitleNeutral14()
{
    DAT_00f4a40c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral14);
}
}

// @f3 0x00c88630
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral15".
#include <stdlib.h>

namespace f3m_00c88630 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a418;
void __cdecl DestroySetting_sKarmicTitleNeutral15();

void __cdecl InitSetting_sKarmicTitleNeutral15()
{
    DAT_00f4a418.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral15);
}
}

// @f3 0x00c88690
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral16".
#include <stdlib.h>

namespace f3m_00c88690 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a424;
void __cdecl DestroySetting_sKarmicTitleNeutral16();

void __cdecl InitSetting_sKarmicTitleNeutral16()
{
    DAT_00f4a424.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral16);
}
}

// @f3 0x00c886f0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral17".
#include <stdlib.h>

namespace f3m_00c886f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a430;
void __cdecl DestroySetting_sKarmicTitleNeutral17();

void __cdecl InitSetting_sKarmicTitleNeutral17()
{
    DAT_00f4a430.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral17);
}
}

// @f3 0x00c88750
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral18".
#include <stdlib.h>

namespace f3m_00c88750 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a43c;
void __cdecl DestroySetting_sKarmicTitleNeutral18();

void __cdecl InitSetting_sKarmicTitleNeutral18()
{
    DAT_00f4a43c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral18);
}
}

// @f3 0x00c887b0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral19".
#include <stdlib.h>

namespace f3m_00c887b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a448;
void __cdecl DestroySetting_sKarmicTitleNeutral19();

void __cdecl InitSetting_sKarmicTitleNeutral19()
{
    DAT_00f4a448.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral19);
}
}

// @f3 0x00c88810
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral20".
#include <stdlib.h>

namespace f3m_00c88810 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a454;
void __cdecl DestroySetting_sKarmicTitleNeutral20();

void __cdecl InitSetting_sKarmicTitleNeutral20()
{
    DAT_00f4a454.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral20);
}
}

// @f3 0x00c88870
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral21".
#include <stdlib.h>

namespace f3m_00c88870 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a460;
void __cdecl DestroySetting_sKarmicTitleNeutral21();

void __cdecl InitSetting_sKarmicTitleNeutral21()
{
    DAT_00f4a460.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral21);
}
}

// @f3 0x00c888d0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral22".
#include <stdlib.h>

namespace f3m_00c888d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a46c;
void __cdecl DestroySetting_sKarmicTitleNeutral22();

void __cdecl InitSetting_sKarmicTitleNeutral22()
{
    DAT_00f4a46c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral22);
}
}

// @f3 0x00c88930
// Start-up code: registers the setting "sKarmicTitleNeutral23".
#include <stdlib.h>

namespace f3m_00c88930 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a478;
void __cdecl DestroySetting_sKarmicTitleNeutral23();

void __cdecl FUN_00c88930()
{
    DAT_00f4a478.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral23);
}
}

// @f3 0x00c88990
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral24".
#include <stdlib.h>

namespace f3m_00c88990 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a484;
void __cdecl DestroySetting_sKarmicTitleNeutral24();

void __cdecl InitSetting_sKarmicTitleNeutral24()
{
    DAT_00f4a484.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral24);
}
}

// @f3 0x00c889f0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral25".
#include <stdlib.h>

namespace f3m_00c889f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a490;
void __cdecl DestroySetting_sKarmicTitleNeutral25();

void __cdecl InitSetting_sKarmicTitleNeutral25()
{
    DAT_00f4a490.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral25);
}
}

// @f3 0x00c88a50
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral26".
#include <stdlib.h>

namespace f3m_00c88a50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a49c;
void __cdecl DestroySetting_sKarmicTitleNeutral26();

void __cdecl InitSetting_sKarmicTitleNeutral26()
{
    DAT_00f4a49c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral26);
}
}

// @f3 0x00c88ab0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral27".
#include <stdlib.h>

namespace f3m_00c88ab0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4a8;
void __cdecl DestroySetting_sKarmicTitleNeutral27();

void __cdecl InitSetting_sKarmicTitleNeutral27()
{
    DAT_00f4a4a8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral27);
}
}

// @f3 0x00c88b10
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral28".
#include <stdlib.h>

namespace f3m_00c88b10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4b4;
void __cdecl DestroySetting_sKarmicTitleNeutral28();

void __cdecl InitSetting_sKarmicTitleNeutral28()
{
    DAT_00f4a4b4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral28);
}
}

// @f3 0x00c88b70
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral29".
#include <stdlib.h>

namespace f3m_00c88b70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4c0;
void __cdecl DestroySetting_sKarmicTitleNeutral29();

void __cdecl InitSetting_sKarmicTitleNeutral29()
{
    DAT_00f4a4c0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral29);
}
}

// @f3 0x00c88bd0
// name: invented. Start-up code: registers the setting "sKarmicTitleNeutral30".
#include <stdlib.h>

namespace f3m_00c88bd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4cc;
void __cdecl DestroySetting_sKarmicTitleNeutral30();

void __cdecl InitSetting_sKarmicTitleNeutral30()
{
    DAT_00f4a4cc.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleNeutral30);
}
}

// @f3 0x00c88c30
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil01".
#include <stdlib.h>

namespace f3m_00c88c30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4d8;
void __cdecl DestroySetting_sKarmicTitleEvil01();

void __cdecl InitSetting_sKarmicTitleEvil01()
{
    DAT_00f4a4d8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil01);
}
}

// @f3 0x00c88c90
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil02".
#include <stdlib.h>

namespace f3m_00c88c90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4e4;
void __cdecl DestroySetting_sKarmicTitleEvil02();

void __cdecl InitSetting_sKarmicTitleEvil02()
{
    DAT_00f4a4e4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil02);
}
}

// @f3 0x00c88cf0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil03".
#include <stdlib.h>

namespace f3m_00c88cf0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4f0;
void __cdecl DestroySetting_sKarmicTitleEvil03();

void __cdecl InitSetting_sKarmicTitleEvil03()
{
    DAT_00f4a4f0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil03);
}
}

// @f3 0x00c88d50
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil04".
#include <stdlib.h>

namespace f3m_00c88d50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a4fc;
void __cdecl DestroySetting_sKarmicTitleEvil04();

void __cdecl InitSetting_sKarmicTitleEvil04()
{
    DAT_00f4a4fc.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil04);
}
}

// @f3 0x00c88db0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil05".
#include <stdlib.h>

namespace f3m_00c88db0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a508;
void __cdecl DestroySetting_sKarmicTitleEvil05();

void __cdecl InitSetting_sKarmicTitleEvil05()
{
    DAT_00f4a508.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil05);
}
}

// @f3 0x00c88e10
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil06".
#include <stdlib.h>

namespace f3m_00c88e10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a514;
void __cdecl DestroySetting_sKarmicTitleEvil06();

void __cdecl InitSetting_sKarmicTitleEvil06()
{
    DAT_00f4a514.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil06);
}
}

// @f3 0x00c88ed0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil08".
#include <stdlib.h>

namespace f3m_00c88ed0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a52c;
void __cdecl DestroySetting_sKarmicTitleEvil08();

void __cdecl InitSetting_sKarmicTitleEvil08()
{
    DAT_00f4a52c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil08);
}
}

// @f3 0x00c88f30
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil09".
#include <stdlib.h>

namespace f3m_00c88f30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a538;
void __cdecl DestroySetting_sKarmicTitleEvil09();

void __cdecl InitSetting_sKarmicTitleEvil09()
{
    DAT_00f4a538.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil09);
}
}

// @f3 0x00c88f90
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil10".
#include <stdlib.h>

namespace f3m_00c88f90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a544;
void __cdecl DestroySetting_sKarmicTitleEvil10();

void __cdecl InitSetting_sKarmicTitleEvil10()
{
    DAT_00f4a544.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil10);
}
}

// @f3 0x00c88ff0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil11".
#include <stdlib.h>

namespace f3m_00c88ff0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a550;
void __cdecl DestroySetting_sKarmicTitleEvil11();

void __cdecl InitSetting_sKarmicTitleEvil11()
{
    DAT_00f4a550.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil11);
}
}

// @f3 0x00c89050
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil12".
#include <stdlib.h>

namespace f3m_00c89050 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a55c;
void __cdecl DestroySetting_sKarmicTitleEvil12();

void __cdecl InitSetting_sKarmicTitleEvil12()
{
    DAT_00f4a55c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil12);
}
}

// @f3 0x00c890b0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil13".
#include <stdlib.h>

namespace f3m_00c890b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a568;
void __cdecl DestroySetting_sKarmicTitleEvil13();

void __cdecl InitSetting_sKarmicTitleEvil13()
{
    DAT_00f4a568.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil13);
}
}

// @f3 0x00c89110
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil14".
#include <stdlib.h>

namespace f3m_00c89110 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a574;
void __cdecl DestroySetting_sKarmicTitleEvil14();

void __cdecl InitSetting_sKarmicTitleEvil14()
{
    DAT_00f4a574.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil14);
}
}

// @f3 0x00c89170
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil15".
#include <stdlib.h>

namespace f3m_00c89170 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a580;
void __cdecl DestroySetting_sKarmicTitleEvil15();

void __cdecl InitSetting_sKarmicTitleEvil15()
{
    DAT_00f4a580.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil15);
}
}

// @f3 0x00c891d0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil16".
#include <stdlib.h>

namespace f3m_00c891d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a58c;
void __cdecl DestroySetting_sKarmicTitleEvil16();

void __cdecl InitSetting_sKarmicTitleEvil16()
{
    DAT_00f4a58c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil16);
}
}

// @f3 0x00c89230
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil17".
#include <stdlib.h>

namespace f3m_00c89230 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a598;
void __cdecl DestroySetting_sKarmicTitleEvil17();

void __cdecl InitSetting_sKarmicTitleEvil17()
{
    DAT_00f4a598.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil17);
}
}

// @f3 0x00c89290
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil18".
#include <stdlib.h>

namespace f3m_00c89290 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5a4;
void __cdecl DestroySetting_sKarmicTitleEvil18();

void __cdecl InitSetting_sKarmicTitleEvil18()
{
    DAT_00f4a5a4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil18);
}
}

// @f3 0x00c892f0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil19".
#include <stdlib.h>

namespace f3m_00c892f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5b0;
void __cdecl DestroySetting_sKarmicTitleEvil19();

void __cdecl InitSetting_sKarmicTitleEvil19()
{
    DAT_00f4a5b0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil19);
}
}

// @f3 0x00c89350
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil20".
#include <stdlib.h>

namespace f3m_00c89350 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5bc;
void __cdecl DestroySetting_sKarmicTitleEvil20();

void __cdecl InitSetting_sKarmicTitleEvil20()
{
    DAT_00f4a5bc.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil20);
}
}

// @f3 0x00c893b0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil21".
#include <stdlib.h>

namespace f3m_00c893b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5c8;
void __cdecl DestroySetting_sKarmicTitleEvil21();

void __cdecl InitSetting_sKarmicTitleEvil21()
{
    DAT_00f4a5c8.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil21);
}
}

// @f3 0x00c89410
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil22".
#include <stdlib.h>

namespace f3m_00c89410 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5d4;
void __cdecl DestroySetting_sKarmicTitleEvil22();

void __cdecl InitSetting_sKarmicTitleEvil22()
{
    DAT_00f4a5d4.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil22);
}
}

// @f3 0x00c89470
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil23".
#include <stdlib.h>

namespace f3m_00c89470 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5e0;
void __cdecl DestroySetting_sKarmicTitleEvil23();

void __cdecl InitSetting_sKarmicTitleEvil23()
{
    DAT_00f4a5e0.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil23);
}
}

// @f3 0x00c894d0
// Start-up code: registers the setting "sKarmicTitleEvil24".
#include <stdlib.h>

namespace f3m_00c894d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a5ec;
void __cdecl DestroySetting_sKarmicTitleEvil24();

void __cdecl FUN_00c894d0()
{
    DAT_00f4a5ec.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil24);
}
}

// @f3 0x00c89590
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil26".
#include <stdlib.h>

namespace f3m_00c89590 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a604;
void __cdecl DestroySetting_sKarmicTitleEvil26();

void __cdecl InitSetting_sKarmicTitleEvil26()
{
    DAT_00f4a604.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil26);
}
}

// @f3 0x00c895f0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil27".
#include <stdlib.h>

namespace f3m_00c895f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a610;
void __cdecl DestroySetting_sKarmicTitleEvil27();

void __cdecl InitSetting_sKarmicTitleEvil27()
{
    DAT_00f4a610.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil27);
}
}

// @f3 0x00c89650
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil28".
#include <stdlib.h>

namespace f3m_00c89650 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a61c;
void __cdecl DestroySetting_sKarmicTitleEvil28();

void __cdecl InitSetting_sKarmicTitleEvil28()
{
    DAT_00f4a61c.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil28);
}
}

// @f3 0x00c896b0
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil29".
#include <stdlib.h>

namespace f3m_00c896b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a628;
void __cdecl DestroySetting_sKarmicTitleEvil29();

void __cdecl InitSetting_sKarmicTitleEvil29()
{
    DAT_00f4a628.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil29);
}
}

// @f3 0x00c89710
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil30".
#include <stdlib.h>

namespace f3m_00c89710 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a634;
void __cdecl DestroySetting_sKarmicTitleEvil30();

void __cdecl InitSetting_sKarmicTitleEvil30()
{
    DAT_00f4a634.Setting::Setting();
    atexit(DestroySetting_sKarmicTitleEvil30);
}
}

// @f3 0x00c89940
// name: invented. Start-up code: registers the setting "fConfidenceFoolhardy".
#include <stdlib.h>

namespace f3m_00c89940 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a66c;
void __cdecl DestroySetting_fConfidenceFoolhardy();

void __cdecl InitSetting_fConfidenceFoolhardy()
{
    DAT_00f4a66c.Setting::Setting();
    atexit(DestroySetting_fConfidenceFoolhardy);
}
}

// @f3 0x00c899a0
// name: invented. Start-up code: registers the setting "fConfidenceBrave".
#include <stdlib.h>

namespace f3m_00c899a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a678;
void __cdecl DestroySetting_fConfidenceBrave();

void __cdecl InitSetting_fConfidenceBrave()
{
    DAT_00f4a678.Setting::Setting();
    atexit(DestroySetting_fConfidenceBrave);
}
}

// @f3 0x00c89a00
// name: invented. Start-up code: registers the setting "fConfidenceAverage".
#include <stdlib.h>

namespace f3m_00c89a00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a684;
void __cdecl DestroySetting_fConfidenceAverage();

void __cdecl InitSetting_fConfidenceAverage()
{
    DAT_00f4a684.Setting::Setting();
    atexit(DestroySetting_fConfidenceAverage);
}
}

// @f3 0x00c89a60
// name: invented. Start-up code: registers the setting "fConfidenceCautious".
#include <stdlib.h>

namespace f3m_00c89a60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a690;
void __cdecl DestroySetting_fConfidenceCautious();

void __cdecl InitSetting_fConfidenceCautious()
{
    DAT_00f4a690.Setting::Setting();
    atexit(DestroySetting_fConfidenceCautious);
}
}

// @f3 0x00c89ac0
// name: invented. Start-up code: registers the setting "fConfidenceCowardly".
#include <stdlib.h>

namespace f3m_00c89ac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4a69c;
void __cdecl DestroySetting_fConfidenceCowardly();

void __cdecl InitSetting_fConfidenceCowardly()
{
    DAT_00f4a69c.Setting::Setting();
    atexit(DestroySetting_fConfidenceCowardly);
}
}

// @f3 0x00c8aa90
// name: invented. Start-up code: registers the setting "fSprayDecalsDistance".
#include <stdlib.h>

namespace f3m_00c8aa90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4b198;
void __cdecl DestroySetting_fSprayDecalsDistance();

void __cdecl InitSetting_fSprayDecalsDistance()
{
    DAT_00f4b198.Setting::Setting();
    atexit(DestroySetting_fSprayDecalsDistance);
}
}

// @f3 0x00c8aaf0
// name: invented. Start-up code: registers the setting "fSprayDecalsGravity".
#include <stdlib.h>

namespace f3m_00c8aaf0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4b1a4;
void __cdecl DestroySetting_fSprayDecalsGravity();

void __cdecl InitSetting_fSprayDecalsGravity()
{
    DAT_00f4b1a4.Setting::Setting();
    atexit(DestroySetting_fSprayDecalsGravity);
}
}

// @f3 0x00c8ab50
// name: invented. Start-up code: registers the setting "iSprayDecalsDebug".
#include <stdlib.h>

namespace f3m_00c8ab50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4b1b0;
void __cdecl DestroySetting_iSprayDecalsDebug();

void __cdecl InitSetting_iSprayDecalsDebug()
{
    DAT_00f4b1b0.Setting::Setting();
    atexit(DestroySetting_iSprayDecalsDebug);
}
}

// @f3 0x00c8b840
// name: invented. Start-up code: registers the setting "sHandToHandIcon".
#include <stdlib.h>

namespace f3m_00c8b840 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4c428;
void __cdecl FUN_00d87d10();

void __cdecl InitSetting_sHandToHandIcon()
{
    DAT_00f4c428.Setting::Setting();
    atexit(FUN_00d87d10);
}
}

// @f3 0x00c8db10
// name: invented. Start-up code: registers the setting "sMonthJanuary".
#include <stdlib.h>

namespace f3m_00c8db10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cdb4;
void __cdecl DestroySetting_sMonthJanuary();

void __cdecl InitSetting_sMonthJanuary()
{
    DAT_00f4cdb4.Setting::Setting();
    atexit(DestroySetting_sMonthJanuary);
}
}

// @f3 0x00c8db70
// name: invented. Start-up code: registers the setting "sMonthFebruary".
#include <stdlib.h>

namespace f3m_00c8db70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cdc0;
void __cdecl DestroySetting_sMonthFebruary();

void __cdecl InitSetting_sMonthFebruary()
{
    DAT_00f4cdc0.Setting::Setting();
    atexit(DestroySetting_sMonthFebruary);
}
}

// @f3 0x00c8dbd0
// name: invented. Start-up code: registers the setting "sMonthMarch".
#include <stdlib.h>

namespace f3m_00c8dbd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cdcc;
void __cdecl DestroySetting_sMonthMarch();

void __cdecl InitSetting_sMonthMarch()
{
    DAT_00f4cdcc.Setting::Setting();
    atexit(DestroySetting_sMonthMarch);
}
}

// @f3 0x00c8dc30
// name: invented. Start-up code: registers the setting "sMonthApril".
#include <stdlib.h>

namespace f3m_00c8dc30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cdd8;
void __cdecl DestroySetting_sMonthApril();

void __cdecl InitSetting_sMonthApril()
{
    DAT_00f4cdd8.Setting::Setting();
    atexit(DestroySetting_sMonthApril);
}
}

// @f3 0x00c8dc90
// name: invented. Start-up code: registers the setting "sMonthMay".
#include <stdlib.h>

namespace f3m_00c8dc90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cde4;
void __cdecl DestroySetting_sMonthMay();

void __cdecl InitSetting_sMonthMay()
{
    DAT_00f4cde4.Setting::Setting();
    atexit(DestroySetting_sMonthMay);
}
}

// @f3 0x00c8dcf0
// name: invented. Start-up code: registers the setting "sMonthJune".
#include <stdlib.h>

namespace f3m_00c8dcf0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cdf0;
void __cdecl DestroySetting_sMonthJune();

void __cdecl InitSetting_sMonthJune()
{
    DAT_00f4cdf0.Setting::Setting();
    atexit(DestroySetting_sMonthJune);
}
}

// @f3 0x00c8dd50
// name: invented. Start-up code: registers the setting "sMonthJuly".
#include <stdlib.h>

namespace f3m_00c8dd50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cdfc;
void __cdecl DestroySetting_sMonthJuly();

void __cdecl InitSetting_sMonthJuly()
{
    DAT_00f4cdfc.Setting::Setting();
    atexit(DestroySetting_sMonthJuly);
}
}

// @f3 0x00c8ddb0
// name: invented. Start-up code: registers the setting "sMonthAugust".
#include <stdlib.h>

namespace f3m_00c8ddb0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce08;
void __cdecl DestroySetting_sMonthAugust();

void __cdecl InitSetting_sMonthAugust()
{
    DAT_00f4ce08.Setting::Setting();
    atexit(DestroySetting_sMonthAugust);
}
}

// @f3 0x00c8de10
// name: invented. Start-up code: registers the setting "sMonthSeptember".
#include <stdlib.h>

namespace f3m_00c8de10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce14;
void __cdecl DestroySetting_sMonthSeptember();

void __cdecl InitSetting_sMonthSeptember()
{
    DAT_00f4ce14.Setting::Setting();
    atexit(DestroySetting_sMonthSeptember);
}
}

// @f3 0x00c8de70
// name: invented. Start-up code: registers the setting "sMonthOctober".
#include <stdlib.h>

namespace f3m_00c8de70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce20;
void __cdecl DestroySetting_sMonthOctober();

void __cdecl InitSetting_sMonthOctober()
{
    DAT_00f4ce20.Setting::Setting();
    atexit(DestroySetting_sMonthOctober);
}
}

// @f3 0x00c8ded0
// name: invented. Start-up code: registers the setting "sMonthNovember".
#include <stdlib.h>

namespace f3m_00c8ded0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce2c;
void __cdecl DestroySetting_sMonthNovember();

void __cdecl InitSetting_sMonthNovember()
{
    DAT_00f4ce2c.Setting::Setting();
    atexit(DestroySetting_sMonthNovember);
}
}

// @f3 0x00c8df30
// name: invented. Start-up code: registers the setting "sMonthDecember".
#include <stdlib.h>

namespace f3m_00c8df30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce38;
void __cdecl DestroySetting_sMonthDecember();

void __cdecl InitSetting_sMonthDecember()
{
    DAT_00f4ce38.Setting::Setting();
    atexit(DestroySetting_sMonthDecember);
}
}

// @f3 0x00c8dff0
// name: invented. Start-up code: registers the setting "sDayMonday".
#include <stdlib.h>

namespace f3m_00c8dff0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce50;
void __cdecl DestroySetting_sDayMonday();

void __cdecl InitSetting_sDayMonday()
{
    DAT_00f4ce50.Setting::Setting();
    atexit(DestroySetting_sDayMonday);
}
}

// @f3 0x00c8e050
// name: invented. Start-up code: registers the setting "sDayTuesday".
#include <stdlib.h>

namespace f3m_00c8e050 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce5c;
void __cdecl DestroySetting_sDayTuesday();

void __cdecl InitSetting_sDayTuesday()
{
    DAT_00f4ce5c.Setting::Setting();
    atexit(DestroySetting_sDayTuesday);
}
}

// @f3 0x00c8e0b0
// name: invented. Start-up code: registers the setting "sDayWednesday".
#include <stdlib.h>

namespace f3m_00c8e0b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce68;
void __cdecl DestroySetting_sDayWednesday();

void __cdecl InitSetting_sDayWednesday()
{
    DAT_00f4ce68.Setting::Setting();
    atexit(DestroySetting_sDayWednesday);
}
}

// @f3 0x00c8e110
// name: invented. Start-up code: registers the setting "sDayThursday".
#include <stdlib.h>

namespace f3m_00c8e110 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce74;
void __cdecl DestroySetting_sDayThursday();

void __cdecl InitSetting_sDayThursday()
{
    DAT_00f4ce74.Setting::Setting();
    atexit(DestroySetting_sDayThursday);
}
}

// @f3 0x00c8e170
// name: invented. Start-up code: registers the setting "sDayFriday".
#include <stdlib.h>

namespace f3m_00c8e170 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce80;
void __cdecl DestroySetting_sDayFriday();

void __cdecl InitSetting_sDayFriday()
{
    DAT_00f4ce80.Setting::Setting();
    atexit(DestroySetting_sDayFriday);
}
}

// @f3 0x00c8e1d0
// name: invented. Start-up code: registers the setting "sDaySaturday".
#include <stdlib.h>

namespace f3m_00c8e1d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce8c;
void __cdecl DestroySetting_sDaySaturday();

void __cdecl InitSetting_sDaySaturday()
{
    DAT_00f4ce8c.Setting::Setting();
    atexit(DestroySetting_sDaySaturday);
}
}

// @f3 0x00c8e230
// name: invented. Start-up code: registers the setting "sHolidayNewLifeFestival".
#include <stdlib.h>

namespace f3m_00c8e230 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ce98;
void __cdecl DestroySetting_sHolidayNewLifeFestival();

void __cdecl InitSetting_sHolidayNewLifeFestival()
{
    DAT_00f4ce98.Setting::Setting();
    atexit(DestroySetting_sHolidayNewLifeFestival);
}
}

// @f3 0x00c8e290
// name: invented. Start-up code: registers the setting "sHolidaySouthWindsPrayer".
#include <stdlib.h>

namespace f3m_00c8e290 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cea4;
void __cdecl DestroySetting_sHolidaySouthWindsPrayer();

void __cdecl InitSetting_sHolidaySouthWindsPrayer()
{
    DAT_00f4cea4.Setting::Setting();
    atexit(DestroySetting_sHolidaySouthWindsPrayer);
}
}

// @f3 0x00c91900
// name: invented. Start-up code: registers the setting "fFurnitureMarker09DeltaZ".
#include <stdlib.h>

namespace f3m_00c91900 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de70;
void __cdecl DestroySetting_fFurnitureMarker09DeltaZ();

void __cdecl InitSetting_fFurnitureMarker09DeltaZ()
{
    DAT_00f4de70.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker09DeltaZ);
}
}

// @f3 0x00c8e2f0
// name: invented. Start-up code: registers the setting "sHolidayFirstPlanting".
#include <stdlib.h>

namespace f3m_00c8e2f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ceb0;
void __cdecl DestroySetting_sHolidayFirstPlanting();

void __cdecl InitSetting_sHolidayFirstPlanting()
{
    DAT_00f4ceb0.Setting::Setting();
    atexit(DestroySetting_sHolidayFirstPlanting);
}
}

// @f3 0x00c8e350
// name: invented. Start-up code: registers the setting "sHolidayJestersDay".
#include <stdlib.h>

namespace f3m_00c8e350 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cebc;
void __cdecl DestroySetting_sHolidayJestersDay();

void __cdecl InitSetting_sHolidayJestersDay()
{
    DAT_00f4cebc.Setting::Setting();
    atexit(DestroySetting_sHolidayJestersDay);
}
}

// @f3 0x00c8e3b0
// name: invented. Start-up code: registers the setting "sHolidaySecondPlanting".
#include <stdlib.h>

namespace f3m_00c8e3b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cec8;
void __cdecl DestroySetting_sHolidaySecondPlanting();

void __cdecl InitSetting_sHolidaySecondPlanting()
{
    DAT_00f4cec8.Setting::Setting();
    atexit(DestroySetting_sHolidaySecondPlanting);
}
}

// @f3 0x00c8e410
// name: invented. Start-up code: registers the setting "sHolidayMidYearCelebration".
#include <stdlib.h>

namespace f3m_00c8e410 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ced4;
void __cdecl DestroySetting_sHolidayMidYearCelebration();

void __cdecl InitSetting_sHolidayMidYearCelebration()
{
    DAT_00f4ced4.Setting::Setting();
    atexit(DestroySetting_sHolidayMidYearCelebration);
}
}

// @f3 0x00c8e470
// name: invented. Start-up code: registers the setting "sHolidayMerchantsFestival".
#include <stdlib.h>

namespace f3m_00c8e470 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cee0;
void __cdecl DestroySetting_sHolidayMerchantsFestival();

void __cdecl InitSetting_sHolidayMerchantsFestival()
{
    DAT_00f4cee0.Setting::Setting();
    atexit(DestroySetting_sHolidayMerchantsFestival);
}
}

// @f3 0x00c8e4d0
// name: invented. Start-up code: registers the setting "sHolidaySunsRest".
#include <stdlib.h>

namespace f3m_00c8e4d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ceec;
void __cdecl DestroySetting_sHolidaySunsRest();

void __cdecl InitSetting_sHolidaySunsRest()
{
    DAT_00f4ceec.Setting::Setting();
    atexit(DestroySetting_sHolidaySunsRest);
}
}

// @f3 0x00c8e530
// name: invented. Start-up code: registers the setting "sHolidayHarvestsEnd".
#include <stdlib.h>

namespace f3m_00c8e530 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cef8;
void __cdecl DestroySetting_sHolidayHarvestsEnd();

void __cdecl InitSetting_sHolidayHarvestsEnd()
{
    DAT_00f4cef8.Setting::Setting();
    atexit(DestroySetting_sHolidayHarvestsEnd);
}
}

// @f3 0x00c8e590
// name: invented. Start-up code: registers the setting "sHolidayTalesAndTallows".
#include <stdlib.h>

namespace f3m_00c8e590 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf04;
void __cdecl DestroySetting_sHolidayTalesAndTallows();

void __cdecl InitSetting_sHolidayTalesAndTallows()
{
    DAT_00f4cf04.Setting::Setting();
    atexit(DestroySetting_sHolidayTalesAndTallows);
}
}

// @f3 0x00c8e5f0
// name: invented. Start-up code: registers the setting "sHolidayWitchesFestival".
#include <stdlib.h>

namespace f3m_00c8e5f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf10;
void __cdecl DestroySetting_sHolidayWitchesFestival();

void __cdecl InitSetting_sHolidayWitchesFestival()
{
    DAT_00f4cf10.Setting::Setting();
    atexit(DestroySetting_sHolidayWitchesFestival);
}
}

// @f3 0x00c8e650
// name: invented. Start-up code: registers the setting "sHolidayEmperorsBirthday".
#include <stdlib.h>

namespace f3m_00c8e650 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf1c;
void __cdecl DestroySetting_sHolidayEmperorsBirthday();

void __cdecl InitSetting_sHolidayEmperorsBirthday()
{
    DAT_00f4cf1c.Setting::Setting();
    atexit(DestroySetting_sHolidayEmperorsBirthday);
}
}

// @f3 0x00c8e6b0
// name: invented. Start-up code: registers the setting "sHolidayWarriorsFestival".
#include <stdlib.h>

namespace f3m_00c8e6b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf28;
void __cdecl DestroySetting_sHolidayWarriorsFestival();

void __cdecl InitSetting_sHolidayWarriorsFestival()
{
    DAT_00f4cf28.Setting::Setting();
    atexit(DestroySetting_sHolidayWarriorsFestival);
}
}

// @f3 0x00c8e710
// name: invented. Start-up code: registers the setting "sHolidayNorthWindsPrayer".
#include <stdlib.h>

namespace f3m_00c8e710 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf34;
void __cdecl DestroySetting_sHolidayNorthWindsPrayer();

void __cdecl InitSetting_sHolidayNorthWindsPrayer()
{
    DAT_00f4cf34.Setting::Setting();
    atexit(DestroySetting_sHolidayNorthWindsPrayer);
}
}

// @f3 0x00c8e770
// name: invented. Start-up code: registers the setting "sHolidayOldLifeFestival".
#include <stdlib.h>

namespace f3m_00c8e770 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf40;
void __cdecl DestroySetting_sHolidayOldLifeFestival();

void __cdecl InitSetting_sHolidayOldLifeFestival()
{
    DAT_00f4cf40.Setting::Setting();
    atexit(DestroySetting_sHolidayOldLifeFestival);
}
}

// @f3 0x00c8e7d0
// name: invented. Start-up code: registers the setting "sSeasonSpring".
#include <stdlib.h>

namespace f3m_00c8e7d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf4c;
void __cdecl DestroySetting_sSeasonSpring();

void __cdecl InitSetting_sSeasonSpring()
{
    DAT_00f4cf4c.Setting::Setting();
    atexit(DestroySetting_sSeasonSpring);
}
}

// @f3 0x00c8e830
// name: invented. Start-up code: registers the setting "sSeasonSummer".
#include <stdlib.h>

namespace f3m_00c8e830 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf58;
void __cdecl DestroySetting_sSeasonSummer();

void __cdecl InitSetting_sSeasonSummer()
{
    DAT_00f4cf58.Setting::Setting();
    atexit(DestroySetting_sSeasonSummer);
}
}

// @f3 0x00c8e890
// name: invented. Start-up code: registers the setting "sSeasonFall".
#include <stdlib.h>

namespace f3m_00c8e890 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf64;
void __cdecl DestroySetting_sSeasonFall();

void __cdecl InitSetting_sSeasonFall()
{
    DAT_00f4cf64.Setting::Setting();
    atexit(DestroySetting_sSeasonFall);
}
}

// @f3 0x00c8e8f0
// name: invented. Start-up code: registers the setting "sSeasonWinter".
#include <stdlib.h>

namespace f3m_00c8e8f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4cf70;
void __cdecl DestroySetting_sSeasonWinter();

void __cdecl InitSetting_sSeasonWinter()
{
    DAT_00f4cf70.Setting::Setting();
    atexit(DestroySetting_sSeasonWinter);
}
}

// @f3 0x00c901e0
// name: invented. Start-up code: registers the setting "fHackLevelMult".
#include <stdlib.h>

namespace f3m_00c901e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d90c;
void __cdecl DestroySetting_fHackLevelMult();

void __cdecl InitSetting_fHackLevelMult()
{
    DAT_00f4d90c.Setting::Setting();
    atexit(DestroySetting_fHackLevelMult);
}
}

// @f3 0x00c90240
// name: invented. Start-up code: registers the setting "sTerminalLocked".
#include <stdlib.h>

namespace f3m_00c90240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d918;
void __cdecl DestroySetting_sTerminalLocked();

void __cdecl InitSetting_sTerminalLocked()
{
    DAT_00f4d918.Setting::Setting();
    atexit(DestroySetting_sTerminalLocked);
}
}

// @f3 0x00c90300
// name: invented. Start-up code: registers the setting "sTerminalServerText2".
#include <stdlib.h>

namespace f3m_00c90300 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d930;
void __cdecl DestroySetting_sTerminalServerText2();

void __cdecl InitSetting_sTerminalServerText2()
{
    DAT_00f4d930.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText2);
}
}

// @f3 0x00c90360
// name: invented. Start-up code: registers the setting "sTerminalServerText3".
#include <stdlib.h>

namespace f3m_00c90360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d93c;
void __cdecl DestroySetting_sTerminalServerText3();

void __cdecl InitSetting_sTerminalServerText3()
{
    DAT_00f4d93c.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText3);
}
}

// @f3 0x00c903c0
// name: invented. Start-up code: registers the setting "sTerminalServerText4".
#include <stdlib.h>

namespace f3m_00c903c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d948;
void __cdecl DestroySetting_sTerminalServerText4();

void __cdecl InitSetting_sTerminalServerText4()
{
    DAT_00f4d948.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText4);
}
}

// @f3 0x00c90420
// name: invented. Start-up code: registers the setting "sTerminalServerText5".
#include <stdlib.h>

namespace f3m_00c90420 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d954;
void __cdecl DestroySetting_sTerminalServerText5();

void __cdecl InitSetting_sTerminalServerText5()
{
    DAT_00f4d954.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText5);
}
}

// @f3 0x00c90480
// name: invented. Start-up code: registers the setting "sTerminalServerText6".
#include <stdlib.h>

namespace f3m_00c90480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d960;
void __cdecl DestroySetting_sTerminalServerText6();

void __cdecl InitSetting_sTerminalServerText6()
{
    DAT_00f4d960.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText6);
}
}

// @f3 0x00c904e0
// name: invented. Start-up code: registers the setting "sTerminalServerText7".
#include <stdlib.h>

namespace f3m_00c904e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d96c;
void __cdecl DestroySetting_sTerminalServerText7();

void __cdecl InitSetting_sTerminalServerText7()
{
    DAT_00f4d96c.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText7);
}
}

// @f3 0x00c90540
// name: invented. Start-up code: registers the setting "sTerminalServerText8".
#include <stdlib.h>

namespace f3m_00c90540 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d978;
void __cdecl DestroySetting_sTerminalServerText8();

void __cdecl InitSetting_sTerminalServerText8()
{
    DAT_00f4d978.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText8);
}
}

// @f3 0x00c905a0
// name: invented. Start-up code: registers the setting "sTerminalServerText9".
#include <stdlib.h>

namespace f3m_00c905a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d984;
void __cdecl DestroySetting_sTerminalServerText9();

void __cdecl InitSetting_sTerminalServerText9()
{
    DAT_00f4d984.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText9);
}
}

// @f3 0x00c90600
// name: invented. Start-up code: registers the setting "sTerminalServerText10".
#include <stdlib.h>

namespace f3m_00c90600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4d990;
void __cdecl DestroySetting_sTerminalServerText10();

void __cdecl InitSetting_sTerminalServerText10()
{
    DAT_00f4d990.Setting::Setting();
    atexit(DestroySetting_sTerminalServerText10);
}
}

// @f3 0x00c90cd0
// name: invented. Start-up code: registers the setting "sFloraSuccessMessage".
#include <stdlib.h>

namespace f3m_00c90cd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4da78;
void __cdecl DestroySetting_sFloraSuccessMessage();

void __cdecl InitSetting_sFloraSuccessMessage()
{
    DAT_00f4da78.Setting::Setting();
    atexit(DestroySetting_sFloraSuccessMessage);
}
}

// @f3 0x00c90d30
// name: invented. Start-up code: registers the setting "sFloraFailureMessage".
#include <stdlib.h>

namespace f3m_00c90d30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4da84;
void __cdecl DestroySetting_sFloraFailureMessage();

void __cdecl InitSetting_sFloraFailureMessage()
{
    DAT_00f4da84.Setting::Setting();
    atexit(DestroySetting_sFloraFailureMessage);
}
}

// @f3 0x00c90f40
// name: invented. Start-up code: registers the setting "fFurnitureMarker01DeltaX".
#include <stdlib.h>

namespace f3m_00c90f40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd38;
void __cdecl DestroySetting_fFurnitureMarker01DeltaX();

void __cdecl InitSetting_fFurnitureMarker01DeltaX()
{
    DAT_00f4dd38.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker01DeltaX);
}
}

// @f3 0x00c90fa0
// name: invented. Start-up code: registers the setting "fFurnitureMarker01DeltaY".
#include <stdlib.h>

namespace f3m_00c90fa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd44;
void __cdecl DestroySetting_fFurnitureMarker01DeltaY();

void __cdecl InitSetting_fFurnitureMarker01DeltaY()
{
    DAT_00f4dd44.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker01DeltaY);
}
}

// @f3 0x00c91000
// name: invented. Start-up code: registers the setting "fFurnitureMarker01DeltaZ".
#include <stdlib.h>

namespace f3m_00c91000 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd50;
void __cdecl DestroySetting_fFurnitureMarker01DeltaZ();

void __cdecl InitSetting_fFurnitureMarker01DeltaZ()
{
    DAT_00f4dd50.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker01DeltaZ);
}
}

// @f3 0x00c91060
// name: invented. Start-up code: registers the setting "fFurnitureMarker02DeltaX".
#include <stdlib.h>

namespace f3m_00c91060 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd5c;
void __cdecl DestroySetting_fFurnitureMarker02DeltaX();

void __cdecl InitSetting_fFurnitureMarker02DeltaX()
{
    DAT_00f4dd5c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker02DeltaX);
}
}

// @f3 0x00c910c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker02DeltaY".
#include <stdlib.h>

namespace f3m_00c910c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd68;
void __cdecl DestroySetting_fFurnitureMarker02DeltaY();

void __cdecl InitSetting_fFurnitureMarker02DeltaY()
{
    DAT_00f4dd68.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker02DeltaY);
}
}

// @f3 0x00c91120
// Start-up code: registers the setting "fFurnitureMarker02DeltaZ".
#include <stdlib.h>

namespace f3m_00c91120 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd74;
void __cdecl DestroySetting_fFurnitureMarker02DeltaZ();

void __cdecl FUN_00c91120()
{
    DAT_00f4dd74.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker02DeltaZ);
}
}

// @f3 0x00c91180
// name: invented. Start-up code: registers the setting "fFurnitureMarker03DeltaX".
#include <stdlib.h>

namespace f3m_00c91180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd80;
void __cdecl DestroySetting_fFurnitureMarker03DeltaX();

void __cdecl InitSetting_fFurnitureMarker03DeltaX()
{
    DAT_00f4dd80.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker03DeltaX);
}
}

// @f3 0x00c911e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker03DeltaY".
#include <stdlib.h>

namespace f3m_00c911e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd8c;
void __cdecl DestroySetting_fFurnitureMarker03DeltaY();

void __cdecl InitSetting_fFurnitureMarker03DeltaY()
{
    DAT_00f4dd8c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker03DeltaY);
}
}

// @f3 0x00c91240
// name: invented. Start-up code: registers the setting "fFurnitureMarker03DeltaZ".
#include <stdlib.h>

namespace f3m_00c91240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dd98;
void __cdecl DestroySetting_fFurnitureMarker03DeltaZ();

void __cdecl InitSetting_fFurnitureMarker03DeltaZ()
{
    DAT_00f4dd98.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker03DeltaZ);
}
}

// @f3 0x00c912a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker04DeltaX".
#include <stdlib.h>

namespace f3m_00c912a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dda4;
void __cdecl DestroySetting_fFurnitureMarker04DeltaX();

void __cdecl InitSetting_fFurnitureMarker04DeltaX()
{
    DAT_00f4dda4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker04DeltaX);
}
}

// @f3 0x00c91300
// name: invented. Start-up code: registers the setting "fFurnitureMarker04DeltaY".
#include <stdlib.h>

namespace f3m_00c91300 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ddb0;
void __cdecl DestroySetting_fFurnitureMarker04DeltaY();

void __cdecl InitSetting_fFurnitureMarker04DeltaY()
{
    DAT_00f4ddb0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker04DeltaY);
}
}

// @f3 0x00c91360
// name: invented. Start-up code: registers the setting "fFurnitureMarker04DeltaZ".
#include <stdlib.h>

namespace f3m_00c91360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ddbc;
void __cdecl DestroySetting_fFurnitureMarker04DeltaZ();

void __cdecl InitSetting_fFurnitureMarker04DeltaZ()
{
    DAT_00f4ddbc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker04DeltaZ);
}
}

// @f3 0x00c913c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker05DeltaX".
#include <stdlib.h>

namespace f3m_00c913c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ddc8;
void __cdecl DestroySetting_fFurnitureMarker05DeltaX();

void __cdecl InitSetting_fFurnitureMarker05DeltaX()
{
    DAT_00f4ddc8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker05DeltaX);
}
}

// @f3 0x00c91420
// name: invented. Start-up code: registers the setting "fFurnitureMarker05DeltaY".
#include <stdlib.h>

namespace f3m_00c91420 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ddd4;
void __cdecl DestroySetting_fFurnitureMarker05DeltaY();

void __cdecl InitSetting_fFurnitureMarker05DeltaY()
{
    DAT_00f4ddd4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker05DeltaY);
}
}

// @f3 0x00c91480
// name: invented. Start-up code: registers the setting "fFurnitureMarker05DeltaZ".
#include <stdlib.h>

namespace f3m_00c91480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dde0;
void __cdecl DestroySetting_fFurnitureMarker05DeltaZ();

void __cdecl InitSetting_fFurnitureMarker05DeltaZ()
{
    DAT_00f4dde0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker05DeltaZ);
}
}

// @f3 0x00c914e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker06DeltaX".
#include <stdlib.h>

namespace f3m_00c914e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ddec;
void __cdecl DestroySetting_fFurnitureMarker06DeltaX();

void __cdecl InitSetting_fFurnitureMarker06DeltaX()
{
    DAT_00f4ddec.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker06DeltaX);
}
}

// @f3 0x00c91540
// name: invented. Start-up code: registers the setting "fFurnitureMarker06DeltaY".
#include <stdlib.h>

namespace f3m_00c91540 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ddf8;
void __cdecl DestroySetting_fFurnitureMarker06DeltaY();

void __cdecl InitSetting_fFurnitureMarker06DeltaY()
{
    DAT_00f4ddf8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker06DeltaY);
}
}

// @f3 0x00c915a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker06DeltaZ".
#include <stdlib.h>

namespace f3m_00c915a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de04;
void __cdecl DestroySetting_fFurnitureMarker06DeltaZ();

void __cdecl InitSetting_fFurnitureMarker06DeltaZ()
{
    DAT_00f4de04.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker06DeltaZ);
}
}

// @f3 0x00c91600
// name: invented. Start-up code: registers the setting "fFurnitureMarker07DeltaX".
#include <stdlib.h>

namespace f3m_00c91600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de10;
void __cdecl DestroySetting_fFurnitureMarker07DeltaX();

void __cdecl InitSetting_fFurnitureMarker07DeltaX()
{
    DAT_00f4de10.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker07DeltaX);
}
}

// @f3 0x00c91660
// name: invented. Start-up code: registers the setting "fFurnitureMarker07DeltaY".
#include <stdlib.h>

namespace f3m_00c91660 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de1c;
void __cdecl DestroySetting_fFurnitureMarker07DeltaY();

void __cdecl InitSetting_fFurnitureMarker07DeltaY()
{
    DAT_00f4de1c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker07DeltaY);
}
}

// @f3 0x00c916c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker07DeltaZ".
#include <stdlib.h>

namespace f3m_00c916c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de28;
void __cdecl DestroySetting_fFurnitureMarker07DeltaZ();

void __cdecl InitSetting_fFurnitureMarker07DeltaZ()
{
    DAT_00f4de28.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker07DeltaZ);
}
}

// @f3 0x00c91720
// name: invented. Start-up code: registers the setting "fFurnitureMarker08DeltaX".
#include <stdlib.h>

namespace f3m_00c91720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de34;
void __cdecl DestroySetting_fFurnitureMarker08DeltaX();

void __cdecl InitSetting_fFurnitureMarker08DeltaX()
{
    DAT_00f4de34.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker08DeltaX);
}
}

// @f3 0x00c91780
// name: invented. Start-up code: registers the setting "fFurnitureMarker08DeltaY".
#include <stdlib.h>

namespace f3m_00c91780 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de40;
void __cdecl DestroySetting_fFurnitureMarker08DeltaY();

void __cdecl InitSetting_fFurnitureMarker08DeltaY()
{
    DAT_00f4de40.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker08DeltaY);
}
}

// @f3 0x00c917e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker08DeltaZ".
#include <stdlib.h>

namespace f3m_00c917e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de4c;
void __cdecl DestroySetting_fFurnitureMarker08DeltaZ();

void __cdecl InitSetting_fFurnitureMarker08DeltaZ()
{
    DAT_00f4de4c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker08DeltaZ);
}
}

// @f3 0x00c91840
// name: invented. Start-up code: registers the setting "fFurnitureMarker09DeltaX".
#include <stdlib.h>

namespace f3m_00c91840 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de58;
void __cdecl DestroySetting_fFurnitureMarker09DeltaX();

void __cdecl InitSetting_fFurnitureMarker09DeltaX()
{
    DAT_00f4de58.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker09DeltaX);
}
}

// @f3 0x00c918a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker09DeltaY".
#include <stdlib.h>

namespace f3m_00c918a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de64;
void __cdecl DestroySetting_fFurnitureMarker09DeltaY();

void __cdecl InitSetting_fFurnitureMarker09DeltaY()
{
    DAT_00f4de64.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker09DeltaY);
}
}

// @f3 0x00c91960
// name: invented. Start-up code: registers the setting "fFurnitureMarker10DeltaX".
#include <stdlib.h>

namespace f3m_00c91960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de7c;
void __cdecl DestroySetting_fFurnitureMarker10DeltaX();

void __cdecl InitSetting_fFurnitureMarker10DeltaX()
{
    DAT_00f4de7c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker10DeltaX);
}
}

// @f3 0x00c919c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker10DeltaY".
#include <stdlib.h>

namespace f3m_00c919c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de88;
void __cdecl DestroySetting_fFurnitureMarker10DeltaY();

void __cdecl InitSetting_fFurnitureMarker10DeltaY()
{
    DAT_00f4de88.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker10DeltaY);
}
}

// @f3 0x00c91a20
// name: invented. Start-up code: registers the setting "fFurnitureMarker10DeltaZ".
#include <stdlib.h>

namespace f3m_00c91a20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4de94;
void __cdecl DestroySetting_fFurnitureMarker10DeltaZ();

void __cdecl InitSetting_fFurnitureMarker10DeltaZ()
{
    DAT_00f4de94.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker10DeltaZ);
}
}

// @f3 0x00c91a80
// name: invented. Start-up code: registers the setting "fFurnitureMarker11DeltaX".
#include <stdlib.h>

namespace f3m_00c91a80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dea0;
void __cdecl DestroySetting_fFurnitureMarker11DeltaX();

void __cdecl InitSetting_fFurnitureMarker11DeltaX()
{
    DAT_00f4dea0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker11DeltaX);
}
}

// @f3 0x00c91ae0
// name: invented. Start-up code: registers the setting "fFurnitureMarker11DeltaY".
#include <stdlib.h>

namespace f3m_00c91ae0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4deac;
void __cdecl DestroySetting_fFurnitureMarker11DeltaY();

void __cdecl InitSetting_fFurnitureMarker11DeltaY()
{
    DAT_00f4deac.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker11DeltaY);
}
}

// @f3 0x00c91b40
// name: invented. Start-up code: registers the setting "fFurnitureMarker11DeltaZ".
#include <stdlib.h>

namespace f3m_00c91b40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4deb8;
void __cdecl DestroySetting_fFurnitureMarker11DeltaZ();

void __cdecl InitSetting_fFurnitureMarker11DeltaZ()
{
    DAT_00f4deb8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker11DeltaZ);
}
}

// @f3 0x00c91ba0
// name: invented. Start-up code: registers the setting "fFurnitureMarker12DeltaX".
#include <stdlib.h>

namespace f3m_00c91ba0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dec4;
void __cdecl DestroySetting_fFurnitureMarker12DeltaX();

void __cdecl InitSetting_fFurnitureMarker12DeltaX()
{
    DAT_00f4dec4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker12DeltaX);
}
}

// @f3 0x00c91c00
// name: invented. Start-up code: registers the setting "fFurnitureMarker12DeltaY".
#include <stdlib.h>

namespace f3m_00c91c00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ded0;
void __cdecl DestroySetting_fFurnitureMarker12DeltaY();

void __cdecl InitSetting_fFurnitureMarker12DeltaY()
{
    DAT_00f4ded0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker12DeltaY);
}
}

// @f3 0x00c91c60
// name: invented. Start-up code: registers the setting "fFurnitureMarker12DeltaZ".
#include <stdlib.h>

namespace f3m_00c91c60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dedc;
void __cdecl DestroySetting_fFurnitureMarker12DeltaZ();

void __cdecl InitSetting_fFurnitureMarker12DeltaZ()
{
    DAT_00f4dedc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker12DeltaZ);
}
}

// @f3 0x00c91cc0
// name: invented. Start-up code: registers the setting "fFurnitureMarker13DeltaX".
#include <stdlib.h>

namespace f3m_00c91cc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dee8;
void __cdecl DestroySetting_fFurnitureMarker13DeltaX();

void __cdecl InitSetting_fFurnitureMarker13DeltaX()
{
    DAT_00f4dee8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker13DeltaX);
}
}

// @f3 0x00c91d20
// name: invented. Start-up code: registers the setting "fFurnitureMarker13DeltaY".
#include <stdlib.h>

namespace f3m_00c91d20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4def4;
void __cdecl DestroySetting_fFurnitureMarker13DeltaY();

void __cdecl InitSetting_fFurnitureMarker13DeltaY()
{
    DAT_00f4def4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker13DeltaY);
}
}

// @f3 0x00c91d80
// name: invented. Start-up code: registers the setting "fFurnitureMarker13DeltaZ".
#include <stdlib.h>

namespace f3m_00c91d80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df00;
void __cdecl DestroySetting_fFurnitureMarker13DeltaZ();

void __cdecl InitSetting_fFurnitureMarker13DeltaZ()
{
    DAT_00f4df00.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker13DeltaZ);
}
}

// @f3 0x00c91de0
// name: invented. Start-up code: registers the setting "fFurnitureMarker14DeltaX".
#include <stdlib.h>

namespace f3m_00c91de0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df0c;
void __cdecl DestroySetting_fFurnitureMarker14DeltaX();

void __cdecl InitSetting_fFurnitureMarker14DeltaX()
{
    DAT_00f4df0c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker14DeltaX);
}
}

// @f3 0x00c91e40
// name: invented. Start-up code: registers the setting "fFurnitureMarker14DeltaY".
#include <stdlib.h>

namespace f3m_00c91e40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df18;
void __cdecl DestroySetting_fFurnitureMarker14DeltaY();

void __cdecl InitSetting_fFurnitureMarker14DeltaY()
{
    DAT_00f4df18.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker14DeltaY);
}
}

// @f3 0x00c91f00
// name: invented. Start-up code: registers the setting "fFurnitureMarker15DeltaX".
#include <stdlib.h>

namespace f3m_00c91f00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df30;
void __cdecl DestroySetting_fFurnitureMarker15DeltaX();

void __cdecl InitSetting_fFurnitureMarker15DeltaX()
{
    DAT_00f4df30.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker15DeltaX);
}
}

// @f3 0x00c91f60
// name: invented. Start-up code: registers the setting "fFurnitureMarker15DeltaY".
#include <stdlib.h>

namespace f3m_00c91f60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df3c;
void __cdecl DestroySetting_fFurnitureMarker15DeltaY();

void __cdecl InitSetting_fFurnitureMarker15DeltaY()
{
    DAT_00f4df3c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker15DeltaY);
}
}

// @f3 0x00c91fc0
// name: invented. Start-up code: registers the setting "fFurnitureMarker15DeltaZ".
#include <stdlib.h>

namespace f3m_00c91fc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df48;
void __cdecl DestroySetting_fFurnitureMarker15DeltaZ();

void __cdecl InitSetting_fFurnitureMarker15DeltaZ()
{
    DAT_00f4df48.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker15DeltaZ);
}
}

// @f3 0x00c92020
// name: invented. Start-up code: registers the setting "fFurnitureMarker16DeltaX".
#include <stdlib.h>

namespace f3m_00c92020 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df54;
void __cdecl DestroySetting_fFurnitureMarker16DeltaX();

void __cdecl InitSetting_fFurnitureMarker16DeltaX()
{
    DAT_00f4df54.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker16DeltaX);
}
}

// @f3 0x00c92080
// name: invented. Start-up code: registers the setting "fFurnitureMarker16DeltaY".
#include <stdlib.h>

namespace f3m_00c92080 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df60;
void __cdecl DestroySetting_fFurnitureMarker16DeltaY();

void __cdecl InitSetting_fFurnitureMarker16DeltaY()
{
    DAT_00f4df60.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker16DeltaY);
}
}

// @f3 0x00c920e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker16DeltaZ".
#include <stdlib.h>

namespace f3m_00c920e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df6c;
void __cdecl DestroySetting_fFurnitureMarker16DeltaZ();

void __cdecl InitSetting_fFurnitureMarker16DeltaZ()
{
    DAT_00f4df6c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker16DeltaZ);
}
}

// @f3 0x00c92140
// name: invented. Start-up code: registers the setting "fFurnitureMarker17DeltaX".
#include <stdlib.h>

namespace f3m_00c92140 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df78;
void __cdecl DestroySetting_fFurnitureMarker17DeltaX();

void __cdecl InitSetting_fFurnitureMarker17DeltaX()
{
    DAT_00f4df78.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker17DeltaX);
}
}

// @f3 0x00c921a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker17DeltaY".
#include <stdlib.h>

namespace f3m_00c921a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df84;
void __cdecl DestroySetting_fFurnitureMarker17DeltaY();

void __cdecl InitSetting_fFurnitureMarker17DeltaY()
{
    DAT_00f4df84.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker17DeltaY);
}
}

// @f3 0x00c92200
// name: invented. Start-up code: registers the setting "fFurnitureMarker17DeltaZ".
#include <stdlib.h>

namespace f3m_00c92200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df90;
void __cdecl DestroySetting_fFurnitureMarker17DeltaZ();

void __cdecl InitSetting_fFurnitureMarker17DeltaZ()
{
    DAT_00f4df90.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker17DeltaZ);
}
}

// @f3 0x00c92260
// name: invented. Start-up code: registers the setting "fFurnitureMarker18DeltaX".
#include <stdlib.h>

namespace f3m_00c92260 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4df9c;
void __cdecl DestroySetting_fFurnitureMarker18DeltaX();

void __cdecl InitSetting_fFurnitureMarker18DeltaX()
{
    DAT_00f4df9c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker18DeltaX);
}
}

// @f3 0x00c922c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker18DeltaY".
#include <stdlib.h>

namespace f3m_00c922c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dfa8;
void __cdecl DestroySetting_fFurnitureMarker18DeltaY();

void __cdecl InitSetting_fFurnitureMarker18DeltaY()
{
    DAT_00f4dfa8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker18DeltaY);
}
}

// @f3 0x00c92320
// name: invented. Start-up code: registers the setting "fFurnitureMarker18DeltaZ".
#include <stdlib.h>

namespace f3m_00c92320 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dfb4;
void __cdecl DestroySetting_fFurnitureMarker18DeltaZ();

void __cdecl InitSetting_fFurnitureMarker18DeltaZ()
{
    DAT_00f4dfb4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker18DeltaZ);
}
}

// @f3 0x00c92380
// name: invented. Start-up code: registers the setting "fFurnitureMarker19DeltaX".
#include <stdlib.h>

namespace f3m_00c92380 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dfc0;
void __cdecl DestroySetting_fFurnitureMarker19DeltaX();

void __cdecl InitSetting_fFurnitureMarker19DeltaX()
{
    DAT_00f4dfc0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker19DeltaX);
}
}

// @f3 0x00c923e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker19DeltaY".
#include <stdlib.h>

namespace f3m_00c923e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dfcc;
void __cdecl DestroySetting_fFurnitureMarker19DeltaY();

void __cdecl InitSetting_fFurnitureMarker19DeltaY()
{
    DAT_00f4dfcc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker19DeltaY);
}
}

// @f3 0x00c92440
// name: invented. Start-up code: registers the setting "fFurnitureMarker19DeltaZ".
#include <stdlib.h>

namespace f3m_00c92440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dfd8;
void __cdecl DestroySetting_fFurnitureMarker19DeltaZ();

void __cdecl InitSetting_fFurnitureMarker19DeltaZ()
{
    DAT_00f4dfd8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker19DeltaZ);
}
}

// @f3 0x00c924a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker20DeltaX".
#include <stdlib.h>

namespace f3m_00c924a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dfe4;
void __cdecl DestroySetting_fFurnitureMarker20DeltaX();

void __cdecl InitSetting_fFurnitureMarker20DeltaX()
{
    DAT_00f4dfe4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker20DeltaX);
}
}

// @f3 0x00c92500
// name: invented. Start-up code: registers the setting "fFurnitureMarker20DeltaY".
#include <stdlib.h>

namespace f3m_00c92500 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dff0;
void __cdecl DestroySetting_fFurnitureMarker20DeltaY();

void __cdecl InitSetting_fFurnitureMarker20DeltaY()
{
    DAT_00f4dff0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker20DeltaY);
}
}

// @f3 0x00c92560
// name: invented. Start-up code: registers the setting "fFurnitureMarker20DeltaZ".
#include <stdlib.h>

namespace f3m_00c92560 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4dffc;
void __cdecl DestroySetting_fFurnitureMarker20DeltaZ();

void __cdecl InitSetting_fFurnitureMarker20DeltaZ()
{
    DAT_00f4dffc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker20DeltaZ);
}
}

// @f3 0x00c925c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker21DeltaX".
#include <stdlib.h>

namespace f3m_00c925c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e008;
void __cdecl DestroySetting_fFurnitureMarker21DeltaX();

void __cdecl InitSetting_fFurnitureMarker21DeltaX()
{
    DAT_00f4e008.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker21DeltaX);
}
}

// @f3 0x00c92620
// name: invented. Start-up code: registers the setting "fFurnitureMarker21DeltaY".
#include <stdlib.h>

namespace f3m_00c92620 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e014;
void __cdecl DestroySetting_fFurnitureMarker21DeltaY();

void __cdecl InitSetting_fFurnitureMarker21DeltaY()
{
    DAT_00f4e014.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker21DeltaY);
}
}

// @f3 0x00c92680
// name: invented. Start-up code: registers the setting "fFurnitureMarker21DeltaZ".
#include <stdlib.h>

namespace f3m_00c92680 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e020;
void __cdecl DestroySetting_fFurnitureMarker21DeltaZ();

void __cdecl InitSetting_fFurnitureMarker21DeltaZ()
{
    DAT_00f4e020.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker21DeltaZ);
}
}

// @f3 0x00c926e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker22DeltaX".
#include <stdlib.h>

namespace f3m_00c926e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e02c;
void __cdecl DestroySetting_fFurnitureMarker22DeltaX();

void __cdecl InitSetting_fFurnitureMarker22DeltaX()
{
    DAT_00f4e02c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker22DeltaX);
}
}

// @f3 0x00c92740
// name: invented. Start-up code: registers the setting "fFurnitureMarker22DeltaY".
#include <stdlib.h>

namespace f3m_00c92740 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e038;
void __cdecl DestroySetting_fFurnitureMarker22DeltaY();

void __cdecl InitSetting_fFurnitureMarker22DeltaY()
{
    DAT_00f4e038.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker22DeltaY);
}
}

// @f3 0x00c927a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker22DeltaZ".
#include <stdlib.h>

namespace f3m_00c927a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e044;
void __cdecl DestroySetting_fFurnitureMarker22DeltaZ();

void __cdecl InitSetting_fFurnitureMarker22DeltaZ()
{
    DAT_00f4e044.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker22DeltaZ);
}
}

// @f3 0x00c92860
// name: invented. Start-up code: registers the setting "fFurnitureMarker23DeltaY".
#include <stdlib.h>

namespace f3m_00c92860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e05c;
void __cdecl DestroySetting_fFurnitureMarker23DeltaY();

void __cdecl InitSetting_fFurnitureMarker23DeltaY()
{
    DAT_00f4e05c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker23DeltaY);
}
}

// @f3 0x00c928c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker23DeltaZ".
#include <stdlib.h>

namespace f3m_00c928c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e068;
void __cdecl DestroySetting_fFurnitureMarker23DeltaZ();

void __cdecl InitSetting_fFurnitureMarker23DeltaZ()
{
    DAT_00f4e068.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker23DeltaZ);
}
}

// @f3 0x00c92920
// name: invented. Start-up code: registers the setting "fFurnitureMarker24DeltaX".
#include <stdlib.h>

namespace f3m_00c92920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e074;
void __cdecl DestroySetting_fFurnitureMarker24DeltaX();

void __cdecl InitSetting_fFurnitureMarker24DeltaX()
{
    DAT_00f4e074.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker24DeltaX);
}
}

// @f3 0x00c92980
// name: invented. Start-up code: registers the setting "fFurnitureMarker24DeltaY".
#include <stdlib.h>

namespace f3m_00c92980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e080;
void __cdecl DestroySetting_fFurnitureMarker24DeltaY();

void __cdecl InitSetting_fFurnitureMarker24DeltaY()
{
    DAT_00f4e080.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker24DeltaY);
}
}

// @f3 0x00c929e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker24DeltaZ".
#include <stdlib.h>

namespace f3m_00c929e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e08c;
void __cdecl DestroySetting_fFurnitureMarker24DeltaZ();

void __cdecl InitSetting_fFurnitureMarker24DeltaZ()
{
    DAT_00f4e08c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker24DeltaZ);
}
}

// @f3 0x00c92a40
// name: invented. Start-up code: registers the setting "fFurnitureMarker25DeltaX".
#include <stdlib.h>

namespace f3m_00c92a40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e098;
void __cdecl DestroySetting_fFurnitureMarker25DeltaX();

void __cdecl InitSetting_fFurnitureMarker25DeltaX()
{
    DAT_00f4e098.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker25DeltaX);
}
}

// @f3 0x00c92aa0
// name: invented. Start-up code: registers the setting "fFurnitureMarker25DeltaY".
#include <stdlib.h>

namespace f3m_00c92aa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0a4;
void __cdecl DestroySetting_fFurnitureMarker25DeltaY();

void __cdecl InitSetting_fFurnitureMarker25DeltaY()
{
    DAT_00f4e0a4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker25DeltaY);
}
}

// @f3 0x00c92b00
// name: invented. Start-up code: registers the setting "fFurnitureMarker25DeltaZ".
#include <stdlib.h>

namespace f3m_00c92b00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0b0;
void __cdecl DestroySetting_fFurnitureMarker25DeltaZ();

void __cdecl InitSetting_fFurnitureMarker25DeltaZ()
{
    DAT_00f4e0b0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker25DeltaZ);
}
}

// @f3 0x00c92b60
// name: invented. Start-up code: registers the setting "fFurnitureMarker26DeltaX".
#include <stdlib.h>

namespace f3m_00c92b60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0bc;
void __cdecl DestroySetting_fFurnitureMarker26DeltaX();

void __cdecl InitSetting_fFurnitureMarker26DeltaX()
{
    DAT_00f4e0bc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker26DeltaX);
}
}

// @f3 0x00c92bc0
// name: invented. Start-up code: registers the setting "fFurnitureMarker26DeltaY".
#include <stdlib.h>

namespace f3m_00c92bc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0c8;
void __cdecl DestroySetting_fFurnitureMarker26DeltaY();

void __cdecl InitSetting_fFurnitureMarker26DeltaY()
{
    DAT_00f4e0c8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker26DeltaY);
}
}

// @f3 0x00c92c20
// name: invented. Start-up code: registers the setting "fFurnitureMarker26DeltaZ".
#include <stdlib.h>

namespace f3m_00c92c20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0d4;
void __cdecl DestroySetting_fFurnitureMarker26DeltaZ();

void __cdecl InitSetting_fFurnitureMarker26DeltaZ()
{
    DAT_00f4e0d4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker26DeltaZ);
}
}

// @f3 0x00c92c80
// name: invented. Start-up code: registers the setting "fFurnitureMarker27DeltaX".
#include <stdlib.h>

namespace f3m_00c92c80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0e0;
void __cdecl DestroySetting_fFurnitureMarker27DeltaX();

void __cdecl InitSetting_fFurnitureMarker27DeltaX()
{
    DAT_00f4e0e0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker27DeltaX);
}
}

// @f3 0x00c92ce0
// name: invented. Start-up code: registers the setting "fFurnitureMarker27DeltaY".
#include <stdlib.h>

namespace f3m_00c92ce0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0ec;
void __cdecl DestroySetting_fFurnitureMarker27DeltaY();

void __cdecl InitSetting_fFurnitureMarker27DeltaY()
{
    DAT_00f4e0ec.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker27DeltaY);
}
}

// @f3 0x00c92d40
// name: invented. Start-up code: registers the setting "fFurnitureMarker27DeltaZ".
#include <stdlib.h>

namespace f3m_00c92d40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e0f8;
void __cdecl DestroySetting_fFurnitureMarker27DeltaZ();

void __cdecl InitSetting_fFurnitureMarker27DeltaZ()
{
    DAT_00f4e0f8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker27DeltaZ);
}
}

// @f3 0x00c92da0
// name: invented. Start-up code: registers the setting "fFurnitureMarker28DeltaX".
#include <stdlib.h>

namespace f3m_00c92da0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e104;
void __cdecl DestroySetting_fFurnitureMarker28DeltaX();

void __cdecl InitSetting_fFurnitureMarker28DeltaX()
{
    DAT_00f4e104.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker28DeltaX);
}
}

// @f3 0x00c92e00
// name: invented. Start-up code: registers the setting "fFurnitureMarker28DeltaY".
#include <stdlib.h>

namespace f3m_00c92e00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e110;
void __cdecl DestroySetting_fFurnitureMarker28DeltaY();

void __cdecl InitSetting_fFurnitureMarker28DeltaY()
{
    DAT_00f4e110.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker28DeltaY);
}
}

// @f3 0x00c92e60
// name: invented. Start-up code: registers the setting "fFurnitureMarker28DeltaZ".
#include <stdlib.h>

namespace f3m_00c92e60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e11c;
void __cdecl DestroySetting_fFurnitureMarker28DeltaZ();

void __cdecl InitSetting_fFurnitureMarker28DeltaZ()
{
    DAT_00f4e11c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker28DeltaZ);
}
}

// @f3 0x00c92ec0
// name: invented. Start-up code: registers the setting "fFurnitureMarker29DeltaX".
#include <stdlib.h>

namespace f3m_00c92ec0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e128;
void __cdecl DestroySetting_fFurnitureMarker29DeltaX();

void __cdecl InitSetting_fFurnitureMarker29DeltaX()
{
    DAT_00f4e128.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker29DeltaX);
}
}

// @f3 0x00c92f80
// name: invented. Start-up code: registers the setting "fFurnitureMarker29DeltaZ".
#include <stdlib.h>

namespace f3m_00c92f80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e140;
void __cdecl DestroySetting_fFurnitureMarker29DeltaZ();

void __cdecl InitSetting_fFurnitureMarker29DeltaZ()
{
    DAT_00f4e140.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker29DeltaZ);
}
}

// @f3 0x00c92fe0
// name: invented. Start-up code: registers the setting "fFurnitureMarker30DeltaX".
#include <stdlib.h>

namespace f3m_00c92fe0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e14c;
void __cdecl DestroySetting_fFurnitureMarker30DeltaX();

void __cdecl InitSetting_fFurnitureMarker30DeltaX()
{
    DAT_00f4e14c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker30DeltaX);
}
}

// @f3 0x00c930a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker30DeltaZ".
#include <stdlib.h>

namespace f3m_00c930a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e164;
void __cdecl DestroySetting_fFurnitureMarker30DeltaZ();

void __cdecl InitSetting_fFurnitureMarker30DeltaZ()
{
    DAT_00f4e164.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker30DeltaZ);
}
}

// @f3 0x00c93100
// name: invented. Start-up code: registers the setting "fFurnitureMarker31DeltaX".
#include <stdlib.h>

namespace f3m_00c93100 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e170;
void __cdecl DestroySetting_fFurnitureMarker31DeltaX();

void __cdecl InitSetting_fFurnitureMarker31DeltaX()
{
    DAT_00f4e170.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker31DeltaX);
}
}

// @f3 0x00c93160
// name: invented. Start-up code: registers the setting "fFurnitureMarker31DeltaY".
#include <stdlib.h>

namespace f3m_00c93160 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e17c;
void __cdecl DestroySetting_fFurnitureMarker31DeltaY();

void __cdecl InitSetting_fFurnitureMarker31DeltaY()
{
    DAT_00f4e17c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker31DeltaY);
}
}

// @f3 0x00c931c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker31DeltaZ".
#include <stdlib.h>

namespace f3m_00c931c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e188;
void __cdecl DestroySetting_fFurnitureMarker31DeltaZ();

void __cdecl InitSetting_fFurnitureMarker31DeltaZ()
{
    DAT_00f4e188.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker31DeltaZ);
}
}

// @f3 0x00c93220
// name: invented. Start-up code: registers the setting "fFurnitureMarker32DeltaX".
#include <stdlib.h>

namespace f3m_00c93220 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e194;
void __cdecl DestroySetting_fFurnitureMarker32DeltaX();

void __cdecl InitSetting_fFurnitureMarker32DeltaX()
{
    DAT_00f4e194.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker32DeltaX);
}
}

// @f3 0x00c93280
// name: invented. Start-up code: registers the setting "fFurnitureMarker32DeltaY".
#include <stdlib.h>

namespace f3m_00c93280 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e1a0;
void __cdecl DestroySetting_fFurnitureMarker32DeltaY();

void __cdecl InitSetting_fFurnitureMarker32DeltaY()
{
    DAT_00f4e1a0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker32DeltaY);
}
}

// @f3 0x00c93340
// name: invented. Start-up code: registers the setting "fFurnitureMarker33DeltaX".
#include <stdlib.h>

namespace f3m_00c93340 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e1b8;
void __cdecl DestroySetting_fFurnitureMarker33DeltaX();

void __cdecl InitSetting_fFurnitureMarker33DeltaX()
{
    DAT_00f4e1b8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker33DeltaX);
}
}

// @f3 0x00c933a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker33DeltaY".
#include <stdlib.h>

namespace f3m_00c933a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e1c4;
void __cdecl DestroySetting_fFurnitureMarker33DeltaY();

void __cdecl InitSetting_fFurnitureMarker33DeltaY()
{
    DAT_00f4e1c4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker33DeltaY);
}
}

// @f3 0x00c93400
// name: invented. Start-up code: registers the setting "fFurnitureMarker33DeltaZ".
#include <stdlib.h>

namespace f3m_00c93400 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e1d0;
void __cdecl DestroySetting_fFurnitureMarker33DeltaZ();

void __cdecl InitSetting_fFurnitureMarker33DeltaZ()
{
    DAT_00f4e1d0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker33DeltaZ);
}
}

// @f3 0x00c93460
// name: invented. Start-up code: registers the setting "fFurnitureMarker34DeltaX".
#include <stdlib.h>

namespace f3m_00c93460 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e1dc;
void __cdecl DestroySetting_fFurnitureMarker34DeltaX();

void __cdecl InitSetting_fFurnitureMarker34DeltaX()
{
    DAT_00f4e1dc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker34DeltaX);
}
}

// @f3 0x00c934c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker34DeltaY".
#include <stdlib.h>

namespace f3m_00c934c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e1e8;
void __cdecl DestroySetting_fFurnitureMarker34DeltaY();

void __cdecl InitSetting_fFurnitureMarker34DeltaY()
{
    DAT_00f4e1e8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker34DeltaY);
}
}

// @f3 0x00c93520
// name: invented. Start-up code: registers the setting "fFurnitureMarker34DeltaZ".
#include <stdlib.h>

namespace f3m_00c93520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e1f4;
void __cdecl DestroySetting_fFurnitureMarker34DeltaZ();

void __cdecl InitSetting_fFurnitureMarker34DeltaZ()
{
    DAT_00f4e1f4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker34DeltaZ);
}
}

// @f3 0x00c93580
// name: invented. Start-up code: registers the setting "fFurnitureMarker35DeltaX".
#include <stdlib.h>

namespace f3m_00c93580 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e200;
void __cdecl DestroySetting_fFurnitureMarker35DeltaX();

void __cdecl InitSetting_fFurnitureMarker35DeltaX()
{
    DAT_00f4e200.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker35DeltaX);
}
}

// @f3 0x00c935e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker35DeltaY".
#include <stdlib.h>

namespace f3m_00c935e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e20c;
void __cdecl DestroySetting_fFurnitureMarker35DeltaY();

void __cdecl InitSetting_fFurnitureMarker35DeltaY()
{
    DAT_00f4e20c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker35DeltaY);
}
}

// @f3 0x00c93640
// name: invented. Start-up code: registers the setting "fFurnitureMarker35DeltaZ".
#include <stdlib.h>

namespace f3m_00c93640 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e218;
void __cdecl DestroySetting_fFurnitureMarker35DeltaZ();

void __cdecl InitSetting_fFurnitureMarker35DeltaZ()
{
    DAT_00f4e218.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker35DeltaZ);
}
}

// @f3 0x00c936a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker36DeltaX".
#include <stdlib.h>

namespace f3m_00c936a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e224;
void __cdecl DestroySetting_fFurnitureMarker36DeltaX();

void __cdecl InitSetting_fFurnitureMarker36DeltaX()
{
    DAT_00f4e224.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker36DeltaX);
}
}

// @f3 0x00c93700
// name: invented. Start-up code: registers the setting "fFurnitureMarker36DeltaY".
#include <stdlib.h>

namespace f3m_00c93700 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e230;
void __cdecl DestroySetting_fFurnitureMarker36DeltaY();

void __cdecl InitSetting_fFurnitureMarker36DeltaY()
{
    DAT_00f4e230.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker36DeltaY);
}
}

// @f3 0x00c93760
// name: invented. Start-up code: registers the setting "fFurnitureMarker36DeltaZ".
#include <stdlib.h>

namespace f3m_00c93760 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e23c;
void __cdecl DestroySetting_fFurnitureMarker36DeltaZ();

void __cdecl InitSetting_fFurnitureMarker36DeltaZ()
{
    DAT_00f4e23c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker36DeltaZ);
}
}

// @f3 0x00c937c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker37DeltaX".
#include <stdlib.h>

namespace f3m_00c937c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e248;
void __cdecl DestroySetting_fFurnitureMarker37DeltaX();

void __cdecl InitSetting_fFurnitureMarker37DeltaX()
{
    DAT_00f4e248.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker37DeltaX);
}
}

// @f3 0x00c93820
// name: invented. Start-up code: registers the setting "fFurnitureMarker37DeltaY".
#include <stdlib.h>

namespace f3m_00c93820 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e254;
void __cdecl DestroySetting_fFurnitureMarker37DeltaY();

void __cdecl InitSetting_fFurnitureMarker37DeltaY()
{
    DAT_00f4e254.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker37DeltaY);
}
}

// @f3 0x00c93880
// name: invented. Start-up code: registers the setting "fFurnitureMarker37DeltaZ".
#include <stdlib.h>

namespace f3m_00c93880 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e260;
void __cdecl DestroySetting_fFurnitureMarker37DeltaZ();

void __cdecl InitSetting_fFurnitureMarker37DeltaZ()
{
    DAT_00f4e260.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker37DeltaZ);
}
}

// @f3 0x00c938e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker38DeltaX".
#include <stdlib.h>

namespace f3m_00c938e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e26c;
void __cdecl DestroySetting_fFurnitureMarker38DeltaX();

void __cdecl InitSetting_fFurnitureMarker38DeltaX()
{
    DAT_00f4e26c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker38DeltaX);
}
}

// @f3 0x00c93940
// name: invented. Start-up code: registers the setting "fFurnitureMarker38DeltaY".
#include <stdlib.h>

namespace f3m_00c93940 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e278;
void __cdecl DestroySetting_fFurnitureMarker38DeltaY();

void __cdecl InitSetting_fFurnitureMarker38DeltaY()
{
    DAT_00f4e278.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker38DeltaY);
}
}

// @f3 0x00c939a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker38DeltaZ".
#include <stdlib.h>

namespace f3m_00c939a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e284;
void __cdecl DestroySetting_fFurnitureMarker38DeltaZ();

void __cdecl InitSetting_fFurnitureMarker38DeltaZ()
{
    DAT_00f4e284.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker38DeltaZ);
}
}

// @f3 0x00c93a00
// name: invented. Start-up code: registers the setting "fFurnitureMarker39DeltaX".
#include <stdlib.h>

namespace f3m_00c93a00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e290;
void __cdecl DestroySetting_fFurnitureMarker39DeltaX();

void __cdecl InitSetting_fFurnitureMarker39DeltaX()
{
    DAT_00f4e290.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker39DeltaX);
}
}

// @f3 0x00c93a60
// name: invented. Start-up code: registers the setting "fFurnitureMarker39DeltaY".
#include <stdlib.h>

namespace f3m_00c93a60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e29c;
void __cdecl DestroySetting_fFurnitureMarker39DeltaY();

void __cdecl InitSetting_fFurnitureMarker39DeltaY()
{
    DAT_00f4e29c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker39DeltaY);
}
}

// @f3 0x00c93ac0
// name: invented. Start-up code: registers the setting "fFurnitureMarker39DeltaZ".
#include <stdlib.h>

namespace f3m_00c93ac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2a8;
void __cdecl DestroySetting_fFurnitureMarker39DeltaZ();

void __cdecl InitSetting_fFurnitureMarker39DeltaZ()
{
    DAT_00f4e2a8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker39DeltaZ);
}
}

// @f3 0x00c93b20
// name: invented. Start-up code: registers the setting "fFurnitureMarker40DeltaX".
#include <stdlib.h>

namespace f3m_00c93b20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2b4;
void __cdecl DestroySetting_fFurnitureMarker40DeltaX();

void __cdecl InitSetting_fFurnitureMarker40DeltaX()
{
    DAT_00f4e2b4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker40DeltaX);
}
}

// @f3 0x00c93b80
// name: invented. Start-up code: registers the setting "fFurnitureMarker40DeltaY".
#include <stdlib.h>

namespace f3m_00c93b80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2c0;
void __cdecl DestroySetting_fFurnitureMarker40DeltaY();

void __cdecl InitSetting_fFurnitureMarker40DeltaY()
{
    DAT_00f4e2c0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker40DeltaY);
}
}

// @f3 0x00c93be0
// name: invented. Start-up code: registers the setting "fFurnitureMarker40DeltaZ".
#include <stdlib.h>

namespace f3m_00c93be0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2cc;
void __cdecl DestroySetting_fFurnitureMarker40DeltaZ();

void __cdecl InitSetting_fFurnitureMarker40DeltaZ()
{
    DAT_00f4e2cc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker40DeltaZ);
}
}

// @f3 0x00c93c40
// name: invented. Start-up code: registers the setting "fFurnitureMarker01HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93c40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2d8;
void __cdecl DestroySetting_fFurnitureMarker01HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker01HeadingDelta()
{
    DAT_00f4e2d8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker01HeadingDelta);
}
}

// @f3 0x00c93ca0
// name: invented. Start-up code: registers the setting "fFurnitureMarker02HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93ca0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2e4;
void __cdecl DestroySetting_fFurnitureMarker02HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker02HeadingDelta()
{
    DAT_00f4e2e4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker02HeadingDelta);
}
}

// @f3 0x00c93d00
// name: invented. Start-up code: registers the setting "fFurnitureMarker03HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93d00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2f0;
void __cdecl DestroySetting_fFurnitureMarker03HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker03HeadingDelta()
{
    DAT_00f4e2f0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker03HeadingDelta);
}
}

// @f3 0x00c93d60
// name: invented. Start-up code: registers the setting "fFurnitureMarker04HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93d60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e2fc;
void __cdecl DestroySetting_fFurnitureMarker04HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker04HeadingDelta()
{
    DAT_00f4e2fc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker04HeadingDelta);
}
}

// @f3 0x00c93dc0
// name: invented. Start-up code: registers the setting "fFurnitureMarker05HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93dc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e308;
void __cdecl DestroySetting_fFurnitureMarker05HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker05HeadingDelta()
{
    DAT_00f4e308.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker05HeadingDelta);
}
}

// @f3 0x00c93e20
// name: invented. Start-up code: registers the setting "fFurnitureMarker06HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93e20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e314;
void __cdecl DestroySetting_fFurnitureMarker06HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker06HeadingDelta()
{
    DAT_00f4e314.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker06HeadingDelta);
}
}

// @f3 0x00c93e80
// name: invented. Start-up code: registers the setting "fFurnitureMarker07HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93e80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e320;
void __cdecl DestroySetting_fFurnitureMarker07HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker07HeadingDelta()
{
    DAT_00f4e320.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker07HeadingDelta);
}
}

// @f3 0x00c93ee0
// name: invented. Start-up code: registers the setting "fFurnitureMarker08HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93ee0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e32c;
void __cdecl DestroySetting_fFurnitureMarker08HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker08HeadingDelta()
{
    DAT_00f4e32c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker08HeadingDelta);
}
}

// @f3 0x00c93f40
// name: invented. Start-up code: registers the setting "fFurnitureMarker09HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93f40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e338;
void __cdecl DestroySetting_fFurnitureMarker09HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker09HeadingDelta()
{
    DAT_00f4e338.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker09HeadingDelta);
}
}

// @f3 0x00c93fa0
// name: invented. Start-up code: registers the setting "fFurnitureMarker10HeadingDelta".
#include <stdlib.h>

namespace f3m_00c93fa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e344;
void __cdecl DestroySetting_fFurnitureMarker10HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker10HeadingDelta()
{
    DAT_00f4e344.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker10HeadingDelta);
}
}

// @f3 0x00c94000
// name: invented. Start-up code: registers the setting "fFurnitureMarker11HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94000 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e350;
void __cdecl DestroySetting_fFurnitureMarker11HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker11HeadingDelta()
{
    DAT_00f4e350.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker11HeadingDelta);
}
}

// @f3 0x00c94060
// name: invented. Start-up code: registers the setting "fFurnitureMarker12HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94060 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e35c;
void __cdecl DestroySetting_fFurnitureMarker12HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker12HeadingDelta()
{
    DAT_00f4e35c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker12HeadingDelta);
}
}

// @f3 0x00c940c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker13HeadingDelta".
#include <stdlib.h>

namespace f3m_00c940c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e368;
void __cdecl DestroySetting_fFurnitureMarker13HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker13HeadingDelta()
{
    DAT_00f4e368.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker13HeadingDelta);
}
}

// @f3 0x00c94120
// name: invented. Start-up code: registers the setting "fFurnitureMarker14HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94120 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e374;
void __cdecl DestroySetting_fFurnitureMarker14HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker14HeadingDelta()
{
    DAT_00f4e374.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker14HeadingDelta);
}
}

// @f3 0x00c94180
// name: invented. Start-up code: registers the setting "fFurnitureMarker15HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94180 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e380;
void __cdecl DestroySetting_fFurnitureMarker15HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker15HeadingDelta()
{
    DAT_00f4e380.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker15HeadingDelta);
}
}

// @f3 0x00c941e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker16HeadingDelta".
#include <stdlib.h>

namespace f3m_00c941e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e38c;
void __cdecl DestroySetting_fFurnitureMarker16HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker16HeadingDelta()
{
    DAT_00f4e38c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker16HeadingDelta);
}
}

// @f3 0x00c94240
// name: invented. Start-up code: registers the setting "fFurnitureMarker17HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94240 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e398;
void __cdecl DestroySetting_fFurnitureMarker17HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker17HeadingDelta()
{
    DAT_00f4e398.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker17HeadingDelta);
}
}

// @f3 0x00c942a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker18HeadingDelta".
#include <stdlib.h>

namespace f3m_00c942a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3a4;
void __cdecl DestroySetting_fFurnitureMarker18HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker18HeadingDelta()
{
    DAT_00f4e3a4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker18HeadingDelta);
}
}

// @f3 0x00c94300
// name: invented. Start-up code: registers the setting "fFurnitureMarker19HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94300 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3b0;
void __cdecl DestroySetting_fFurnitureMarker19HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker19HeadingDelta()
{
    DAT_00f4e3b0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker19HeadingDelta);
}
}

// @f3 0x00c94360
// name: invented. Start-up code: registers the setting "fFurnitureMarker20HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94360 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3bc;
void __cdecl DestroySetting_fFurnitureMarker20HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker20HeadingDelta()
{
    DAT_00f4e3bc.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker20HeadingDelta);
}
}

// @f3 0x00c943c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker21HeadingDelta".
#include <stdlib.h>

namespace f3m_00c943c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3c8;
void __cdecl DestroySetting_fFurnitureMarker21HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker21HeadingDelta()
{
    DAT_00f4e3c8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker21HeadingDelta);
}
}

// @f3 0x00c94420
// name: invented. Start-up code: registers the setting "fFurnitureMarker22HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94420 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3d4;
void __cdecl DestroySetting_fFurnitureMarker22HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker22HeadingDelta()
{
    DAT_00f4e3d4.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker22HeadingDelta);
}
}

// @f3 0x00c94480
// name: invented. Start-up code: registers the setting "fFurnitureMarker23HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3e0;
void __cdecl DestroySetting_fFurnitureMarker23HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker23HeadingDelta()
{
    DAT_00f4e3e0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker23HeadingDelta);
}
}

// @f3 0x00c944e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker24HeadingDelta".
#include <stdlib.h>

namespace f3m_00c944e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3ec;
void __cdecl DestroySetting_fFurnitureMarker24HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker24HeadingDelta()
{
    DAT_00f4e3ec.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker24HeadingDelta);
}
}

// @f3 0x00c94540
// name: invented. Start-up code: registers the setting "fFurnitureMarker25HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94540 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e3f8;
void __cdecl DestroySetting_fFurnitureMarker25HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker25HeadingDelta()
{
    DAT_00f4e3f8.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker25HeadingDelta);
}
}

// @f3 0x00c945a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker26HeadingDelta".
#include <stdlib.h>

namespace f3m_00c945a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e404;
void __cdecl DestroySetting_fFurnitureMarker26HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker26HeadingDelta()
{
    DAT_00f4e404.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker26HeadingDelta);
}
}

// @f3 0x00c94600
// name: invented. Start-up code: registers the setting "fFurnitureMarker27HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94600 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e410;
void __cdecl DestroySetting_fFurnitureMarker27HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker27HeadingDelta()
{
    DAT_00f4e410.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker27HeadingDelta);
}
}

// @f3 0x00c94660
// name: invented. Start-up code: registers the setting "fFurnitureMarker28HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94660 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e41c;
void __cdecl DestroySetting_fFurnitureMarker28HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker28HeadingDelta()
{
    DAT_00f4e41c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker28HeadingDelta);
}
}

// @f3 0x00c946c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker29HeadingDelta".
#include <stdlib.h>

namespace f3m_00c946c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e428;
void __cdecl DestroySetting_fFurnitureMarker29HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker29HeadingDelta()
{
    DAT_00f4e428.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker29HeadingDelta);
}
}

// @f3 0x00c94720
// name: invented. Start-up code: registers the setting "fFurnitureMarker30HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e434;
void __cdecl DestroySetting_fFurnitureMarker30HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker30HeadingDelta()
{
    DAT_00f4e434.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker30HeadingDelta);
}
}

// @f3 0x00c94780
// name: invented. Start-up code: registers the setting "fFurnitureMarker31HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94780 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e440;
void __cdecl DestroySetting_fFurnitureMarker31HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker31HeadingDelta()
{
    DAT_00f4e440.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker31HeadingDelta);
}
}

// @f3 0x00c947e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker32HeadingDelta".
#include <stdlib.h>

namespace f3m_00c947e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e44c;
void __cdecl DestroySetting_fFurnitureMarker32HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker32HeadingDelta()
{
    DAT_00f4e44c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker32HeadingDelta);
}
}

// @f3 0x00c94840
// name: invented. Start-up code: registers the setting "fFurnitureMarker33HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94840 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e458;
void __cdecl DestroySetting_fFurnitureMarker33HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker33HeadingDelta()
{
    DAT_00f4e458.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker33HeadingDelta);
}
}

// @f3 0x00c948a0
// name: invented. Start-up code: registers the setting "fFurnitureMarker34HeadingDelta".
#include <stdlib.h>

namespace f3m_00c948a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e464;
void __cdecl DestroySetting_fFurnitureMarker34HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker34HeadingDelta()
{
    DAT_00f4e464.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker34HeadingDelta);
}
}

// @f3 0x00c94900
// name: invented. Start-up code: registers the setting "fFurnitureMarker35HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94900 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e470;
void __cdecl DestroySetting_fFurnitureMarker35HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker35HeadingDelta()
{
    DAT_00f4e470.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker35HeadingDelta);
}
}

// @f3 0x00c94960
// name: invented. Start-up code: registers the setting "fFurnitureMarker36HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94960 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e47c;
void __cdecl DestroySetting_fFurnitureMarker36HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker36HeadingDelta()
{
    DAT_00f4e47c.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker36HeadingDelta);
}
}

// @f3 0x00c949c0
// name: invented. Start-up code: registers the setting "fFurnitureMarker37HeadingDelta".
#include <stdlib.h>

namespace f3m_00c949c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e488;
void __cdecl DestroySetting_fFurnitureMarker37HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker37HeadingDelta()
{
    DAT_00f4e488.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker37HeadingDelta);
}
}

// @f3 0x00c94a20
// name: invented. Start-up code: registers the setting "fFurnitureMarker38HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94a20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e494;
void __cdecl DestroySetting_fFurnitureMarker38HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker38HeadingDelta()
{
    DAT_00f4e494.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker38HeadingDelta);
}
}

// @f3 0x00c94a80
// name: invented. Start-up code: registers the setting "fFurnitureMarker39HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94a80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e4a0;
void __cdecl DestroySetting_fFurnitureMarker39HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker39HeadingDelta()
{
    DAT_00f4e4a0.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker39HeadingDelta);
}
}

// @f3 0x00c94ae0
// name: invented. Start-up code: registers the setting "fFurnitureMarker40HeadingDelta".
#include <stdlib.h>

namespace f3m_00c94ae0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e4ac;
void __cdecl DestroySetting_fFurnitureMarker40HeadingDelta();

void __cdecl InitSetting_fFurnitureMarker40HeadingDelta()
{
    DAT_00f4e4ac.Setting::Setting();
    atexit(DestroySetting_fFurnitureMarker40HeadingDelta);
}
}

// @f3 0x00c94f80
// name: invented. Start-up code: registers the setting "iLevCreaLevelDifferenceMax".
#include <stdlib.h>

namespace f3m_00c94f80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e568;
void __cdecl DestroySetting_iLevCreaLevelDifferenceMax();

void __cdecl InitSetting_iLevCreaLevelDifferenceMax()
{
    DAT_00f4e568.Setting::Setting();
    atexit(DestroySetting_iLevCreaLevelDifferenceMax);
}
}

// @f3 0x00c95030
// name: invented. Start-up code: registers the setting "iLevItemLevelDifferenceMax".
#include <stdlib.h>

namespace f3m_00c95030 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e580;
void __cdecl DestroySetting_iLevItemLevelDifferenceMax();

void __cdecl InitSetting_iLevItemLevelDifferenceMax()
{
    DAT_00f4e580.Setting::Setting();
    atexit(DestroySetting_iLevItemLevelDifferenceMax);
}
}

// @f3 0x00c95940
// name: invented. Start-up code: registers the setting "sArmorWeightLight".
#include <stdlib.h>

namespace f3m_00c95940 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e8e4;
void __cdecl DestroySetting_sArmorWeightLight();

void __cdecl InitSetting_sArmorWeightLight()
{
    DAT_00f4e8e4.Setting::Setting();
    atexit(DestroySetting_sArmorWeightLight);
}
}

// @f3 0x00c959a0
// name: invented. Start-up code: registers the setting "sArmorWeightHeavy".
#include <stdlib.h>

namespace f3m_00c959a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e8f0;
void __cdecl DestroySetting_sArmorWeightHeavy();

void __cdecl InitSetting_sArmorWeightHeavy()
{
    DAT_00f4e8f0.Setting::Setting();
    atexit(DestroySetting_sArmorWeightHeavy);
}
}

// @f3 0x00c95a00
// name: invented. Start-up code: registers the setting "iArmorWeightHelmet".
#include <stdlib.h>

namespace f3m_00c95a00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e8fc;
void __cdecl DestroySetting_iArmorWeightHelmet();

void __cdecl InitSetting_iArmorWeightHelmet()
{
    DAT_00f4e8fc.Setting::Setting();
    atexit(DestroySetting_iArmorWeightHelmet);
}
}

// @f3 0x00c95a60
// name: invented. Start-up code: registers the setting "iArmorWeightCuirass".
#include <stdlib.h>

namespace f3m_00c95a60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e908;
void __cdecl DestroySetting_iArmorWeightCuirass();

void __cdecl InitSetting_iArmorWeightCuirass()
{
    DAT_00f4e908.Setting::Setting();
    atexit(DestroySetting_iArmorWeightCuirass);
}
}

// @f3 0x00c95ac0
// name: invented. Start-up code: registers the setting "iArmorWeightGreaves".
#include <stdlib.h>

namespace f3m_00c95ac0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e914;
void __cdecl DestroySetting_iArmorWeightGreaves();

void __cdecl InitSetting_iArmorWeightGreaves()
{
    DAT_00f4e914.Setting::Setting();
    atexit(DestroySetting_iArmorWeightGreaves);
}
}

// @f3 0x00c95b20
// name: invented. Start-up code: registers the setting "iArmorWeightGauntlets".
#include <stdlib.h>

namespace f3m_00c95b20 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e920;
void __cdecl DestroySetting_iArmorWeightGauntlets();

void __cdecl InitSetting_iArmorWeightGauntlets()
{
    DAT_00f4e920.Setting::Setting();
    atexit(DestroySetting_iArmorWeightGauntlets);
}
}

// @f3 0x00c95b80
// name: invented. Start-up code: registers the setting "iArmorWeightBoots".
#include <stdlib.h>

namespace f3m_00c95b80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e92c;
void __cdecl DestroySetting_iArmorWeightBoots();

void __cdecl InitSetting_iArmorWeightBoots()
{
    DAT_00f4e92c.Setting::Setting();
    atexit(DestroySetting_iArmorWeightBoots);
}
}

// @f3 0x00c95be0
// name: invented. Start-up code: registers the setting "iArmorWeightShield".
#include <stdlib.h>

namespace f3m_00c95be0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e938;
void __cdecl DestroySetting_iArmorWeightShield();

void __cdecl InitSetting_iArmorWeightShield()
{
    DAT_00f4e938.Setting::Setting();
    atexit(DestroySetting_iArmorWeightShield);
}
}

// @f3 0x00c961b0
// name: invented. Start-up code: registers the setting "fAutoDoorActivateDistance".
#include <stdlib.h>

namespace f3m_00c961b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e9dc;
void __cdecl DestroySetting_fAutoDoorActivateDistance();

void __cdecl InitSetting_fAutoDoorActivateDistance()
{
    DAT_00f4e9dc.Setting::Setting();
    atexit(DestroySetting_fAutoDoorActivateDistance);
}
}

// @f3 0x00c96210
// name: invented. Start-up code: registers the setting "sRandomDoorTeleportFailureMessage".
#include <stdlib.h>

namespace f3m_00c96210 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4e9e8;
void __cdecl DestroySetting_sRandomDoorTeleportFailureMessage();

void __cdecl InitSetting_sRandomDoorTeleportFailureMessage()
{
    DAT_00f4e9e8.Setting::Setting();
    atexit(DestroySetting_sRandomDoorTeleportFailureMessage);
}
}

// @f3 0x00c96720
// name: invented. Start-up code: registers the setting "fLevelScalingMult".
#include <stdlib.h>

namespace f3m_00c96720 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4ec04;
void __cdecl DestroySetting_fLevelScalingMult();

void __cdecl InitSetting_fLevelScalingMult()
{
    DAT_00f4ec04.Setting::Setting();
    atexit(DestroySetting_fLevelScalingMult);
}
}

// @f3 0x00c973c0
// name: invented. Start-up code: registers the setting "sDefaultCellName".
#include <stdlib.h>

namespace f3m_00c973c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4fa98;
void __cdecl DestroySetting_sDefaultCellName();

void __cdecl InitSetting_sDefaultCellName()
{
    DAT_00f4fa98.Setting::Setting();
    atexit(DestroySetting_sDefaultCellName);
}
}

// @f3 0x00c97420
// name: invented. Start-up code: registers the setting "fSeenDataUpdateRadius".
#include <stdlib.h>

namespace f3m_00c97420 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4faa4;
void __cdecl DestroySetting_fSeenDataUpdateRadius();

void __cdecl InitSetting_fSeenDataUpdateRadius()
{
    DAT_00f4faa4.Setting::Setting();
    atexit(DestroySetting_fSeenDataUpdateRadius);
}
}

// @f3 0x00c97480
// name: invented. Start-up code: registers the setting "iHoursToRespawnCell".
#include <stdlib.h>

namespace f3m_00c97480 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f4fab0;
void __cdecl DestroySetting_iHoursToRespawnCell();

void __cdecl InitSetting_iHoursToRespawnCell()
{
    DAT_00f4fab0.Setting::Setting();
    atexit(DestroySetting_iHoursToRespawnCell);
}
}

// @f3 0x00c977a0
// name: invented. Start-up code: registers the setting "iCalcLevelAdjustDown".
#include <stdlib.h>

namespace f3m_00c977a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f50124;
void __cdecl DestroySetting_iCalcLevelAdjustDown();

void __cdecl InitSetting_iCalcLevelAdjustDown()
{
    DAT_00f50124.Setting::Setting();
    atexit(DestroySetting_iCalcLevelAdjustDown);
}
}

// @f3 0x00c97800
// name: invented. Start-up code: registers the setting "iCalcLevelAdjustUp".
#include <stdlib.h>

namespace f3m_00c97800 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f50130;
void __cdecl DestroySetting_iCalcLevelAdjustUp();

void __cdecl InitSetting_iCalcLevelAdjustUp()
{
    DAT_00f50130.Setting::Setting();
    atexit(DestroySetting_iCalcLevelAdjustUp);
}
}

// @f3 0x00c98290
// name: invented. Start-up code: registers the setting "fVATSCameraDollyTime".
#include <stdlib.h>

namespace f3m_00c98290 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f50850;
void __cdecl DestroySetting_fVATSCameraDollyTime();

void __cdecl InitSetting_fVATSCameraDollyTime()
{
    DAT_00f50850.Setting::Setting();
    atexit(DestroySetting_fVATSCameraDollyTime);
}
}

// @f3 0x00c982f0
// name: invented. Start-up code: registers the setting "fVATSCameraDollyMin".
#include <stdlib.h>

namespace f3m_00c982f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5085c;
void __cdecl DestroySetting_fVATSCameraDollyMin();

void __cdecl InitSetting_fVATSCameraDollyMin()
{
    DAT_00f5085c.Setting::Setting();
    atexit(DestroySetting_fVATSCameraDollyMin);
}
}

// @f3 0x00c98350
// name: invented. Start-up code: registers the setting "fVATSCameraCutAwayDistance".
#include <stdlib.h>

namespace f3m_00c98350 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f50868;
void __cdecl DestroySetting_fVATSCameraCutAwayDistance();

void __cdecl InitSetting_fVATSCameraCutAwayDistance()
{
    DAT_00f50868.Setting::Setting();
    atexit(DestroySetting_fVATSCameraCutAwayDistance);
}
}

// @f3 0x00c98450
// name: invented. Start-up code: registers the setting "iMessageBoxMaxItems".
#include <stdlib.h>

namespace f3m_00c98450 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f50a50;
void __cdecl DestroySetting_iMessageBoxMaxItems();

void __cdecl InitSetting_iMessageBoxMaxItems()
{
    DAT_00f50a50.Setting::Setting();
    atexit(DestroySetting_iMessageBoxMaxItems);
}
}

// @f3 0x00c991a0
// name: invented. Start-up code: registers the setting "fCombatSoundWeaponPct".
#include <stdlib.h>

namespace f3m_00c991a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5a478;
void __cdecl DestroySetting_fCombatSoundWeaponPct();

void __cdecl InitSetting_fCombatSoundWeaponPct()
{
    DAT_00f5a478.Setting::Setting();
    atexit(DestroySetting_fCombatSoundWeaponPct);
}
}

// @f3 0x00c99200
// name: invented. Start-up code: registers the setting "fCombatSoundArmorPct".
#include <stdlib.h>

namespace f3m_00c99200 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5a484;
void __cdecl DestroySetting_fCombatSoundArmorPct();

void __cdecl InitSetting_fCombatSoundArmorPct()
{
    DAT_00f5a484.Setting::Setting();
    atexit(DestroySetting_fCombatSoundArmorPct);
}
}

// @f3 0x00c99260
// name: invented. Start-up code: registers the setting "fCombatSoundFleshPct".
#include <stdlib.h>

namespace f3m_00c99260 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5a490;
void __cdecl DestroySetting_fCombatSoundFleshPct();

void __cdecl InitSetting_fCombatSoundFleshPct()
{
    DAT_00f5a490.Setting::Setting();
    atexit(DestroySetting_fCombatSoundFleshPct);
}
}

// @f3 0x00c9a460
// name: invented. Start-up code: registers the setting "fCreatureCalcDamage".
#include <stdlib.h>

namespace f3m_00c9a460 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5c7f4;
void __cdecl DestroySetting_fCreatureCalcDamage();

void __cdecl InitSetting_fCreatureCalcDamage()
{
    DAT_00f5c7f4.Setting::Setting();
    atexit(DestroySetting_fCreatureCalcDamage);
}
}

// @f3 0x00c9a4c0
// name: invented. Start-up code: registers the setting "fCreatureCalcCombat".
#include <stdlib.h>

namespace f3m_00c9a4c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5c800;
void __cdecl DestroySetting_fCreatureCalcCombat();

void __cdecl InitSetting_fCreatureCalcCombat()
{
    DAT_00f5c800.Setting::Setting();
    atexit(DestroySetting_fCreatureCalcCombat);
}
}

// @f3 0x00c9a520
// name: invented. Start-up code: registers the setting "fCreatureCalcMagic".
#include <stdlib.h>

namespace f3m_00c9a520 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5c80c;
void __cdecl DestroySetting_fCreatureCalcMagic();

void __cdecl InitSetting_fCreatureCalcMagic()
{
    DAT_00f5c80c.Setting::Setting();
    atexit(DestroySetting_fCreatureCalcMagic);
}
}

// @f3 0x00c9a580
// name: invented. Start-up code: registers the setting "fCreatureCalcStealth".
#include <stdlib.h>

namespace f3m_00c9a580 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5c818;
void __cdecl DestroySetting_fCreatureCalcStealth();

void __cdecl InitSetting_fCreatureCalcStealth()
{
    DAT_00f5c818.Setting::Setting();
    atexit(DestroySetting_fCreatureCalcStealth);
}
}

// @f3 0x00c9aba0
// name: invented. Start-up code: registers the setting "fNPCGeneticVariation".
#include <stdlib.h>

namespace f3m_00c9aba0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cac8;
void __cdecl FUN_00d8a0b0();

void __cdecl InitSetting_fNPCGeneticVariation()
{
    DAT_00f5cac8.Setting::Setting();
    atexit(FUN_00d8a0b0);
}
}

// @f3 0x00c9ac00
// name: invented. Start-up code: registers the setting "iVampirismAgeOffset".
#include <stdlib.h>

namespace f3m_00c9ac00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cad4;
void __cdecl FUN_00d8a0c0();

void __cdecl InitSetting_iVampirismAgeOffset()
{
    DAT_00f5cad4.Setting::Setting();
    atexit(FUN_00d8a0c0);
}
}

// @f3 0x00c9ac60
// name: invented. Start-up code: registers the setting "fAttributeClassPrimaryBonus".
#include <stdlib.h>

namespace f3m_00c9ac60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cae0;
void __cdecl FUN_00d8a0d0();

void __cdecl InitSetting_fAttributeClassPrimaryBonus()
{
    DAT_00f5cae0.Setting::Setting();
    atexit(FUN_00d8a0d0);
}
}

// @f3 0x00c9acc0
// name: invented. Start-up code: registers the setting "fAttributeClassSecondaryBonus".
#include <stdlib.h>

namespace f3m_00c9acc0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5caec;
void __cdecl FUN_00d8a0e0();

void __cdecl InitSetting_fAttributeClassSecondaryBonus()
{
    DAT_00f5caec.Setting::Setting();
    atexit(FUN_00d8a0e0);
}
}

// @f3 0x00c9b420
// name: invented. Start-up code: registers the setting "fRaceGeneticVariation".
#include <stdlib.h>

namespace f3m_00c9b420 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cd18;
void __cdecl DestroySetting_fRaceGeneticVariation();

void __cdecl InitSetting_fRaceGeneticVariation()
{
    DAT_00f5cd18.Setting::Setting();
    atexit(DestroySetting_fRaceGeneticVariation);
}
}

// @f3 0x00c9b6d0
// name: invented. Start-up code: registers the setting "iStandardEmotionValue".
#include <stdlib.h>

namespace f3m_00c9b6d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cd70;
void __cdecl DestroySetting_iStandardEmotionValue();

void __cdecl InitSetting_iStandardEmotionValue()
{
    DAT_00f5cd70.Setting::Setting();
    atexit(DestroySetting_iStandardEmotionValue);
}
}

// @f3 0x00c9b780
// name: invented. Start-up code: registers the setting "sSpecNameCombat".
#include <stdlib.h>

namespace f3m_00c9b780 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cda4;
void __cdecl DestroySetting_sSpecNameCombat();

void __cdecl InitSetting_sSpecNameCombat()
{
    DAT_00f5cda4.Setting::Setting();
    atexit(DestroySetting_sSpecNameCombat);
}
}

// @f3 0x00c9b7e0
// name: invented. Start-up code: registers the setting "sSpecNameMagic".
#include <stdlib.h>

namespace f3m_00c9b7e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cdb0;
void __cdecl DestroySetting_sSpecNameMagic();

void __cdecl InitSetting_sSpecNameMagic()
{
    DAT_00f5cdb0.Setting::Setting();
    atexit(DestroySetting_sSpecNameMagic);
}
}

// @f3 0x00c9b840
// name: invented. Start-up code: registers the setting "sSpecNameStealth".
#include <stdlib.h>

namespace f3m_00c9b840 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cdbc;
void __cdecl DestroySetting_sSpecNameStealth();

void __cdecl InitSetting_sSpecNameStealth()
{
    DAT_00f5cdbc.Setting::Setting();
    atexit(DestroySetting_sSpecNameStealth);
}
}

// @f3 0x00c9b8a0
// name: invented. Start-up code: registers the setting "sNoviceSkillLevelText".
#include <stdlib.h>

namespace f3m_00c9b8a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5cdc8;
void __cdecl DestroySetting_sNoviceSkillLevelText();

void __cdecl InitSetting_sNoviceSkillLevelText()
{
    DAT_00f5cdc8.Setting::Setting();
    atexit(DestroySetting_sNoviceSkillLevelText);
}
}

// @f3 0x00c9bc80
// name: invented. Start-up code: registers the setting "iSpeechChallengeDifficultyVeryEasy".
#include <stdlib.h>

namespace f3m_00c9bc80 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5d1fc;
void __cdecl FUN_00d8a2a0();

void __cdecl InitSetting_iSpeechChallengeDifficultyVeryEasy()
{
    DAT_00f5d1fc.Setting::Setting();
    atexit(FUN_00d8a2a0);
}
}

// @f3 0x00c9bce0
// name: invented. Start-up code: registers the setting "iSpeechChallengeDifficultyEasy".
#include <stdlib.h>

namespace f3m_00c9bce0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5d208;
void __cdecl FUN_00d8a2b0();

void __cdecl InitSetting_iSpeechChallengeDifficultyEasy()
{
    DAT_00f5d208.Setting::Setting();
    atexit(FUN_00d8a2b0);
}
}

// @f3 0x00c9ea40
// name: invented. Start-up code: registers the setting "fWeatherFlashAmbient".
#include <stdlib.h>

namespace f3m_00c9ea40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e008;
void __cdecl DestroySetting_fWeatherFlashAmbient();

void __cdecl InitSetting_fWeatherFlashAmbient()
{
    DAT_00f5e008.Setting::Setting();
    atexit(DestroySetting_fWeatherFlashAmbient);
}
}

// @f3 0x00c9bd40
// name: invented. Start-up code: registers the setting "iSpeechChallengeDifficultyAverage".
#include <stdlib.h>

namespace f3m_00c9bd40 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5d214;
void __cdecl FUN_00d8a2c0();

void __cdecl InitSetting_iSpeechChallengeDifficultyAverage()
{
    DAT_00f5d214.Setting::Setting();
    atexit(FUN_00d8a2c0);
}
}

// @f3 0x00c9bda0
// name: invented. Start-up code: registers the setting "iSpeechChallengeDifficultyHard".
#include <stdlib.h>

namespace f3m_00c9bda0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5d220;
void __cdecl FUN_00d8a2d0();

void __cdecl InitSetting_iSpeechChallengeDifficultyHard()
{
    DAT_00f5d220.Setting::Setting();
    atexit(FUN_00d8a2d0);
}
}

// @f3 0x00c9be00
// name: invented. Start-up code: registers the setting "iSpeechChallengeDifficultyVeryHard".
#include <stdlib.h>

namespace f3m_00c9be00 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5d22c;
void __cdecl FUN_00d8a2e0();

void __cdecl InitSetting_iSpeechChallengeDifficultyVeryHard()
{
    DAT_00f5d22c.Setting::Setting();
    atexit(FUN_00d8a2e0);
}
}

// @f3 0x00c9c640
// name: invented. Start-up code: registers the setting "fHitCasterSizeSmall".
#include <stdlib.h>

namespace f3m_00c9c640 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5d7ec;
void __cdecl DestroySetting_fHitCasterSizeSmall();

void __cdecl InitSetting_fHitCasterSizeSmall()
{
    DAT_00f5d7ec.Setting::Setting();
    atexit(DestroySetting_fHitCasterSizeSmall);
}
}

// @f3 0x00c9e740
// name: invented. Start-up code: registers the setting "fSecundaSpeed".
#include <stdlib.h>

namespace f3m_00c9e740 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dfa8;
void __cdecl DestroySetting_fSecundaSpeed();

void __cdecl InitSetting_fSecundaSpeed()
{
    DAT_00f5dfa8.Setting::Setting();
    atexit(DestroySetting_fSecundaSpeed);
}
}

// @f3 0x00c9c6a0
// name: invented. Start-up code: registers the setting "fHitCasterSizeLarge".
#include <stdlib.h>

namespace f3m_00c9c6a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5d7f8;
void __cdecl DestroySetting_fHitCasterSizeLarge();

void __cdecl InitSetting_fHitCasterSizeLarge()
{
    DAT_00f5d7f8.Setting::Setting();
    atexit(DestroySetting_fHitCasterSizeLarge);
}
}

// @f3 0x00c9de70
// name: invented. Start-up code: registers the setting "fWeatherCloudSpeedMax".
#include <stdlib.h>

namespace f3m_00c9de70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dec4;
void __cdecl DestroySetting_fWeatherCloudSpeedMax();

void __cdecl InitSetting_fWeatherCloudSpeedMax()
{
    DAT_00f5dec4.Setting::Setting();
    atexit(DestroySetting_fWeatherCloudSpeedMax);
}
}

// @f3 0x00c9e3e0
// name: invented. Start-up code: registers the setting "fMasserAngleFadeStart".
#include <stdlib.h>

namespace f3m_00c9e3e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df3c;
void __cdecl DestroySetting_fMasserAngleFadeStart();

void __cdecl InitSetting_fMasserAngleFadeStart()
{
    DAT_00f5df3c.Setting::Setting();
    atexit(DestroySetting_fMasserAngleFadeStart);
}
}

// @f3 0x00c9e440
// name: invented. Start-up code: registers the setting "fMasserAngleFadeEnd".
#include <stdlib.h>

namespace f3m_00c9e440 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df48;
void __cdecl DestroySetting_fMasserAngleFadeEnd();

void __cdecl InitSetting_fMasserAngleFadeEnd()
{
    DAT_00f5df48.Setting::Setting();
    atexit(DestroySetting_fMasserAngleFadeEnd);
}
}

// @f3 0x00c9e4a0
// name: invented. Start-up code: registers the setting "fMasserAngleShadowEarlyFade".
#include <stdlib.h>

namespace f3m_00c9e4a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df54;
void __cdecl DestroySetting_fMasserAngleShadowEarlyFade();

void __cdecl InitSetting_fMasserAngleShadowEarlyFade()
{
    DAT_00f5df54.Setting::Setting();
    atexit(DestroySetting_fMasserAngleShadowEarlyFade);
}
}

// @f3 0x00c9e500
// name: invented. Start-up code: registers the setting "fMasserSpeed".
#include <stdlib.h>

namespace f3m_00c9e500 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df60;
void __cdecl DestroySetting_fMasserSpeed();

void __cdecl InitSetting_fMasserSpeed()
{
    DAT_00f5df60.Setting::Setting();
    atexit(DestroySetting_fMasserSpeed);
}
}

// @f3 0x00c9e560
// name: invented. Start-up code: registers the setting "fMasserZOffset".
#include <stdlib.h>

namespace f3m_00c9e560 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df6c;
void __cdecl DestroySetting_fMasserZOffset();

void __cdecl InitSetting_fMasserZOffset()
{
    DAT_00f5df6c.Setting::Setting();
    atexit(DestroySetting_fMasserZOffset);
}
}

// @f3 0x00c9e5c0
// name: invented. Start-up code: registers the setting "iMasserSize".
#include <stdlib.h>

namespace f3m_00c9e5c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df78;
void __cdecl DestroySetting_iMasserSize();

void __cdecl InitSetting_iMasserSize()
{
    DAT_00f5df78.Setting::Setting();
    atexit(DestroySetting_iMasserSize);
}
}

// @f3 0x00c9e620
// name: invented. Start-up code: registers the setting "fSecundaAngleFadeStart".
#include <stdlib.h>

namespace f3m_00c9e620 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df84;
void __cdecl DestroySetting_fSecundaAngleFadeStart();

void __cdecl InitSetting_fSecundaAngleFadeStart()
{
    DAT_00f5df84.Setting::Setting();
    atexit(DestroySetting_fSecundaAngleFadeStart);
}
}

// @f3 0x00c9e680
// name: invented. Start-up code: registers the setting "fSecundaAngleFadeEnd".
#include <stdlib.h>

namespace f3m_00c9e680 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df90;
void __cdecl DestroySetting_fSecundaAngleFadeEnd();

void __cdecl InitSetting_fSecundaAngleFadeEnd()
{
    DAT_00f5df90.Setting::Setting();
    atexit(DestroySetting_fSecundaAngleFadeEnd);
}
}

// @f3 0x00c9e6e0
// name: invented. Start-up code: registers the setting "fSecundaAngleShadowEarlyFade".
#include <stdlib.h>

namespace f3m_00c9e6e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5df9c;
void __cdecl DestroySetting_fSecundaAngleShadowEarlyFade();

void __cdecl InitSetting_fSecundaAngleShadowEarlyFade()
{
    DAT_00f5df9c.Setting::Setting();
    atexit(DestroySetting_fSecundaAngleShadowEarlyFade);
}
}

// @f3 0x00c9e7a0
// name: invented. Start-up code: registers the setting "fSecundaZOffset".
#include <stdlib.h>

namespace f3m_00c9e7a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dfb4;
void __cdecl DestroySetting_fSecundaZOffset();

void __cdecl InitSetting_fSecundaZOffset()
{
    DAT_00f5dfb4.Setting::Setting();
    atexit(DestroySetting_fSecundaZOffset);
}
}

// @f3 0x00c9e800
// name: invented. Start-up code: registers the setting "iSecundaSize".
#include <stdlib.h>

namespace f3m_00c9e800 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dfc0;
void __cdecl DestroySetting_iSecundaSize();

void __cdecl InitSetting_iSecundaSize()
{
    DAT_00f5dfc0.Setting::Setting();
    atexit(DestroySetting_iSecundaSize);
}
}

// @f3 0x00c9e860
// name: invented. Start-up code: registers the setting "fWeatherTransMax".
#include <stdlib.h>

namespace f3m_00c9e860 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dfcc;
void __cdecl DestroySetting_fWeatherTransMax();

void __cdecl InitSetting_fWeatherTransMax()
{
    DAT_00f5dfcc.Setting::Setting();
    atexit(DestroySetting_fWeatherTransMax);
}
}

// @f3 0x00c9e8c0
// name: invented. Start-up code: registers the setting "fWeatherTransMin".
#include <stdlib.h>

namespace f3m_00c9e8c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dfd8;
void __cdecl DestroySetting_fWeatherTransMin();

void __cdecl InitSetting_fWeatherTransMin()
{
    DAT_00f5dfd8.Setting::Setting();
    atexit(DestroySetting_fWeatherTransMin);
}
}

// @f3 0x00c9e920
// name: invented. Start-up code: registers the setting "fWeatherTransAccel".
#include <stdlib.h>

namespace f3m_00c9e920 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dfe4;
void __cdecl DestroySetting_fWeatherTransAccel();

void __cdecl InitSetting_fWeatherTransAccel()
{
    DAT_00f5dfe4.Setting::Setting();
    atexit(DestroySetting_fWeatherTransAccel);
}
}

// @f3 0x00c9e980
// name: invented. Start-up code: registers the setting "fWeatherFlashDuration".
#include <stdlib.h>

namespace f3m_00c9e980 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dff0;
void __cdecl DestroySetting_fWeatherFlashDuration();

void __cdecl InitSetting_fWeatherFlashDuration()
{
    DAT_00f5dff0.Setting::Setting();
    atexit(DestroySetting_fWeatherFlashDuration);
}
}

// @f3 0x00c9e9e0
// name: invented. Start-up code: registers the setting "fWeatherFlashDirectional".
#include <stdlib.h>

namespace f3m_00c9e9e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5dffc;
void __cdecl DestroySetting_fWeatherFlashDirectional();

void __cdecl InitSetting_fWeatherFlashDirectional()
{
    DAT_00f5dffc.Setting::Setting();
    atexit(DestroySetting_fWeatherFlashDirectional);
}
}

// @f3 0x00c9eaa0
// name: invented. Start-up code: registers the setting "fSecondsBetweenWindowUpdate".
#include <stdlib.h>

namespace f3m_00c9eaa0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e014;
void __cdecl DestroySetting_fSecondsBetweenWindowUpdate();

void __cdecl InitSetting_fSecondsBetweenWindowUpdate()
{
    DAT_00f5e014.Setting::Setting();
    atexit(DestroySetting_fSecondsBetweenWindowUpdate);
}
}

// @f3 0x00c9eb60
// name: invented. Start-up code: registers the setting "fDaytimeColorExtension".
#include <stdlib.h>

namespace f3m_00c9eb60 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e02c;
void __cdecl DestroySetting_fDaytimeColorExtension();

void __cdecl InitSetting_fDaytimeColorExtension()
{
    DAT_00f5e02c.Setting::Setting();
    atexit(DestroySetting_fDaytimeColorExtension);
}
}

// @f3 0x00c9efb0
// name: invented. Start-up code: registers the setting "fStarsRotateDays".
#include <stdlib.h>

namespace f3m_00c9efb0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e088;
void __cdecl DestroySetting_fStarsRotateDays();

void __cdecl InitSetting_fStarsRotateDays()
{
    DAT_00f5e088.Setting::Setting();
    atexit(DestroySetting_fStarsRotateDays);
}
}

// @f3 0x00c9fc10
// name: invented. Start-up code: registers the setting "fSneakLightRunMult".
#include <stdlib.h>

namespace f3m_00c9fc10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e280;
void __cdecl DestroySetting_fSneakLightRunMult();

void __cdecl InitSetting_fSneakLightRunMult()
{
    DAT_00f5e280.Setting::Setting();
    atexit(DestroySetting_fSneakLightRunMult);
}
}

// @f3 0x00c9f010
// name: invented. Start-up code: registers the setting "fStarsRotateXAxis".
#include <stdlib.h>

namespace f3m_00c9f010 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e094;
void __cdecl DestroySetting_fStarsRotateXAxis();

void __cdecl InitSetting_fStarsRotateXAxis()
{
    DAT_00f5e094.Setting::Setting();
    atexit(DestroySetting_fStarsRotateXAxis);
}
}

// @f3 0x00c9f070
// name: invented. Start-up code: registers the setting "fStarsRotateYAxis".
#include <stdlib.h>

namespace f3m_00c9f070 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e0a0;
void __cdecl DestroySetting_fStarsRotateYAxis();

void __cdecl InitSetting_fStarsRotateYAxis()
{
    DAT_00f5e0a0.Setting::Setting();
    atexit(DestroySetting_fStarsRotateYAxis);
}
}

// @f3 0x00c9f0d0
// name: invented. Start-up code: registers the setting "fStarsRotateZAxis".
#include <stdlib.h>

namespace f3m_00c9f0d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e0ac;
void __cdecl DestroySetting_fStarsRotateZAxis();

void __cdecl InitSetting_fStarsRotateZAxis()
{
    DAT_00f5e0ac.Setting::Setting();
    atexit(DestroySetting_fStarsRotateZAxis);
}
}

// @f3 0x00c9f2e0
// name: invented. Start-up code: registers the setting "fSunMinimumGlareScale".
#include <stdlib.h>

namespace f3m_00c9f2e0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e0d8;
void __cdecl DestroySetting_fSunMinimumGlareScale();

void __cdecl InitSetting_fSunMinimumGlareScale()
{
    DAT_00f5e0d8.Setting::Setting();
    atexit(DestroySetting_fSunMinimumGlareScale);
}
}

// @f3 0x00c9f340
// name: invented. Start-up code: registers the setting "fSunReduceGlareSpeed".
#include <stdlib.h>

namespace f3m_00c9f340 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e0e4;
void __cdecl DestroySetting_fSunReduceGlareSpeed();

void __cdecl InitSetting_fSunReduceGlareSpeed()
{
    DAT_00f5e0e4.Setting::Setting();
    atexit(DestroySetting_fSunReduceGlareSpeed);
}
}

// @f3 0x00c9f3a0
// name: invented. Start-up code: registers the setting "fSunAlphaTransTime".
#include <stdlib.h>

namespace f3m_00c9f3a0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e0f0;
void __cdecl DestroySetting_fSunAlphaTransTime();

void __cdecl InitSetting_fSunAlphaTransTime()
{
    DAT_00f5e0f0.Setting::Setting();
    atexit(DestroySetting_fSunAlphaTransTime);
}
}

// @f3 0x00c9f400
// name: invented. Start-up code: registers the setting "fSunXExtreme".
#include <stdlib.h>

namespace f3m_00c9f400 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e0fc;
void __cdecl DestroySetting_fSunXExtreme();

void __cdecl InitSetting_fSunXExtreme()
{
    DAT_00f5e0fc.Setting::Setting();
    atexit(DestroySetting_fSunXExtreme);
}
}

// @f3 0x00c9f460
// name: invented. Start-up code: registers the setting "fSunYExtreme".
#include <stdlib.h>

namespace f3m_00c9f460 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e108;
void __cdecl DestroySetting_fSunYExtreme();

void __cdecl InitSetting_fSunYExtreme()
{
    DAT_00f5e108.Setting::Setting();
    atexit(DestroySetting_fSunYExtreme);
}
}

// @f3 0x00c9f4c0
// name: invented. Start-up code: registers the setting "fSunZExtreme".
#include <stdlib.h>

namespace f3m_00c9f4c0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e114;
void __cdecl DestroySetting_fSunZExtreme();

void __cdecl InitSetting_fSunZExtreme()
{
    DAT_00f5e114.Setting::Setting();
    atexit(DestroySetting_fSunZExtreme);
}
}

// @f3 0x00c9f730
// name: invented. Start-up code: registers the setting "fSneakBaseValue".
#include <stdlib.h>

namespace f3m_00c9f730 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e1e4;
void __cdecl DestroySetting_fSneakBaseValue();

void __cdecl InitSetting_fSneakBaseValue()
{
    DAT_00f5e1e4.Setting::Setting();
    atexit(DestroySetting_fSneakBaseValue);
}
}

// @f3 0x00c9f790
// name: invented. Start-up code: registers the setting "fSneakMaxDistance".
#include <stdlib.h>

namespace f3m_00c9f790 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e1f0;
void __cdecl DestroySetting_fSneakMaxDistance();

void __cdecl InitSetting_fSneakMaxDistance()
{
    DAT_00f5e1f0.Setting::Setting();
    atexit(DestroySetting_fSneakMaxDistance);
}
}

// @f3 0x00c9f7f0
// name: invented. Start-up code: registers the setting "fSneakBootWeightBase".
#include <stdlib.h>

namespace f3m_00c9f7f0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e1fc;
void __cdecl DestroySetting_fSneakBootWeightBase();

void __cdecl InitSetting_fSneakBootWeightBase()
{
    DAT_00f5e1fc.Setting::Setting();
    atexit(DestroySetting_fSneakBootWeightBase);
}
}

// @f3 0x00c9f8b0
// name: invented. Start-up code: registers the setting "fSneakSkillMult".
#include <stdlib.h>

namespace f3m_00c9f8b0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e214;
void __cdecl DestroySetting_fSneakSkillMult();

void __cdecl InitSetting_fSneakSkillMult()
{
    DAT_00f5e214.Setting::Setting();
    atexit(DestroySetting_fSneakSkillMult);
}
}

// @f3 0x00c9f910
// name: invented. Start-up code: registers the setting "fSneakSoundLosMult".
#include <stdlib.h>

namespace f3m_00c9f910 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e220;
void __cdecl DestroySetting_fSneakSoundLosMult();

void __cdecl InitSetting_fSneakSoundLosMult()
{
    DAT_00f5e220.Setting::Setting();
    atexit(DestroySetting_fSneakSoundLosMult);
}
}

// @f3 0x00c9f970
// name: invented. Start-up code: registers the setting "fSneakRunningMult".
#include <stdlib.h>

namespace f3m_00c9f970 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e22c;
void __cdecl DestroySetting_fSneakRunningMult();

void __cdecl InitSetting_fSneakRunningMult()
{
    DAT_00f5e22c.Setting::Setting();
    atexit(DestroySetting_fSneakRunningMult);
}
}

// @f3 0x00c9f9d0
// name: invented. Start-up code: registers the setting "fSneakLightMult".
#include <stdlib.h>

namespace f3m_00c9f9d0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e238;
void __cdecl DestroySetting_fSneakLightMult();

void __cdecl InitSetting_fSneakLightMult()
{
    DAT_00f5e238.Setting::Setting();
    atexit(DestroySetting_fSneakLightMult);
}
}

// @f3 0x00c9fa30
// name: invented. Start-up code: registers the setting "fSneakSoundsMult".
#include <stdlib.h>

namespace f3m_00c9fa30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e244;
void __cdecl DestroySetting_fSneakSoundsMult();

void __cdecl InitSetting_fSneakSoundsMult()
{
    DAT_00f5e244.Setting::Setting();
    atexit(DestroySetting_fSneakSoundsMult);
}
}

// @f3 0x00c9fa90
// name: invented. Start-up code: registers the setting "fSneakSizeBase".
#include <stdlib.h>

namespace f3m_00c9fa90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e250;
void __cdecl DestroySetting_fSneakSizeBase();

void __cdecl InitSetting_fSneakSizeBase()
{
    DAT_00f5e250.Setting::Setting();
    atexit(DestroySetting_fSneakSizeBase);
}
}

// @f3 0x00c9faf0
// name: invented. Start-up code: registers the setting "fSneakActionMult".
#include <stdlib.h>

namespace f3m_00c9faf0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e25c;
void __cdecl DestroySetting_fSneakActionMult();

void __cdecl InitSetting_fSneakActionMult()
{
    DAT_00f5e25c.Setting::Setting();
    atexit(DestroySetting_fSneakActionMult);
}
}

// @f3 0x00c9fb50
// name: invented. Start-up code: registers the setting "fDetectionSneakLightMod".
#include <stdlib.h>

namespace f3m_00c9fb50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e268;
void __cdecl DestroySetting_fDetectionSneakLightMod();

void __cdecl InitSetting_fDetectionSneakLightMod()
{
    DAT_00f5e268.Setting::Setting();
    atexit(DestroySetting_fDetectionSneakLightMod);
}
}

// @f3 0x00c9fbb0
// name: invented. Start-up code: registers the setting "fSneakLightMoveMult".
#include <stdlib.h>

namespace f3m_00c9fbb0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e274;
void __cdecl DestroySetting_fSneakLightMoveMult();

void __cdecl InitSetting_fSneakLightMoveMult()
{
    DAT_00f5e274.Setting::Setting();
    atexit(DestroySetting_fSneakLightMoveMult);
}
}

// @f3 0x00c9fc70
// name: invented. Start-up code: registers the setting "fSneakSleepBonus".
#include <stdlib.h>

namespace f3m_00c9fc70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e28c;
void __cdecl DestroySetting_fSneakSleepBonus();

void __cdecl InitSetting_fSneakSleepBonus()
{
    DAT_00f5e28c.Setting::Setting();
    atexit(DestroySetting_fSneakSleepBonus);
}
}

// @f3 0x00c9fcd0
// name: invented. Start-up code: registers the setting "fSneakAlertMod".
#include <stdlib.h>

namespace f3m_00c9fcd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e298;
void __cdecl DestroySetting_fSneakAlertMod();

void __cdecl InitSetting_fSneakAlertMod()
{
    DAT_00f5e298.Setting::Setting();
    atexit(DestroySetting_fSneakAlertMod);
}
}

// @f3 0x00c9fd30
// name: invented. Start-up code: registers the setting "fSneakPerceptionSkillMin".
#include <stdlib.h>

namespace f3m_00c9fd30 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2a4;
void __cdecl DestroySetting_fSneakPerceptionSkillMin();

void __cdecl InitSetting_fSneakPerceptionSkillMin()
{
    DAT_00f5e2a4.Setting::Setting();
    atexit(DestroySetting_fSneakPerceptionSkillMin);
}
}

// @f3 0x00c9fd90
// name: invented. Start-up code: registers the setting "fSneakPerceptionSkillMax".
#include <stdlib.h>

namespace f3m_00c9fd90 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2b0;
void __cdecl DestroySetting_fSneakPerceptionSkillMax();

void __cdecl InitSetting_fSneakPerceptionSkillMax()
{
    DAT_00f5e2b0.Setting::Setting();
    atexit(DestroySetting_fSneakPerceptionSkillMax);
}
}

// @f3 0x00c9fdf0
// name: invented. Start-up code: registers the setting "fSneakExteriorDistanceMult".
#include <stdlib.h>

namespace f3m_00c9fdf0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2bc;
void __cdecl DestroySetting_fSneakExteriorDistanceMult();

void __cdecl InitSetting_fSneakExteriorDistanceMult()
{
    DAT_00f5e2bc.Setting::Setting();
    atexit(DestroySetting_fSneakExteriorDistanceMult);
}
}

// @f3 0x00c9fe50
// name: invented. Start-up code: registers the setting "fSneakDistanceAttenuationExponent".
#include <stdlib.h>

namespace f3m_00c9fe50 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2c8;
void __cdecl DestroySetting_fSneakDistanceAttenuationExponent();

void __cdecl InitSetting_fSneakDistanceAttenuationExponent()
{
    DAT_00f5e2c8.Setting::Setting();
    atexit(DestroySetting_fSneakDistanceAttenuationExponent);
}
}

// @f3 0x00c9feb0
// name: invented. Start-up code: registers the setting "fSneakStealthBoyMult".
#include <stdlib.h>

namespace f3m_00c9feb0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2d4;
void __cdecl DestroySetting_fSneakStealthBoyMult();

void __cdecl InitSetting_fSneakStealthBoyMult()
{
    DAT_00f5e2d4.Setting::Setting();
    atexit(DestroySetting_fSneakStealthBoyMult);
}
}

// @f3 0x00c9ff10
// name: invented. Start-up code: registers the setting "fDetectionViewCone".
#include <stdlib.h>

namespace f3m_00c9ff10 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2e0;
void __cdecl DestroySetting_fDetectionViewCone();

void __cdecl InitSetting_fDetectionViewCone()
{
    DAT_00f5e2e0.Setting::Setting();
    atexit(DestroySetting_fDetectionViewCone);
}
}

// @f3 0x00c9ff70
// name: invented. Start-up code: registers the setting "fActorAlertSoundTimer".
#include <stdlib.h>

namespace f3m_00c9ff70 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2ec;
void __cdecl DestroySetting_fActorAlertSoundTimer();

void __cdecl InitSetting_fActorAlertSoundTimer()
{
    DAT_00f5e2ec.Setting::Setting();
    atexit(DestroySetting_fActorAlertSoundTimer);
}
}

// @f3 0x00c9ffd0
// name: invented. Start-up code: registers the setting "iSoundLevelSilent".
#include <stdlib.h>

namespace f3m_00c9ffd0 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e2f8;
void __cdecl DestroySetting_iSoundLevelSilent();

void __cdecl InitSetting_iSoundLevelSilent()
{
    DAT_00f5e2f8.Setting::Setting();
    atexit(DestroySetting_iSoundLevelSilent);
}
}

// @f3 0x00c954a0
extern FUN_0043b7f0_Obj DAT_010707b4;
namespace f3m_00c954a0 {
struct FUN_0043b7f0_Obj {
    void __thiscall FUN_0043b7f0(const char* text, int value);
};
extern void __cdecl FUN_00d899e0();
extern void __cdecl FUN_00c00d1f(void (__cdecl*)());

// pdb: `dynamic initializer for 'ATTENUATION_SETTINGS::eQuadraticMethod'' | TESLight.obj | fnv360_0822_debug, ustr, high
void Init_ATTENUATION_SETTINGS_eQuadraticMethod() {
    DAT_010707b4.FUN_0043b7f0("uQuadraticMethod:bLightAttenuation", 2);
    FUN_00c00d1f(FUN_00d899e0);
}
}   // namespace f3m_00c954a0

// @f3 0x00c85c60
namespace f3m_00c85c60 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106cccc;
void __cdecl FUN_00d86c40();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iInteriorBufferSize'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iInteriorBufferSize()
{
    f3m_00c85c60::DAT_0106cccc.FUN_0043b7f0("uInterior Cell Buffer:General", 3u);
    atexit(f3m_00c85c60::FUN_00d86c40);
}

// @f3 0x00c85eb0
namespace f3m_00c85eb0 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106cb28;
void __cdecl FUN_00d86d30();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iEntityBatchRemoveRate'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iEntityBatchRemoveRate()
{
    f3m_00c85eb0::DAT_0106cb28.FUN_0043b7f0("iEntityBatchRemoveRate:HAVOK", 100);
    atexit(f3m_00c85eb0::FUN_00d86d30);
}

// @f3 0x00c8a930
namespace f3m_00c8a930 {
struct Setting { void FUN_00491570(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106df70;
void __cdecl FUN_00d877e0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BGSDecalManager::iMaxDecalsPerFrame'' | BGSDecalManager.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_BGSDecalManager_iMaxDecalsPerFrame()
{
    f3m_00c8a930::DAT_0106df70.FUN_00491570("iMaxDecalsPerFrame:Display", 10);
    atexit(f3m_00c8a930::FUN_00d877e0);
}

// @f3 0x00c8a950
namespace f3m_00c8a950 {
struct Setting { void FUN_00491570(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106df48;
void __cdecl FUN_00d877f0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BGSDecalManager::iMaxSkinDecalsPerFrame'' | BGSDecalManager.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_BGSDecalManager_iMaxSkinDecalsPerFrame()
{
    f3m_00c8a950::DAT_0106df48.FUN_00491570("iMaxSkinDecalsPerFrame:Display", 3);
    atexit(f3m_00c8a950::FUN_00d877f0);
}

// @f3 0x00c8a9b0
namespace f3m_00c8a9b0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106df7c;
void __cdecl FUN_00d87820();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BGSDecalManager::iMaxSkinDecalPerActor'' | BGSDecalManager.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_BGSDecalManager_iMaxSkinDecalPerActor()
{
    f3m_00c8a9b0::DAT_0106df7c.FUN_0043b7f0("uMaxSkinDecalPerActor:Decals", 3u);
    atexit(f3m_00c8a9b0::FUN_00d87820);
}

// @f3 0x00c8af40
namespace f3m_00c8af40 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e184;
void __cdecl Destroy_uActiveRefCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uActiveRefCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uActiveRefCountBudgetCap()
{
    f3m_00c8af40::DAT_0106e184.FUN_0043b7f0("uActiveRefCount:BudgetCaps", 100u);
    atexit(f3m_00c8af40::Destroy_uActiveRefCountBudgetCap);
}

// @f3 0x00c8af60
namespace f3m_00c8af60 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e2a0;
void __cdecl Destroy_uAnimatedObjectsCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uAnimatedObjectsCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uAnimatedObjectsCountBudgetCap()
{
    f3m_00c8af60::DAT_0106e2a0.FUN_0043b7f0("uAnimatedObjectsCount:BudgetCaps", 50u);
    atexit(f3m_00c8af60::Destroy_uAnimatedObjectsCountBudgetCap);
}

// @f3 0x00c8b000
namespace f3m_00c8b000 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e0d8;
void __cdecl Destroy_uWaterCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uWaterCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uWaterCountBudgetCap()
{
    f3m_00c8b000::DAT_0106e0d8.FUN_0043b7f0("uWaterCount:BudgetCaps", 10u);
    atexit(f3m_00c8b000::Destroy_uWaterCountBudgetCap);
}

// @f3 0x00c8b0a0
namespace f3m_00c8b0a0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e148;
void __cdecl Destroy_uLightExcessGeometryBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uLightExcessGeometryBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uLightExcessGeometryBudgetCap()
{
    f3m_00c8b0a0::DAT_0106e148.FUN_0043b7f0("uLightExcessGeometry:BudgetCaps", 100u);
    atexit(f3m_00c8b0a0::Destroy_uLightExcessGeometryBudgetCap);
}

// @f3 0x00c8b120
namespace f3m_00c8b120 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e274;
void __cdecl Destroy_uActorRefCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uActorRefCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uActorRefCountBudgetCapInterior()
{
    f3m_00c8b120::DAT_0106e274.FUN_0043b7f0("uActorRefCountInterior:BudgetCaps", 20u);
    atexit(f3m_00c8b120::Destroy_uActorRefCountBudgetCapInterior);
}

// @f3 0x00c8b140
namespace f3m_00c8b140 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e13c;
void __cdecl Destroy_uActiveRefCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uActiveRefCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uActiveRefCountBudgetCapInterior()
{
    f3m_00c8b140::DAT_0106e13c.FUN_0043b7f0("uActiveRefCountInterior:BudgetCaps", 100u);
    atexit(f3m_00c8b140::Destroy_uActiveRefCountBudgetCapInterior);
}

// @f3 0x00c8b1a0
namespace f3m_00c8b1a0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e19c;
void __cdecl Destroy_uEmittersCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uEmittersCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uEmittersCountBudgetCapInterior()
{
    f3m_00c8b1a0::DAT_0106e19c.FUN_0043b7f0("uEmittersCountInterior:BudgetCaps", 50u);
    atexit(f3m_00c8b1a0::Destroy_uEmittersCountBudgetCapInterior);
}

// @f3 0x00c8b200
namespace f3m_00c8b200 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e16c;
void __cdecl Destroy_uWaterCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uWaterCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uWaterCountBudgetCapInterior()
{
    f3m_00c8b200::DAT_0106e16c.FUN_0043b7f0("uWaterCountInterior:BudgetCaps", 10u);
    atexit(f3m_00c8b200::Destroy_uWaterCountBudgetCapInterior);
}

// @f3 0x00c8b280
namespace f3m_00c8b280 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e258;
void __cdecl Destroy_uLightCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uLightCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uLightCountBudgetCapInterior()
{
    f3m_00c8b280::DAT_0106e258.FUN_0043b7f0("uLightCountInterior:BudgetCaps", 10u);
    atexit(f3m_00c8b280::Destroy_uLightCountBudgetCapInterior);
}

// @f3 0x00c8c6d0
// name: medium confidence, the symbol link and a separate reading agree
namespace f3m_00c8c6d0 {
struct Setting { void FUN_00491570(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106fa48;
void __cdecl FUN_00d88540();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iShadowMode'' | Renderer.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'BSRenderer::iShadowMode'')
void __cdecl Init_Renderer_iShadowMode()
{
    f3m_00c8c6d0::DAT_0106fa48.FUN_00491570("iShadowMode:Display", 3);
    atexit(f3m_00c8c6d0::FUN_00d88540);
}

// @f3 0x00c8c930
namespace f3m_00c8c930 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106f760;
void __cdecl FUN_00d87f60();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iIniBlendType'' | Renderer.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_Renderer_iIniBlendType()
{
    f3m_00c8c930::DAT_0106f760.FUN_0043b7f0("iBlendType:BlurShader", 2);
    atexit(f3m_00c8c930::FUN_00d87f60);
}

// @f3 0x00c8cca0
namespace f3m_00c8cca0 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106f6c4;
void __cdecl FUN_00d880b0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iIniBlendTypeHDR'' | Renderer.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_Renderer_iIniBlendTypeHDR()
{
    f3m_00c8cca0::DAT_0106f6c4.FUN_0043b7f0("iBlendType:BlurShaderHDR", 2);
    atexit(f3m_00c8cca0::FUN_00d880b0);
}

// @f3 0x00c8ccc0
namespace f3m_00c8ccc0 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106f8bc;
void __cdecl FUN_00d880c0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iIniBlurPassesHDR'' | Renderer.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_Renderer_iIniBlurPassesHDR()
{
    f3m_00c8ccc0::DAT_0106f8bc.FUN_0043b7f0("iNumBlurpasses:BlurShaderHDR", 2);
    atexit(f3m_00c8ccc0::FUN_00d880c0);
}

// @f3 0x00c8d640
namespace f3m_00c8d640 {
struct Setting { void FUN_00491570(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106f808;
void __cdecl FUN_00d88630();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iActorShadowCountExt'' | Renderer.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_Renderer_iActorShadowCountExt()
{
    f3m_00c8d640::DAT_0106f808.FUN_00491570("iActorShadowCountExt:Display", 2);
    atexit(f3m_00c8d640::FUN_00d88630);
}

// @f3 0x00c8edd0
namespace f3m_00c8edd0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106fecc;
void __cdecl Destroy_TESWaterSystem_uMaxExteriorWaterReflections();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESWaterSystem::uMaxExteriorWaterReflections'' | TESWater.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESWaterSystem_uMaxExteriorWaterReflections()
{
    f3m_00c8edd0::DAT_0106fecc.FUN_0043b7f0("uMaxExteriorWaterReflections:Water", 2u);
    atexit(f3m_00c8edd0::Destroy_TESWaterSystem_uMaxExteriorWaterReflections);
}

// @f3 0x00c8eee0
namespace f3m_00c8eee0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106fd88;
void __cdecl Destroy_TESWaterSystem_iAnimFPS();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESWaterSystem::iAnimFPS'' | TESWater.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESWaterSystem_iAnimFPS()
{
    f3m_00c8eee0::DAT_0106fd88.FUN_0043b7f0("uSurfaceFPS:Water", 12u);
    atexit(f3m_00c8eee0::Destroy_TESWaterSystem_iAnimFPS);
}

// @f3 0x00c96f70
namespace f3m_00c96f70 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_01071450;
void __cdecl FUN_00d89bc0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iMaxGrassTypesPerTexture'' | TESLand.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iMaxGrassTypesPerTexture()
{
    f3m_00c96f70::DAT_01071450.FUN_0043b7f0("iMaxGrassTypesPerTexure:Grass", 2);
    atexit(f3m_00c96f70::FUN_00d89bc0);
}

// @f3 0x00c96f90
namespace f3m_00c96f90 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_01071490;
void __cdecl FUN_00d89bd0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iGrassDensityEvalSize'' | TESLand.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_iGrassDensityEvalSize()
{
    f3m_00c96f90::DAT_01071490.FUN_0043b7f0("iGrassDensityEvalSize:Grass", 2);
    atexit(f3m_00c96f90::FUN_00d89bd0);
}

// @f3 0x00c97b80
namespace f3m_00c97b80 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_01071840;
void __cdecl FUN_00d89e70();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iMinGrassSize'' | TESTerrainLODManager.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iMinGrassSize()
{
    f3m_00c97b80::DAT_01071840.FUN_0043b7f0("iMinGrassSize:Grass", 80);
    atexit(f3m_00c97b80::FUN_00d89e70);
}

// @f3 0x00c9d220
namespace f3m_00c9d220 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_01072aac;
void __cdecl FUN_00d8a3d0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iMaxViewCasterPicksHavok'' | ViewCaster.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iMaxViewCasterPicksHavok()
{
    f3m_00c9d220::DAT_01072aac.FUN_0043b7f0("iMaxViewCasterPicksHavok:Interface", 10);
    atexit(f3m_00c9d220::FUN_00d8a3d0);
}

// @f3 0x00c9d240
namespace f3m_00c9d240 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_01072acc;
void __cdecl FUN_00d8a3e0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iMaxViewCasterPicksGamebryo'' | ViewCaster.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iMaxViewCasterPicksGamebryo()
{
    f3m_00c9d240::DAT_01072acc.FUN_0043b7f0("iMaxViewCasterPicksGamebryo:Interface", 10);
    atexit(f3m_00c9d240::FUN_00d8a3e0);
}

// @f3 0x00c85cf0
namespace f3m_00c85cf0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cb0c;
void __cdecl Destroy_sEnvReduceColor();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sEnvReduceColor'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sEnvReduceColor()
{
    f3m_00c85cf0::DAT_0106cb0c.FUN_0043b7f0("sEnvReduceColor:Weather", "255,255,255,255");
    atexit(f3m_00c85cf0::Destroy_sEnvReduceColor);
}

// @f3 0x00c85d30
namespace f3m_00c85d30 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cca0;
void __cdecl Destroy_sBumpFadeColor();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sBumpFadeColor'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sBumpFadeColor()
{
    f3m_00c85d30::DAT_0106cca0.FUN_0043b7f0("sBumpFadeColor:Weather", "255,255,255,255");
    atexit(f3m_00c85d30::Destroy_sBumpFadeColor);
}

// @f3 0x00c861f0
namespace f3m_00c861f0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cb90;
void __cdecl FUN_00d86de0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sLanguage'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sLanguage()
{
    f3m_00c861f0::DAT_0106cb90.FUN_0043b7f0("sLanguage:General", "ENGLISH");
    atexit(f3m_00c861f0::FUN_00d86de0);
}

// @f3 0x00c86210
namespace f3m_00c86210 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cb60;
void __cdecl Destroy_sFailureMessage();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sFailureMessage'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sFailureMessage()
{
    f3m_00c86210::DAT_0106cb60.FUN_0043b7f0("sFailureMessage:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c86210::Destroy_sFailureMessage);
}

// @f3 0x00c86230
namespace f3m_00c86230 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106ccdc;
void __cdecl Destroy_sSysUtil_Retry();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sSysUtil_Retry'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSysUtil_Retry()
{
    f3m_00c86230::DAT_0106ccdc.FUN_0043b7f0("sSysUtil_Retry:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c86230::Destroy_sSysUtil_Retry);
}

// @f3 0x00c86250
namespace f3m_00c86250 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cd3c;
void __cdecl Destroy_sSysUtil_AutoSaveWarning();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sSysUtil_AutoSaveWarning'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSysUtil_AutoSaveWarning()
{
    f3m_00c86250::DAT_0106cd3c.FUN_0043b7f0("sSysUtil_AutoSaveWarning:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c86250::Destroy_sSysUtil_AutoSaveWarning);
}

// @f3 0x00c86270
namespace f3m_00c86270 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cb78;
void __cdecl Destroy_sSysUtil_GameDataInsufficientSpace();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sSysUtil_GameDataInsufficientSpace'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSysUtil_GameDataInsufficientSpace()
{
    f3m_00c86270::DAT_0106cb78.FUN_0043b7f0("sSysUtil_GameDataInsufficientSpace:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c86270::Destroy_sSysUtil_GameDataInsufficientSpace);
}

// @f3 0x00c862b0
namespace f3m_00c862b0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106ccbc;
void __cdecl Destroy_sSysUtil_SaveDataCreateNew();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sSysUtil_SaveDataCreateNew'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSysUtil_SaveDataCreateNew()
{
    f3m_00c862b0::DAT_0106ccbc.FUN_0043b7f0("sSysUtil_SaveDataCreateNew:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c862b0::Destroy_sSysUtil_SaveDataCreateNew);
}

// @f3 0x00c862d0
namespace f3m_00c862d0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cb84;
void __cdecl Destroy_sSysUtil_SaveDataInsufficientSpace();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sSysUtil_SaveDataInsufficientSpace'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSysUtil_SaveDataInsufficientSpace()
{
    f3m_00c862d0::DAT_0106cb84.FUN_0043b7f0("sSysUtil_SaveDataInsufficientSpace:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c862d0::Destroy_sSysUtil_SaveDataInsufficientSpace);
}

// @f3 0x00c86310
namespace f3m_00c86310 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cd04;
void __cdecl Destroy_sSysUtil_DirtyDisc();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sSysUtil_DirtyDisc'' | TES.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSysUtil_DirtyDisc()
{
    f3m_00c86310::DAT_0106cd04.FUN_0043b7f0("sSysUtil_DirtyDisc:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c86310::Destroy_sSysUtil_DirtyDisc);
}

// @f3 0x00c86330
// name: medium confidence, the symbol link and a separate reading agree
namespace f3m_00c86330 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cd10;
void __cdecl FUN_00d86e80();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sThumbstick'' | TES.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'sSysUtil_AwardsLoading'')
void __cdecl Init_sThumbstick()
{
    f3m_00c86330::DAT_0106cd10.FUN_0043b7f0("sThumbstick:LANGUAGE", "No Default string.  Must be loaded from INIFile");
    atexit(f3m_00c86330::FUN_00d86e80);
}

// @f3 0x00c865d0
namespace f3m_00c865d0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106ceb0;
void __cdecl Destroy_sLocalMasterPath();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sLocalMasterPath'' | TESDataHandler.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sLocalMasterPath()
{
    f3m_00c865d0::DAT_0106ceb0.FUN_0043b7f0("sLocalMasterPath:General", "Data\\");
    atexit(f3m_00c865d0::Destroy_sLocalMasterPath);
}

// @f3 0x00c865f0
namespace f3m_00c865f0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106ce0c;
void __cdecl Destroy_sLocalSavePath();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sLocalSavePath'' | TESDataHandler.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sLocalSavePath()
{
    f3m_00c865f0::DAT_0106ce0c.FUN_0043b7f0("sLocalSavePath:General", "Saves\\");
    atexit(f3m_00c865f0::Destroy_sLocalSavePath);
}

// @f3 0x00c86630
namespace f3m_00c86630 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cea4;
void __cdecl Destroy_sMasterMismatch();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sMasterMismatch'' | TESDataHandler.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sMasterMismatch()
{
    f3m_00c86630::DAT_0106cea4.FUN_0043b7f0("sMasterMismatchWarning:GeneralWarnings", "One of the files that \"%s\" is dependent on has changed since the last save.");
    atexit(f3m_00c86630::Destroy_sMasterMismatch);
}

// @f3 0x00c86650
namespace f3m_00c86650 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106cec8;
void __cdecl Destroy_sGMMismatch();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sGMMismatch'' | TESDataHandler.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sGMMismatch()
{
    f3m_00c86650::DAT_0106cec8.FUN_0043b7f0("sGeneralMasterMismatchWarning:GeneralWarnings", "One or more plugins could not find the correct versions of the master files they depend on. Errors may occur during load or game play. Check the \"Warnings.txt\" file for more information.\r\n");
    atexit(f3m_00c86650::Destroy_sGMMismatch);
}

// @f3 0x00c8af00
namespace f3m_00c8af00 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e0e4;
void __cdecl Destroy_uRefCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uRefCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uRefCountBudgetCap()
{
    f3m_00c8af00::DAT_0106e0e4.FUN_0043b7f0("uRefCount:BudgetCaps", 700u);
    atexit(f3m_00c8af00::Destroy_uRefCountBudgetCap);
}

// @f3 0x00c8af80
namespace f3m_00c8af80 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e1cc;
void __cdecl Destroy_uParticlesCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uParticlesCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uParticlesCountBudgetCap()
{
    f3m_00c8af80::DAT_0106e1cc.FUN_0043b7f0("uParticlesCount:BudgetCaps", 5000u);
    atexit(f3m_00c8af80::Destroy_uParticlesCountBudgetCap);
}

// @f3 0x00c8afe0
namespace f3m_00c8afe0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e0b4;
void __cdecl Destroy_uTriangleCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uTriangleCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uTriangleCountBudgetCap()
{
    f3m_00c8afe0::DAT_0106e0b4.FUN_0043b7f0("uTriangleCount:BudgetCaps", 100000u);
    atexit(f3m_00c8afe0::Destroy_uTriangleCountBudgetCap);
}

// @f3 0x00c8b060
namespace f3m_00c8b060 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e2bc;
void __cdecl Destroy_uWaterMemoryBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uWaterMemoryBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uWaterMemoryBudgetCap()
{
    f3m_00c8b060::DAT_0106e2bc.FUN_0043b7f0("uWaterMemory:BudgetCaps", 5242880u);
    atexit(f3m_00c8b060::Destroy_uWaterMemoryBudgetCap);
}

// @f3 0x00c8b0c0
namespace f3m_00c8b0c0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e268;
void __cdecl Destroy_uDecalCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uDecalCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uDecalCountBudgetCap()
{
    f3m_00c8b0c0::DAT_0106e268.FUN_0043b7f0("uDecalCount:BudgetCaps", 500u);
    atexit(f3m_00c8b0c0::Destroy_uDecalCountBudgetCap);
}

// @f3 0x00c8b0e0
namespace f3m_00c8b0e0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e06c;
void __cdecl Destroy_uHavokTriCountBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uHavokTriCountBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uHavokTriCountBudgetCap()
{
    f3m_00c8b0e0::DAT_0106e06c.FUN_0043b7f0("uHavokTriCount:BudgetCaps", 5000u);
    atexit(f3m_00c8b0e0::Destroy_uHavokTriCountBudgetCap);
}

// @f3 0x00c8b1c0
namespace f3m_00c8b1c0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e024;
void __cdecl Destroy_uGeometryCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uGeometryCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uGeometryCountBudgetCapInterior()
{
    f3m_00c8b1c0::DAT_0106e024.FUN_0043b7f0("uGeometryCountInterior:BudgetCaps", 1000u);
    atexit(f3m_00c8b1c0::Destroy_uGeometryCountBudgetCapInterior);
}

// @f3 0x00c8b1e0
namespace f3m_00c8b1e0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e154;
void __cdecl Destroy_uTriangleCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uTriangleCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uTriangleCountBudgetCapInterior()
{
    f3m_00c8b1e0::DAT_0106e154.FUN_0043b7f0("uTriangleCountInterior:BudgetCaps", 100000u);
    atexit(f3m_00c8b1e0::Destroy_uTriangleCountBudgetCapInterior);
}

// @f3 0x00c8b220
namespace f3m_00c8b220 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e2ec;
void __cdecl Destroy_uGeometryMemoryBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uGeometryMemoryBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uGeometryMemoryBudgetCapInterior()
{
    f3m_00c8b220::DAT_0106e2ec.FUN_0043b7f0("uGeometryMemoryInterior:BudgetCaps", 10485760u);
    atexit(f3m_00c8b220::Destroy_uGeometryMemoryBudgetCapInterior);
}

// @f3 0x00c8b240
namespace f3m_00c8b240 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e2cc;
void __cdecl Destroy_uTextureMemoryBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uTextureMemoryBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uTextureMemoryBudgetCapInterior()
{
    f3m_00c8b240::DAT_0106e2cc.FUN_0043b7f0("uTextureMemoryInterior:BudgetCaps", 104857600u);
    atexit(f3m_00c8b240::Destroy_uTextureMemoryBudgetCapInterior);
}

// @f3 0x00c8b2e0
namespace f3m_00c8b2e0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e060;
void __cdecl Destroy_uHavokTriCountBudgetCapInterior();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uHavokTriCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uHavokTriCountBudgetCapInterior()
{
    f3m_00c8b2e0::DAT_0106e060.FUN_0043b7f0("uHavokTriCountInterior:BudgetCaps", 5000u);
    atexit(f3m_00c8b2e0::Destroy_uHavokTriCountBudgetCapInterior);
}

// @f3 0x00c8b5a0
namespace f3m_00c8b5a0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e1b4;
void __cdecl Destroy_uLoadedAreaNonActorMemoryBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uLoadedAreaNonActorMemoryBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uLoadedAreaNonActorMemoryBudgetCap()
{
    f3m_00c8b5a0::DAT_0106e1b4.FUN_0043b7f0("uLoadedAreaNonActorMemoryBudgetCap:BudgetCaps", 185597952u);
    atexit(f3m_00c8b5a0::Destroy_uLoadedAreaNonActorMemoryBudgetCap);
}

// @f3 0x00c8b5c0
namespace f3m_00c8b5c0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e178;
void __cdecl Destroy_uWastelandLODBudgetAdjustment();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uWastelandLODBudgetAdjustment'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uWastelandLODBudgetAdjustment()
{
    f3m_00c8b5c0::DAT_0106e178.FUN_0043b7f0("uWastelandLODBudgetAdjustment:BudgetCaps", 20971520u);
    atexit(f3m_00c8b5c0::Destroy_uWastelandLODBudgetAdjustment);
}

// @f3 0x00c8b5e0
namespace f3m_00c8b5e0 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e280;
void __cdecl Destroy_uCityLODBudgetAdjustment();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uCityLODBudgetAdjustment'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uCityLODBudgetAdjustment()
{
    f3m_00c8b5e0::DAT_0106e280.FUN_0043b7f0("uCityLODBudgetAdjustment:BudgetCaps", 5242880u);
    atexit(f3m_00c8b5e0::Destroy_uCityLODBudgetAdjustment);
}

// @f3 0x00c8b600
namespace f3m_00c8b600 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106e0a8;
void __cdecl Destroy_uActorMemoryBudgetCap();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'uActorMemoryBudgetCap'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uActorMemoryBudgetCap()
{
    f3m_00c8b600::DAT_0106e0a8.FUN_0043b7f0("uActorMemoryBudgetCap:BudgetCaps", 10485760u);
    atexit(f3m_00c8b600::Destroy_uActorMemoryBudgetCap);
}

// @f3 0x00c8c570
// name: medium confidence, the symbol link and a separate reading agree
namespace f3m_00c8c570 {
struct Setting { void FUN_00491570(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106f6b4;
void __cdecl FUN_00d88510();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iINIScreenHeight'' | Renderer.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'BSRenderer::iINIScreenHeight'')
void __cdecl Init_Renderer_iINIScreenHeight()
{
    f3m_00c8c570::DAT_0106f6b4.FUN_00491570("iSize H:Display", 480);
    atexit(f3m_00c8c570::FUN_00d88510);
}

// @f3 0x00c8c870
// name: medium confidence, the symbol link and a separate reading agree
namespace f3m_00c8c870 {
struct Setting { void FUN_00491570(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106fb98;
void __cdecl FUN_00d88580();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iWaterReflectHeight'' | Renderer.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'BSRenderer::iWaterReflectHeight'')
void __cdecl Init_Renderer_iWaterReflectHeight()
{
    f3m_00c8c870::DAT_0106fb98.FUN_00491570("iWaterReflectHeight:Water", 512);
    atexit(f3m_00c8c870::FUN_00d88580);
}

// @f3 0x00c8c9a0
namespace f3m_00c8c9a0 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106f930;
void __cdecl FUN_00d87f90();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iIniBlurTexSize'' | Renderer.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_Renderer_iIniBlurTexSize()
{
    f3m_00c8c9a0::DAT_0106f930.FUN_0043b7f0("iBlurTexSize:BlurShader", 256);
    atexit(f3m_00c8c9a0::FUN_00d87f90);
}

// @f3 0x00c8d6c0
namespace f3m_00c8d6c0 {
struct Setting { void FUN_00491570(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_0106fa3c;
void __cdecl FUN_00d88650();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::iShadowMapResolution'' | Renderer.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'iShadowMapResolution'')
void __cdecl FUN_00c8d6c0()
{
    f3m_00c8d6c0::DAT_0106fa3c.FUN_00491570("iShadowMapResolution:Display", 256);
    atexit(f3m_00c8d6c0::FUN_00d88650);
}

// @f3 0x00c8d900
// name: medium confidence, the symbol link and a separate reading agree
namespace f3m_00c8d900 {
struct Setting { void FUN_00491570(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106f7e4;
void __cdecl FUN_00d88680();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'Renderer::sD3DDevice'' | Renderer.obj | fnv360_0822_debug, objrun, low, conflict (skyrim: `dynamic initializer for 'BSRenderer::bDirectionalMaterial'')
void __cdecl Init_Renderer_sD3DDevice()
{
    f3m_00c8d900::DAT_0106f7e4.FUN_00491570("sD3DDevice:Display", "");
    atexit(f3m_00c8d900::FUN_00d88680);
}

// @f3 0x00c8ef00
namespace f3m_00c8ef00 {
struct Setting { void FUN_0043b7f0(const char* name, unsigned int value); };   // non-inline Setting constructor
extern Setting DAT_0106fe14;
void __cdecl FUN_00d88d40();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESWaterSystem::iNearWaterRadius'' | TESWater.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_TESWaterSystem_iNearWaterRadius()
{
    f3m_00c8ef00::DAT_0106fe14.FUN_0043b7f0("uNearWaterRadius:Water", 1000u);
    atexit(f3m_00c8ef00::FUN_00d88d40);
}

// @f3 0x00c8f0d0
namespace f3m_00c8f0d0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_0106ff6c;
void __cdecl Destroy_sSurfaceTexture();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'sSurfaceTexture'' | TESWater.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_sSurfaceTexture()
{
    f3m_00c8f0d0::DAT_0106ff6c.FUN_0043b7f0("sSurfaceTexture:Water", "water");
    atexit(f3m_00c8f0d0::Destroy_sSurfaceTexture);
}

// @f3 0x00c97000
namespace f3m_00c97000 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_01071474;
void __cdecl FUN_00d89c00();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'iLandBorder1G'' | TESLand.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iLandBorder1G()
{
    f3m_00c97000::DAT_01071474.FUN_0043b7f0("iLandBorder1G:Landscape", 255);
    atexit(f3m_00c97000::FUN_00d89c00);
}

// @f3 0x00c970a0
namespace f3m_00c970a0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_010714d4;
void __cdecl FUN_00d89c50();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESObjectLAND::sDefaultLandDiffuseTexture'' | TESLand.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESObjectLAND_sDefaultLandDiffuseTexture()
{
    f3m_00c970a0::DAT_010714d4.FUN_0043b7f0("sDefaultLandDiffuseTexture:Landscape", "DirtWasteland01.dds");
    atexit(f3m_00c970a0::FUN_00d89c50);
}

// @f3 0x00c97db0
namespace f3m_00c97db0 {
struct Setting { void FUN_0043b7f0(const char* name, int value); };   // non-inline Setting constructor
extern Setting DAT_01071884;
void __cdecl Destroy_TESWaterForm_iWaterNoiseResolution();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESWaterForm::iWaterNoiseResolution'' | TESWaterForm.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESWaterForm_iWaterNoiseResolution()
{
    f3m_00c97db0::DAT_01071884.FUN_0043b7f0("iWaterNoiseResolution:Water", 256);
    atexit(f3m_00c97db0::Destroy_TESWaterForm_iWaterNoiseResolution);
}

// @f3 0x00c9b650
// name: medium confidence, the symbol link and a separate reading agree
namespace f3m_00c9b650 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_010724b4;
void __cdecl FUN_00d8a160();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESResponse::sFileTypeGame'' | TESResponse.obj | fnv360_0822_debug, objrun_open, low
void __cdecl Init_TESResponse_sFileTypeGame()
{
    f3m_00c9b650::DAT_010724b4.FUN_0043b7f0("sFileTypeGame:Voice", "mp3");
    atexit(f3m_00c9b650::FUN_00d8a160);
}

// @f3 0x00c9b670
namespace f3m_00c9b670 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_010724d0;
void __cdecl Destroy_TESResponse_sFileTypeSource();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESResponse::sFileTypeSource'' | TESResponse.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESResponse_sFileTypeSource()
{
    f3m_00c9b670::DAT_010724d0.FUN_0043b7f0("sFileTypeSource:Voice", "wav");
    atexit(f3m_00c9b670::Destroy_TESResponse_sFileTypeSource);
}

// @f3 0x00c9b690
namespace f3m_00c9b690 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072498;
void __cdecl Destroy_TESResponse_sFileTypeLip();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESResponse::sFileTypeLip'' | TESResponse.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESResponse_sFileTypeLip()
{
    f3m_00c9b690::DAT_01072498.FUN_0043b7f0("sFileTypeLip:Voice", "lip");
    atexit(f3m_00c9b690::Destroy_TESResponse_sFileTypeLip);
}

// @f3 0x00c9b6b0
namespace f3m_00c9b6b0 {
struct Setting { void FUN_0043b7f0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072470;
void __cdecl Destroy_TESResponse_sFileTypeLTF();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'TESResponse::sFileTypeLTF'' | TESResponse.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_TESResponse_sFileTypeLTF()
{
    f3m_00c9b6b0::DAT_01072470.FUN_0043b7f0("sFileTypeLTF:Voice", "ltf");
    atexit(f3m_00c9b6b0::Destroy_TESResponse_sFileTypeLTF);
}

// @f3 0x00c9d430
namespace f3m_00c9d430 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072d40;
void __cdecl FUN_00d8a470();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::sHitSpot'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_sHitSpot()
{
    f3m_00c9d430::DAT_01072d40.FUN_005752c0("sHitSpot:HIT", "Bip01 Spine2");
    atexit(f3m_00c9d430::FUN_00d8a470);
}

// @f3 0x00c9d470
namespace f3m_00c9d470 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072ca4;
void __cdecl FUN_00d8a490();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::RHand'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_RHand()
{
    f3m_00c9d470::DAT_01072ca4.FUN_005752c0("sRHand:HIT", "1.0, 1.0");
    atexit(f3m_00c9d470::FUN_00d8a490);
}

// @f3 0x00c9d490
namespace f3m_00c9d490 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072d1c;
void __cdecl FUN_00d8a4a0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::RForeArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_RForeArm()
{
    f3m_00c9d490::DAT_01072d1c.FUN_005752c0("sRForeArm:HIT", "1.0, 1.0");
    atexit(f3m_00c9d490::FUN_00d8a4a0);
}

// @f3 0x00c9d4d0
namespace f3m_00c9d4d0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072bec;
void __cdecl FUN_00d8a4c0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::LHand'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_LHand()
{
    f3m_00c9d4d0::DAT_01072bec.FUN_005752c0("sLHand:HIT", "1.0, 1.0");
    atexit(f3m_00c9d4d0::FUN_00d8a4c0);
}

// @f3 0x00c9d4f0
namespace f3m_00c9d4f0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072c10;
void __cdecl FUN_00d8a4d0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::LForeArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_LForeArm()
{
    f3m_00c9d4f0::DAT_01072c10.FUN_005752c0("sLForeArm:HIT", "1.0, 1.0");
    atexit(f3m_00c9d4f0::FUN_00d8a4d0);
}

// @f3 0x00c9d510
namespace f3m_00c9d510 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072d58;
void __cdecl FUN_00d8a4e0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::LUpperArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_LUpperArm()
{
    f3m_00c9d510::DAT_01072d58.FUN_005752c0("sLUpperArm:HIT", "0.2, 0.5");
    atexit(f3m_00c9d510::FUN_00d8a4e0);
}

// @f3 0x00c9d530
namespace f3m_00c9d530 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072b40;
void __cdecl FUN_00d8a4f0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::Spine2'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_Spine2()
{
    f3m_00c9d530::DAT_01072b40.FUN_005752c0("sSpine2:HIT", "0.5, 0.7");
    atexit(f3m_00c9d530::FUN_00d8a4f0);
}

// @f3 0x00c9d550
namespace f3m_00c9d550 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072b34;
void __cdecl FUN_00d8a500();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::Spine1'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_Spine1()
{
    f3m_00c9d550::DAT_01072b34.FUN_005752c0("sSpine1:HIT", "0.6, 0.8");
    atexit(f3m_00c9d550::FUN_00d8a500);
}

// @f3 0x00c9d570
namespace f3m_00c9d570 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072bd4;
void __cdecl FUN_00d8a510();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::Body'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_Body()
{
    f3m_00c9d570::DAT_01072bd4.FUN_005752c0("sBody:HIT", "1.0, 1.0");
    atexit(f3m_00c9d570::FUN_00d8a510);
}

// @f3 0x00c9d590
namespace f3m_00c9d590 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072d88;
void __cdecl FUN_00d8a520();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHit::Head'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_Head()
{
    f3m_00c9d590::DAT_01072d88.FUN_005752c0("sHead:HIT", "0.4, 0.6");
    atexit(f3m_00c9d590::FUN_00d8a520);
}

// @f3 0x00c9d5d0
namespace f3m_00c9d5d0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072d10;
void __cdecl FUN_00d8a540();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::sHitStart'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_sHitStart()
{
    f3m_00c9d5d0::DAT_01072d10.FUN_005752c0("sHitStart:QUADHIT", "Bip01 Head");
    atexit(f3m_00c9d5d0::FUN_00d8a540);
}

// @f3 0x00c9d790
#include <stdlib.h>

namespace f3m_00c9d790 {

struct Setting { void FUN_005752c0(const char* a0, const char* a1); };
extern Setting DAT_01072c28;
void __cdecl FUN_00d8a620();
extern const char DAT_00de79a0[];
extern const char DAT_00de77d4[];

// pdb: `dynamic initializer for 'BlendDefault::Body'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_Body()
{
    DAT_01072c28.FUN_005752c0(DAT_00de79a0, DAT_00de77d4);
    atexit(FUN_00d8a620);
}

}

// @f3 0x00c9d5f0
namespace f3m_00c9d5f0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072cec;
void __cdecl FUN_00d8a550();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::RCalf'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_RCalf()
{
    f3m_00c9d5f0::DAT_01072cec.FUN_005752c0("sRCalf:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d5f0::FUN_00d8a550);
}

// @f3 0x00c9d610
namespace f3m_00c9d610 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072b74;
void __cdecl FUN_00d8a560();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::RThigh'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_RThigh()
{
    f3m_00c9d610::DAT_01072b74.FUN_005752c0("sRThigh:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d610::FUN_00d8a560);
}

// @f3 0x00c9d630
namespace f3m_00c9d630 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072c34;
void __cdecl FUN_00d8a570();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::RForeArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_RForeArm()
{
    f3m_00c9d630::DAT_01072c34.FUN_005752c0("sRForeArm:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d630::FUN_00d8a570);
}

// @f3 0x00c9d650
namespace f3m_00c9d650 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072b64;
void __cdecl FUN_00d8a580();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::RUpperArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_RUpperArm()
{
    f3m_00c9d650::DAT_01072b64.FUN_005752c0("sRUpperArm:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d650::FUN_00d8a580);
}

// @f3 0x00c9d670
namespace f3m_00c9d670 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072ddc;
void __cdecl FUN_00d8a590();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::LCalf'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_LCalf()
{
    f3m_00c9d670::DAT_01072ddc.FUN_005752c0("sLCalf:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d670::FUN_00d8a590);
}

// @f3 0x00c9d690
namespace f3m_00c9d690 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072dac;
void __cdecl FUN_00d8a5a0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::LThigh'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_LThigh()
{
    f3m_00c9d690::DAT_01072dac.FUN_005752c0("sLThigh:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d690::FUN_00d8a5a0);
}

// @f3 0x00c9d6b0
namespace f3m_00c9d6b0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072cbc;
void __cdecl FUN_00d8a5b0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::LForeArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_LForeArm()
{
    f3m_00c9d6b0::DAT_01072cbc.FUN_005752c0("sLForeArm:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d6b0::FUN_00d8a5b0);
}

// @f3 0x00c9d6d0
namespace f3m_00c9d6d0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072ba4;
void __cdecl FUN_00d8a5c0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::LUpperArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_LUpperArm()
{
    f3m_00c9d6d0::DAT_01072ba4.FUN_005752c0("sLUpperArm:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d6d0::FUN_00d8a5c0);
}

// @f3 0x00c9d710
namespace f3m_00c9d710 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072bbc;
void __cdecl FUN_00d8a5e0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::Spine1'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_Spine1()
{
    f3m_00c9d710::DAT_01072bbc.FUN_005752c0("sSpine1:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d710::FUN_00d8a5e0);
}

// @f3 0x00c9d730
namespace f3m_00c9d730 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072d94;
void __cdecl FUN_00d8a5f0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendHitQuad::Body'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_Body()
{
    f3m_00c9d730::DAT_01072d94.FUN_005752c0("sBody:QUADHIT", "1.0, 1.0");
    atexit(f3m_00c9d730::FUN_00d8a5f0);
}

// @f3 0x00c9d770
namespace f3m_00c9d770 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072c1c;
void __cdecl FUN_00d8a610();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::Head'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_Head()
{
    f3m_00c9d770::DAT_01072c1c.FUN_005752c0("sHead:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d770::FUN_00d8a610);
}

// @f3 0x00c9d7b0
namespace f3m_00c9d7b0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072c8c;
void __cdecl FUN_00d8a630();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::Spine1'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_Spine1()
{
    f3m_00c9d7b0::DAT_01072c8c.FUN_005752c0("sSpine1:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d7b0::FUN_00d8a630);
}

// @f3 0x00c9d7d0
namespace f3m_00c9d7d0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072be0;
void __cdecl FUN_00d8a640();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::Spine2'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_Spine2()
{
    f3m_00c9d7d0::DAT_01072be0.FUN_005752c0("sSpine2:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d7d0::FUN_00d8a640);
}

// @f3 0x00c9d830
namespace f3m_00c9d830 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072cf8;
void __cdecl FUN_00d8a670();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::LHand'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_LHand()
{
    f3m_00c9d830::DAT_01072cf8.FUN_005752c0("sLHand:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d830::FUN_00d8a670);
}

// @f3 0x00c9d850
namespace f3m_00c9d850 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072b28;
void __cdecl FUN_00d8a680();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::LThigh'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_LThigh()
{
    f3m_00c9d850::DAT_01072b28.FUN_005752c0("sLThigh:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d850::FUN_00d8a680);
}

// @f3 0x00c9d870
namespace f3m_00c9d870 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072cc8;
void __cdecl FUN_00d8a690();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::LCalf'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_LCalf()
{
    f3m_00c9d870::DAT_01072cc8.FUN_005752c0("sLCalf:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d870::FUN_00d8a690);
}

// @f3 0x00c9d890
namespace f3m_00c9d890 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072d7c;
void __cdecl FUN_00d8a6a0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::LFoot'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_LFoot()
{
    f3m_00c9d890::DAT_01072d7c.FUN_005752c0("sLFoot:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d890::FUN_00d8a6a0);
}

// @f3 0x00c9d8d0
namespace f3m_00c9d8d0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072da0;
void __cdecl FUN_00d8a6c0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::RForeArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_RForeArm()
{
    f3m_00c9d8d0::DAT_01072da0.FUN_005752c0("sRForeArm:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d8d0::FUN_00d8a6c0);
}

// @f3 0x00c9d910
namespace f3m_00c9d910 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072c98;
void __cdecl FUN_00d8a6e0();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::RThigh'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_RThigh()
{
    f3m_00c9d910::DAT_01072c98.FUN_005752c0("sRThigh:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d910::FUN_00d8a6e0);
}

// @f3 0x00c9d950
namespace f3m_00c9d950 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072b8c;
void __cdecl FUN_00d8a700();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::RFoot'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_RFoot()
{
    f3m_00c9d950::DAT_01072b8c.FUN_005752c0("sRFoot:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d950::FUN_00d8a700);
}

// @f3 0x00c9d970
namespace f3m_00c9d970 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072c40;
void __cdecl FUN_00d8a710();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::Tail'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_Tail()
{
    f3m_00c9d970::DAT_01072c40.FUN_005752c0("sTail:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d970::FUN_00d8a710);
}

// @f3 0x00c9d9b0
namespace f3m_00c9d9b0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072bc8;
void __cdecl FUN_00d8a730();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::Quiver'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_Quiver()
{
    f3m_00c9d9b0::DAT_01072bc8.FUN_005752c0("sQuiver:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d9b0::FUN_00d8a730);
}

// @f3 0x00c9d9d0
namespace f3m_00c9d9d0 {
struct Setting { void FUN_005752c0(const char* name, const char* value); };   // non-inline Setting constructor
extern Setting DAT_01072b58;
void __cdecl FUN_00d8a740();   // atexit destructor of the setting
}

// pdb: `dynamic initializer for 'BlendDefault::PonyTail'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_PonyTail()
{
    f3m_00c9d9d0::DAT_01072b58.FUN_005752c0("sPonyTail:DEFAULT", "1.0, 1.0");
    atexit(f3m_00c9d9d0::FUN_00d8a740);
}

// @f3 0x00c9d8b0
extern FUN_005752c0_Obj DAT_01072bb0;
namespace f3m_00c9d8b0 {

struct FUN_005752c0_Obj {
    void __thiscall FUN_005752c0(const char* text, const char* name);
};
extern void __cdecl FUN_00c00d1f(void (__cdecl *callback)());
extern void __cdecl DAT_00d8a6b0();

// pdb: `dynamic initializer for 'BlendDefault::RUpperArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_RUpperArm() {
    DAT_01072bb0.FUN_005752c0("sRUpperArm:DEFAULT", "1.0, 1.0");
    FUN_00c00d1f(DAT_00d8a6b0);
}
}   // namespace f3m_00c9d8b0

// @f3 0x00c8b100
extern FUN_0043b7f0_Obj DAT_0106e190;
extern const char DAT_00dbf5f0[];
namespace f3m_00c8b100 {
namespace Task2397 { void __cdecl Destroy_uRefCountBudgetCapInterior(); }
// pdb: `dynamic initializer for 'uRefCountBudgetCapInterior'' | BGSSceneInfo.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_uRefCountBudgetCapInterior() {
    DAT_0106e190.FUN_0043b7f0(DAT_00dbf5f0, 1000);
    FUN_00c00d1f(Task2397::Destroy_uRefCountBudgetCapInterior);
}
}   // namespace f3m_00c8b100

// @f3 0x00c9d6f0
struct FUN_005752c0_obj {
    void FUN_005752c0(const char* name, const char* value);
};
extern FUN_005752c0_obj DAT_01072d34;
extern const char DAT_00de7944[], DAT_00de77d4[];
void __cdecl FUN_00d8a5d0();
// pdb: `dynamic initializer for 'BlendHitQuad::Spine2'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_Spine2() {
    DAT_01072d34.FUN_005752c0(DAT_00de7944, DAT_00de77d4);
    FUN_00c00d1f(FUN_00d8a5d0);
}

// @f3 0x00c8c550
// name: medium confidence, the symbol link and a separate reading agree
namespace task2398 {
struct Setting {void FUN_00491570(const char*,int);};
extern Setting DAT_0106f900;
extern const char DAT_00dc1840[];
void __cdecl FUN_00d88500();
int __cdecl FUN_00c00d1f(void(__cdecl*)());
// pdb: `dynamic initializer for 'Renderer::iINIScreenWidth'' | Renderer.obj | fnv360_0822_debug, ustr, low, conflict (skyrim: `dynamic initializer for 'BSRenderer::iINIScreenWidth'')
void __cdecl Init_Renderer_iINIScreenWidth(){DAT_0106f900.FUN_00491570(DAT_00dc1840,640);FUN_00c00d1f(FUN_00d88500);}
}

// @f3 0x00c9d750
inline void* operator new(unsigned int, void* p) { return p; }
struct FUN_005752c0 {
    void* vtable;
    const char* value;
    const char* name;
    FUN_005752c0(const char*, const char*);
};
extern FUN_005752c0 DAT_01072c68;
extern const char DAT_00de7974[];
extern const char DAT_00de7984[];
void __cdecl FUN_00d8a600();
extern "C" int __cdecl atexit(void (__cdecl*)());
// pdb: `dynamic initializer for 'BlendHitQuad::Head'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHitQuad_Head() {
    new (&DAT_01072c68) FUN_005752c0(DAT_00de7974, DAT_00de7984);
    atexit(FUN_00d8a600);
}

// @f3 0x00c9d8f0
namespace task2401 {
struct Setting {void FUN_005752c0(const char*,const char*);};
extern Setting DAT_01072b80;
extern const char DAT_00de7a60[],DAT_00de7a70[];
void __cdecl FUN_00d8a6d0();
int __cdecl FUN_00c00d1f(void(__cdecl*)());
// pdb: `dynamic initializer for 'BlendDefault::RHand'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_RHand(){DAT_01072b80.FUN_005752c0(DAT_00de7a60,DAT_00de7a70);FUN_00c00d1f(FUN_00d8a6d0);}
}

// @f3 0x00c955d0
extern char DAT_010706ed;
namespace f3m_00c955d0 {

extern int GetAttenuationSettings();

// pdb: `dynamic initializer for 'bAttenuationInitialized'' | TESLight.obj | tesv_win, objrun_open, low
void __cdecl FUN_00c955d0() {
    DAT_010706ed = GetAttenuationSettings();
}
}   // namespace f3m_00c955d0

// @f3 0x00c8a970
struct FUN_00491570_Obj {
    void __thiscall FUN_00491570(const char* text, int value);
};
extern FUN_00491570_Obj DAT_0106df0c;
extern const char DAT_00dbebdc[];
extern void __cdecl FUN_00d87800();
extern void __cdecl FUN_00c00d1f(void (__cdecl*)());

// pdb: `dynamic initializer for 'BGSDecalManager::iMaxDecals'' | BGSDecalManager.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_BGSDecalManager_iMaxDecals()
{
    DAT_0106df0c.FUN_00491570(DAT_00dbebdc, 0x64);
    FUN_00c00d1f(FUN_00d87800);
}

// @f3 0x00c9d810
extern FUN_005752c0_Obj DAT_01072d28;
extern const char DAT_00de79e4[];
extern const char DAT_00de77d4[];
namespace f3m_00c9d810 {


struct FUN_005752c0_Obj {
    void __thiscall FUN_005752c0(const char* a1, const char* a2);
};
extern void __cdecl FUN_00d8a660();
extern void __cdecl FUN_00c00d1f(void (*callback)());

// pdb: `dynamic initializer for 'BlendDefault::LForeArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendDefault_LForeArm() {
    DAT_01072d28.FUN_005752c0(DAT_00de79e4, DAT_00de77d4);
    FUN_00c00d1f(FUN_00d8a660);
}
}   // namespace f3m_00c9d810

// @f3 0x00c96fe0
namespace f3m_00c96fe0 {
struct Setting
{
    void __thiscall FUN_0043b7f0(const char* name, int value);
};
extern Setting DAT_01071400;
typedef void (__cdecl* AtExitCallback)();
void __cdecl FUN_00c00d1f(AtExitCallback callback);
void __cdecl FUN_00d89bf0();

// pdb: `dynamic initializer for 'iLandBorder1R'' | TESLand.obj | fnv360_0822_debug, ustr, high
void __cdecl Init_iLandBorder1R()
{
    DAT_01071400.FUN_0043b7f0("iLandBorder1R:Landscape", 0xff);
    FUN_00c00d1f(FUN_00d89bf0);
}
}

// @f3 0x00c9d4b0
namespace f3m_00c9d4b0 {
struct StringSetting
{
    void __thiscall FUN_005752c0(const char* name, const char* value);
};
extern StringSetting DAT_01072d4c;
typedef void (__cdecl* AtExitCallback)();
void __cdecl FUN_00c00d1f(AtExitCallback callback);
void __cdecl FUN_00d8a4b0();

// pdb: `dynamic initializer for 'BlendHit::RUpperArm'' | XBlendSettings.obj | fnv360_0822_debug, ustr, medium
void __cdecl Init_BlendHit_RUpperArm()
{
    DAT_01072d4c.FUN_005752c0("sRUpperArm:HIT", "0.2, 0.5");
    FUN_00c00d1f(FUN_00d8a4b0);
}
}

// @f3 0x00c83710
// name: invented. Start-up code: registers the setting "sMagicCastMultipleBoundEffects".
#include <stdlib.h>

namespace f3m_00c83710 {
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_sMagicCastMultipleBoundEffects();

struct Registered3710;
struct Registry3710 {
    virtual void vf00();
    virtual void Register(Registered3710* a_pObject);
};
extern Registry3710* DAT_010701a8;

struct Base3710 {
    Base3710() {}
    ~Base3710();
};

struct Registered3710 : public Base3710 {
    __forceinline Registered3710() {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
    int unk00;
};
extern Registered3710 DAT_00f46ae4;

void __cdecl InitSetting_sMagicCastMultipleBoundEffects() {
    DAT_00f46ae4.Registered3710::Registered3710();
    atexit(DestroySetting_sMagicCastMultipleBoundEffects);
}
}

// @f3 0x00c932e0
// name: invented. Start-up code: registers the setting "fFurnitureMarker32DeltaZ".
#include <stdlib.h>

namespace f3m_00c932e0 {
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_fFurnitureMarker32DeltaZ();

struct Registered32e0;
struct Registry32e0 {
    virtual void vf00();
    virtual void Register(Registered32e0* a_pObject);
};
extern Registry32e0* DAT_010701a8;

struct Base32e0 {
    Base32e0() {}
    ~Base32e0();
};

struct Registered32e0 : public Base32e0 {
    __forceinline Registered32e0() {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
    int unk00;
};
extern Registered32e0 DAT_00f4e1ac;

void __cdecl InitSetting_fFurnitureMarker32DeltaZ() {
    DAT_00f4e1ac.Registered32e0::Registered32e0();
    atexit(DestroySetting_fFurnitureMarker32DeltaZ);
}
}

// @f3 0x00c92f20
// name: invented. Start-up code: registers the setting "fFurnitureMarker29DeltaY".
#include <stdlib.h>

namespace f3m_00c92f20 {
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_fFurnitureMarker29DeltaY();

struct Registered2f20;
struct Registry2f20 {
    virtual void vf00();
    virtual void Register(Registered2f20* a_pObject);
};
extern Registry2f20* DAT_010701a8;

struct Base2f20 {
    Base2f20() {}
    ~Base2f20();
};

struct Registered2f20 : public Base2f20 {
    __forceinline Registered2f20() {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
    int unk00;
};
extern Registered2f20 DAT_00f4e134;

void __cdecl InitSetting_fFurnitureMarker29DeltaY() {
    DAT_00f4e134.Registered2f20::Registered2f20();
    atexit(DestroySetting_fFurnitureMarker29DeltaY);
}
}

// @f3 0x00c88e70
// name: invented. Start-up code: registers the setting "sKarmicTitleEvil07".
#include <stdlib.h>

namespace f3m_00c88e70 {
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_sKarmicTitleEvil07();

struct Registered8e70;
struct Registry8e70 {
    virtual void vf00();
    virtual void Register(Registered8e70* a_pObject);
};
extern Registry8e70* DAT_010701a8;

struct Base8e70 {
    Base8e70() {}
    ~Base8e70();
};

struct Registered8e70 : public Base8e70 {
    __forceinline Registered8e70() {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
    int unk00;
};
extern Registered8e70 DAT_00f4a520;

void __cdecl InitSetting_sKarmicTitleEvil07() {
    DAT_00f4a520.Registered8e70::Registered8e70();
    atexit(DestroySetting_sKarmicTitleEvil07);
}
}

// @f3 0x00c92800
// name: invented. Start-up code: registers the setting "fFurnitureMarker23DeltaX".
#include <stdlib.h>

namespace f3m_00c92800 {
void __cdecl GameSettingCollection_Constructor();
void __cdecl DestroySetting_fFurnitureMarker23DeltaX();

struct Registered2800;
struct Registry2800 {
    virtual void vf00();
    virtual void Register(Registered2800* a_pObject);
};
extern Registry2800* DAT_010701a8;

struct Base2800 {
    Base2800() {}
    ~Base2800();
};

struct Registered2800 : public Base2800 {
    __forceinline Registered2800() {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
    int unk00;
};
extern Registered2800 DAT_00f4e050;

void __cdecl InitSetting_fFurnitureMarker23DeltaX() {
    DAT_00f4e050.Registered2800::Registered2800();
    atexit(DestroySetting_fFurnitureMarker23DeltaX);
}
}

// @f3 0x00c8b8c0
struct StartupEntry {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
};
extern StartupEntry DAT_0106e350[20];
void __cdecl FUN_004580f0();
void __cdecl FUN_00458160();
void __cdecl FUN_00d87ca0();
void __stdcall FUN_00c01f76(void* entries, unsigned int entrySize, unsigned int count,
                          void (__cdecl* construct)(), void (__cdecl* destroy)());
void __cdecl FUN_00c00d1f(void (__cdecl* callback)());

void __cdecl FUN_00c8b8c0()
{
    FUN_00c01f76(DAT_0106e350, sizeof(StartupEntry), 20, FUN_004580f0, FUN_00458160);
    FUN_00c00d1f(FUN_00d87ca0);
}

// @f3 0x00c9be60
struct StartupEntry84 {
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
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
};
extern StartupEntry84 DAT_01072598[2];
void __cdecl FUN_00517010();
void __cdecl FUN_00519960();
void __cdecl FUN_00d8a270();
void __stdcall FUN_00c01f76(void* entries, unsigned int entrySize, unsigned int count,
                          void (__cdecl* construct)(), void (__cdecl* destroy)());
void __cdecl FUN_00c00d1f(void (__cdecl* callback)());

void __cdecl FUN_00c9be60()
{
    FUN_00c01f76(DAT_01072598, sizeof(StartupEntry84), 2, FUN_00517010, FUN_00519960);
    FUN_00c00d1f(FUN_00d8a270);
}

// @f3 0x00c88030
// name: invented. Start-up code: registers the setting "sKarmicTitleGood29".
#include <stdlib.h>

namespace f3m_00c88030 {
struct Setting;
struct SettingManager
{
    virtual void v00();
    virtual void Register(Setting* setting);
};
extern SettingManager* DAT_010701a8;
void GameSettingCollection_Constructor();

struct SettingBase
{
    void Setting_Destructor();
    __forceinline ~SettingBase() { Setting_Destructor(); }
};

struct Setting : SettingBase
{
    __forceinline Setting()
    {
        GameSettingCollection_Constructor();
        DAT_010701a8->Register(this);
    }
};

extern Setting DAT_00f4a358;
void __cdecl DestroySetting_sKarmicTitleGood29();
}

void __cdecl InitSetting_sKarmicTitleGood29()
{
    f3m_00c88030::DAT_00f4a358.Setting::Setting();
    atexit(f3m_00c88030::DestroySetting_sKarmicTitleGood29);
}

// @f3 0x00c9f850
// name: invented. Start-up code: registers the setting "fSneakBootWeightMult".
namespace f3m_00c9f850 {
struct Setting;
struct Manager { virtual void v00(); virtual void Register(Setting* setting); };
extern Manager* DAT_010701a8;
void GameSettingCollection_Constructor();
struct Cleanup {
    void FUN_00403170();
    __forceinline ~Cleanup() { FUN_00403170(); }
};
struct Setting : Cleanup {
    __forceinline Setting() { GameSettingCollection_Constructor(); DAT_010701a8->Register(this); }
};
extern Setting DAT_00f5e208;
void __cdecl DestroySetting_fSneakBootWeightMult();

void __cdecl InitSetting_fSneakBootWeightMult()
{
    DAT_00f5e208.Setting::Setting();
    atexit(DestroySetting_fSneakBootWeightMult);
}
}

// @f3 0x00c91ea0
// name: invented. Start-up code: registers the setting "fFurnitureMarker14DeltaZ".
namespace f3m_00c91ea0 {
struct SettingCollection { virtual void v00(); virtual void Add(void* setting); };
struct SettingBase { ~SettingBase(); };
// the Setting at 0x00f4df24 is statically initialised (vtable, value, name); only the registration part of its
// constructor runs dynamically
struct SettingRegistration : SettingBase { SettingRegistration(); };
extern SettingCollection* DAT_010701a8;
extern SettingRegistration DAT_00f4df24;
void __cdecl GameSettingCollection_Constructor();   // creates the setting collection singleton on first use
void __cdecl DestroySetting_fFurnitureMarker14DeltaZ();   // atexit destructor of the setting
__forceinline SettingRegistration::SettingRegistration()
{
    GameSettingCollection_Constructor();
    DAT_010701a8->Add(this);
}
}

void __cdecl InitSetting_fFurnitureMarker14DeltaZ()
{
    f3m_00c91ea0::DAT_00f4df24.f3m_00c91ea0::SettingRegistration::SettingRegistration();
    atexit(f3m_00c91ea0::DestroySetting_fFurnitureMarker14DeltaZ);
}

// @f3 0x00c9e220
namespace close_c9e220 {
struct Object { void FUN_008a8440(); };
extern Object DAT_01072f70;
}
void FUN_00c9e220()
{
    close_c9e220::DAT_01072f70.FUN_008a8440();
}

// @f3 0x00c90b10
struct CleanupC90B { void FUN_008a8440(); };
extern CleanupC90B DAT_010704ac;
void FUN_00c90b10() { DAT_010704ac.FUN_008a8440(); }

// @f3 0x00c9b090
struct CleanupB_00c9b090 {
    void FUN_008a8440();
};
extern CleanupB_00c9b090 DAT_0107236c;
void FUN_00c9b090()
{
    DAT_0107236c.FUN_008a8440();
}

// @f3 0x00c8a600
struct CleanupC8A6 { void FUN_008a8440(); };
extern CleanupC8A6 DAT_0106dec0;
void FUN_00c8a600() { DAT_0106dec0.FUN_008a8440(); }

// @f3 0x00c865a0
namespace f3_00c865a0 {
struct Obj {
    void FUN_008a8440();
};
extern Obj DAT_0106cebc;
}

void __cdecl FUN_00c865a0() {
    f3_00c865a0::DAT_0106cebc.FUN_008a8440();
}

// @f3 0x00c974f0
namespace f3m_00c974f0 {
void __cdecl FUN_00d89cf0();
void __cdecl FUN_00c00d1f(void (__cdecl *callback)());
void FUN_00c974f0() { FUN_00c00d1f(FUN_00d89cf0); }
}   // namespace f3m_00c974f0

// @f3 0x00c9a450
struct CleanupObjectC9a450 { void FUN_008a8440(); };
extern CleanupObjectC9a450 DAT_01072118;
void __cdecl FUN_00c9a450(){DAT_01072118.FUN_008a8440();}

// @f3 0x00c9dcb0
struct StaticCleanupA51 { void FUN_008a8440(); };
extern StaticCleanupA51 DAT_01072e40;
void __cdecl FUN_00c9dcb0() { DAT_01072e40.FUN_008a8440(); }

// @f3 0x00c998f0
struct CleanupB_00c998f0 {
    void FUN_008a8440();
};
extern CleanupB_00c998f0 DAT_01071e8c;
void FUN_00c998f0()
{
    DAT_01071e8c.FUN_008a8440();
}

// @f3 0x00c8f340
struct CleanupObjectC8f340 { void FUN_008a8440(); };
extern CleanupObjectC8f340 DAT_01070068;
// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | BSAnimGroupSequence.obj | fnv360_0822_retail, objrun_open, low
void __cdecl FUN_00c8f340(){DAT_01070068.FUN_008a8440();}

// @f3 0x00c8abb0
namespace f3m_00c8abb0 {
void __cdecl FUN_00d877a0();
void __cdecl FUN_00c8abb0(){FUN_00c00d1f(FUN_00d877a0);}
}   // namespace f3m_00c8abb0

// @f3 0x00c95230
struct CleanupB_00c95230 {
    void FUN_008a8440();
};
extern CleanupB_00c95230 DAT_010706cc;
void FUN_00c95230()
{
    DAT_010706cc.FUN_008a8440();
}

// @f3 0x00c8f000
namespace f3m_00c8f000 {
void Destroy_PlaceableWaterGroup_spWadingWaterHeightMap();
void __cdecl FUN_00c00d1f(void (__cdecl* cleanup)());
void FUN_00c8f000() { FUN_00c00d1f(Destroy_PlaceableWaterGroup_spWadingWaterHeightMap); }
}   // namespace f3m_00c8f000

// @f3 0x00c96710
struct StaticCleanupA118 { void FUN_008a8440(); };
extern StaticCleanupA118 DAT_01070b0c;
void __cdecl FUN_00c96710() { DAT_01070b0c.FUN_008a8440(); }

// @f3 0x00c97330
namespace close_00c97330 {
struct Object { void FUN_008a8440(); };
extern Object DAT_01071531;
}
void FUN_00c97330()
{
    close_00c97330::DAT_01071531.FUN_008a8440();
}

// @f3 0x00c98950
struct StaticCleanupA138 { void FUN_008a8440(); };
extern StaticCleanupA138 DAT_01071b0d;
void __cdecl FUN_00c98950() { DAT_01071b0d.FUN_008a8440(); }

// @f3 0x00c985a0
namespace f3m_00c985a0 {
namespace register_c985a0 {
void __cdecl FUN_00d89f60();
int __cdecl FUN_00c00d1f(void (__cdecl* cleanup)());
}
void FUN_00c985a0()
{
    register_c985a0::FUN_00c00d1f(register_c985a0::FUN_00d89f60);
}
}   // namespace f3m_00c985a0

// @f3 0x00c98d90
namespace close_00c98d90 {
struct Object { void FUN_008a8440(); };
extern Object DAT_01071c98;
}
void FUN_00c98d90()
{
    close_00c98d90::DAT_01071c98.FUN_008a8440();
}

// @f3 0x00c90f30
namespace f3_00c90f30 {
struct Obj {
    void FUN_008a8440();
};
extern Obj DAT_01070574;
}

void __cdecl FUN_00c90f30() {
    f3_00c90f30::DAT_01070574.FUN_008a8440();
}

// @f3 0x00c8add0
#include <stdlib.h>
namespace f3m_00c8add0 {

void __cdecl FUN_00d878d0();

void __cdecl FUN_00c8add0() {
    atexit(FUN_00d878d0);
}
}   // namespace f3m_00c8add0

// @f3 0x00c99ca0
namespace f3_00c99ca0 {
struct Obj {
    void FUN_008a8440();
};
extern Obj DAT_01071f60;
}

void __cdecl FUN_00c99ca0() {
    f3_00c99ca0::DAT_01071f60.FUN_008a8440();
}

// @f3 0x00c97da0
namespace f3_00c97da0 {
struct Obj {
    void FUN_008a8440();
};
extern Obj DAT_010718b0;
}

void __cdecl FUN_00c97da0() {
    f3_00c97da0::DAT_010718b0.FUN_008a8440();
}

// @f3 0x00c9c240
struct CleanupB_00c9c240 {
    void FUN_008a8440();
};
extern CleanupB_00c9c240 DAT_01072768;
void FUN_00c9c240()
{
    DAT_01072768.FUN_008a8440();
}

// @f3 0x00c9baa0
namespace close_00c9baa0 {
struct Object { void FUN_008a8440(); };
extern Object DAT_01072564;
}
void FUN_00c9baa0()
{
    close_00c9baa0::DAT_01072564.FUN_008a8440();
}

// @f3 0x00c8f0b0
#include <stdlib.h>
namespace f3m_00c8f0b0 {

void __cdecl Destroy_PlaceableWaterGroup_spSkyReflectionCamera();

void __cdecl FUN_00c8f0b0() {
    atexit(Destroy_PlaceableWaterGroup_spSkyReflectionCamera);
}
}   // namespace f3m_00c8f0b0

// @f3 0x00c9aec0
namespace f3_00c9aec0 {
struct Obj {
    void FUN_008a8440();
};
extern Obj DAT_010722fc;
}

void __cdecl FUN_00c9aec0() {
    f3_00c9aec0::DAT_010722fc.FUN_008a8440();
}

// @f3 0x00c8f040
#include <stdlib.h>
namespace f3m_00c8f040 {

void __cdecl Destroy_PlaceableWaterGroup_StaticWorldReflectiveObjects();

void __cdecl FUN_00c8f040() {
    atexit(Destroy_PlaceableWaterGroup_StaticWorldReflectiveObjects);
}
}   // namespace f3m_00c8f040

// @f3 0x00c9c4f0
struct Obj01072810
{
    void FUN_008a8440();
};

extern Obj01072810 DAT_01072810;

void FUN_00c9c4f0()
{
    DAT_01072810.FUN_008a8440();
}

// @f3 0x00c9c8a0
struct Obj010728ac
{
    void FUN_008a8440();
};

extern Obj010728ac DAT_010728ac;

void FUN_00c9c8a0()
{
    DAT_010728ac.FUN_008a8440();
}

// @f3 0x00c9caa0
struct Obj01072924
{
    void FUN_008a8440();
};

extern Obj01072924 DAT_01072924;

void FUN_00c9caa0()
{
    DAT_01072924.FUN_008a8440();
}

// @f3 0x00c9e3d0
struct Obj01072fec
{
    void FUN_008a8440();
};

extern Obj01072fec DAT_01072fec;

void FUN_00c9e3d0()
{
    DAT_01072fec.FUN_008a8440();
}

// @f3 0x00c9eda0
struct Obj0107306c
{
    void FUN_008a8440();
};

extern Obj0107306c DAT_0107306c;

void FUN_00c9eda0()
{
    DAT_0107306c.FUN_008a8440();
}

// @f3 0x00c9efa0
struct Obj010730dc
{
    void FUN_008a8440();
};

extern Obj010730dc DAT_010730dc;

void FUN_00c9efa0()
{
    DAT_010730dc.FUN_008a8440();
}

// @f3 0x00c9f2d0
struct Obj01073168
{
    void FUN_008a8440();
};

extern Obj01073168 DAT_01073168;

void FUN_00c9f2d0()
{
    DAT_01073168.FUN_008a8440();
}

// @f3 0x00c9f720
struct Obj010731cc
{
    void FUN_008a8440();
};

extern Obj010731cc DAT_010731cc;

void FUN_00c9f720()
{
    DAT_010731cc.FUN_008a8440();
}

// @f3 0x00c82890
struct Obj0106c6dc
{
    void FUN_008a8440();
};

extern Obj0106c6dc DAT_0106c6dc;

void FUN_00c82890()
{
    DAT_0106c6dc.FUN_008a8440();
}

// @f3 0x00c83100
struct Obj0106c740
{
    void FUN_008a8440();
};

extern Obj0106c740 DAT_0106c740;

void FUN_00c83100()
{
    DAT_0106c740.FUN_008a8440();
}

// @f3 0x00c832d0
#include <stdlib.h>
namespace f3m_00c832d0 {

namespace f3m_00c832d0 {

void __cdecl FUN_00d86790();

void __cdecl FUN_00c832d0()
{
    atexit(FUN_00d86790);
}

}
}   // namespace f3m_00c832d0

// @f3 0x00c89ed0
#include <stdlib.h>
namespace f3m_00c89ed0 {

namespace f3m_00c89ed0 {

void __cdecl Destroy_TESDescription_cDescription();

void __cdecl FUN_00c89ed0()
{
    atexit(Destroy_TESDescription_cDescription);
}

}
}   // namespace f3m_00c89ed0

// @f3 0x00c8adc0
#include <stdlib.h>
namespace f3m_00c8adc0 {

namespace f3m_00c8adc0 {

void __cdecl FUN_00d878c0();

void __cdecl FUN_00c8adc0()
{
    atexit(FUN_00d878c0);
}

}
}   // namespace f3m_00c8adc0

// @f3 0x00c8ae20
#include <stdlib.h>
namespace f3m_00c8ae20 {

namespace f3m_00c8ae20 {

void __cdecl FUN_00d878f0();

void __cdecl FUN_00c8ae20()
{
    atexit(FUN_00d878f0);
}

}
}   // namespace f3m_00c8ae20

// @f3 0x00c8ae30
#include <stdlib.h>
namespace f3m_00c8ae30 {

namespace f3m_00c8ae30 {

void __cdecl FUN_00d87930();

void __cdecl FUN_00c8ae30()
{
    atexit(FUN_00d87930);
}

}
}   // namespace f3m_00c8ae30

// @f3 0x00c8d9f0
#include <stdlib.h>
namespace f3m_00c8d9f0 {

namespace f3m_00c8d9f0 {

void __cdecl FUN_00d87e10();

void __cdecl FUN_00c8d9f0()
{
    atexit(FUN_00d87e10);
}

}
}   // namespace f3m_00c8d9f0

// @f3 0x00c8daf0
#include <stdlib.h>
namespace f3m_00c8daf0 {

namespace f3m_00c8daf0 {

void __cdecl FUN_00d886b0();

void __cdecl FUN_00c8daf0()
{
    atexit(FUN_00d886b0);
}

}
}   // namespace f3m_00c8daf0

// @f3 0x00c8db00
#include <stdlib.h>
namespace f3m_00c8db00 {

namespace f3m_00c8db00 {

void __cdecl FUN_00d886e0();

void __cdecl FUN_00c8db00()
{
    atexit(FUN_00d886e0);
}

}
}   // namespace f3m_00c8db00

// @f3 0x00c8ee70
#include <stdlib.h>
namespace f3m_00c8ee70 {

namespace f3m_00c8ee70 {

void __cdecl FUN_00d88980();

// pdb: `dynamic initializer for 'TimerRenderWater'' | TESWater1.obj | tesv_win, objrun, medium
void __cdecl Init_TimerRenderWater()
{
    atexit(FUN_00d88980);
}

}
}   // namespace f3m_00c8ee70

// @f3 0x00c8f010
#include <stdlib.h>
namespace f3m_00c8f010 {

namespace f3m_00c8f010 {

void __cdecl Destroy_PlaceableWaterGroup_spDepthMap();

void __cdecl FUN_00c8f010()
{
    atexit(Destroy_PlaceableWaterGroup_spDepthMap);
}

}
}   // namespace f3m_00c8f010

// @f3 0x00c8f020
#include <stdlib.h>
namespace f3m_00c8f020 {

namespace f3m_00c8f020 {

void __cdecl Destroy_PlaceableWaterGroup_spWorldReflectionMap();

void __cdecl FUN_00c8f020()
{
    atexit(Destroy_PlaceableWaterGroup_spWorldReflectionMap);
}

}
}   // namespace f3m_00c8f020

// @f3 0x00c8f030
#include <stdlib.h>
namespace f3m_00c8f030 {

namespace f3m_00c8f030 {

void __cdecl Destroy_PlaceableWaterGroup_spSkyReflectionMap();

void __cdecl FUN_00c8f030()
{
    atexit(Destroy_PlaceableWaterGroup_spSkyReflectionMap);
}

}
}   // namespace f3m_00c8f030

// @f3 0x00c8f050
#include <stdlib.h>
namespace f3m_00c8f050 {

namespace f3m_00c8f050 {

void __cdecl Destroy_PlaceableWaterGroup_DynamicWorldReflectiveObjects();

void __cdecl FUN_00c8f050()
{
    atexit(Destroy_PlaceableWaterGroup_DynamicWorldReflectiveObjects);
}

}
}   // namespace f3m_00c8f050

// @f3 0x00c8f060
#include <stdlib.h>
namespace f3m_00c8f060 {

namespace f3m_00c8f060 {

void __cdecl Destroy_PlaceableWaterGroup_StaticSkyReflectiveObjects();

void __cdecl FUN_00c8f060()
{
    atexit(Destroy_PlaceableWaterGroup_StaticSkyReflectiveObjects);
}

}
}   // namespace f3m_00c8f060

// @f3 0x00c8f070
#include <stdlib.h>
namespace f3m_00c8f070 {

namespace f3m_00c8f070 {

void __cdecl Destroy_PlaceableWaterGroup_DynamicSkyReflectiveObjects();

void __cdecl FUN_00c8f070()
{
    atexit(Destroy_PlaceableWaterGroup_DynamicSkyReflectiveObjects);
}

}
}   // namespace f3m_00c8f070

// @f3 0x00c8f580
namespace f3m_00c8f580 {

struct Target
{
    void __thiscall FUN_008a8440();
};

extern Target DAT_010700e0;

// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | BGSAddonNode.obj | fnv360_0822_retail, objrun_open, low
void __cdecl FUN_00c8f580()
{
    DAT_010700e0.FUN_008a8440();
}

}

// @f3 0x00c99500
namespace close_00c99500 {
struct Object { void FUN_008a8440(); };
extern Object DAT_01071e28;
}
// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | BGSEntryPoint.obj | fnv360_0721_beta, objrun_open, low
void FUN_00c99500()
{
    close_00c99500::DAT_01071e28.FUN_008a8440();
}

// @f3 0x00c96ef0
namespace f3m_00c96ef0 {
void __cdecl FUN_00d89b60();
void FUN_00c96ef0()
{
    FUN_00c00d1f(FUN_00d89b60);
}
}   // namespace f3m_00c96ef0

// @f3 0x00c974e0
namespace f3m_00c974e0 {
void __cdecl FUN_00d89ce0();
void __cdecl FUN_00c00d1f(void (__cdecl* callback)());
void __cdecl FUN_00c974e0() { FUN_00c00d1f(FUN_00d89ce0); }
}   // namespace f3m_00c974e0

// @f3 0x00c9a250
namespace f3_00c9a250 {
struct Obj {
    void FUN_008a8440();
};
extern Obj DAT_010720a4;
}

void __cdecl FUN_00c9a250() {
    f3_00c9a250::DAT_010720a4.FUN_008a8440();
}

// @f3 0x00c8fa90
struct Obj0107021c
{
    void FUN_008a8440();
};

extern Obj0107021c DAT_0107021c;

void FUN_00c8fa90()
{
    DAT_0107021c.FUN_008a8440();
}

// @f3 0x00c8fcb0
struct Obj01070294
{
    void FUN_008a8440();
};

extern Obj01070294 DAT_01070294;

void FUN_00c8fcb0()
{
    DAT_01070294.FUN_008a8440();
}

// @f3 0x00c8fe60
struct Obj010702f8
{
    void FUN_008a8440();
};

extern Obj010702f8 DAT_010702f8;

void FUN_00c8fe60()
{
    DAT_010702f8.FUN_008a8440();
}

// @f3 0x00c90010
struct Obj01070364
{
    void FUN_008a8440();
};

extern Obj01070364 DAT_01070364;

void FUN_00c90010()
{
    DAT_01070364.FUN_008a8440();
}

// @f3 0x00c901d0
struct Obj010703c8
{
    void FUN_008a8440();
};

extern Obj010703c8 DAT_010703c8;

void FUN_00c901d0()
{
    DAT_010703c8.FUN_008a8440();
}

// @f3 0x00c90860
struct Obj01070430
{
    void FUN_008a8440();
};

extern Obj01070430 DAT_01070430;

void FUN_00c90860()
{
    DAT_01070430.FUN_008a8440();
}

// @f3 0x00c90cc0
struct Obj01070510
{
    void FUN_008a8440();
};

extern Obj01070510 DAT_01070510;

void FUN_00c90cc0()
{
    DAT_01070510.FUN_008a8440();
}

// @f3 0x00c94d60
struct Obj010705ec
{
    void FUN_008a8440();
};

extern Obj010705ec DAT_010705ec;

void FUN_00c94d60()
{
    DAT_010705ec.FUN_008a8440();
}

// @f3 0x00c94f70
struct Obj01070654
{
    void FUN_008a8440();
};

extern Obj01070654 DAT_01070654;

void FUN_00c94f70()
{
    DAT_01070654.FUN_008a8440();
}

// @f3 0x00c953e0
struct Obj010706ee
{
    void FUN_008a8440();
};

extern Obj010706ee DAT_010706ee;

void FUN_00c953e0()
{
    DAT_010706ee.FUN_008a8440();
}

// @f3 0x00c95780
struct Obj01070830
{
    void FUN_008a8440();
};

extern Obj01070830 DAT_01070830;

void FUN_00c95780()
{
    DAT_01070830.FUN_008a8440();
}

// @f3 0x00c95930
struct Obj010708a0
{
    void FUN_008a8440();
};

extern Obj010708a0 DAT_010708a0;

void FUN_00c95930()
{
    DAT_010708a0.FUN_008a8440();
}

// @f3 0x00c95de0
struct Obj0107090c
{
    void FUN_008a8440();
};

extern Obj0107090c DAT_0107090c;

void FUN_00c95de0()
{
    DAT_0107090c.FUN_008a8440();
}

// @f3 0x00c95f90
struct Obj01070978
{
    void FUN_008a8440();
};

extern Obj01070978 DAT_01070978;

void FUN_00c95f90()
{
    DAT_01070978.FUN_008a8440();
}

// @f3 0x00c96140
struct Obj0107099d
{
    void FUN_008a8440();
};

extern Obj0107099d DAT_0107099d;

void FUN_00c96140()
{
    DAT_0107099d.FUN_008a8440();
}

// @f3 0x00c96500
struct Obj01070a90
{
    void FUN_008a8440();
};

extern Obj01070a90 DAT_01070a90;

void FUN_00c96500()
{
    DAT_01070a90.FUN_008a8440();
}

// @f3 0x00c96a10
struct Obj01070ba8
{
    void FUN_008a8440();
};

extern Obj01070ba8 DAT_01070ba8;

void FUN_00c96a10()
{
    DAT_01070ba8.FUN_008a8440();
}

// @f3 0x00c96d10
struct Obj01071380
{
    void FUN_008a8440();
};

extern Obj01071380 DAT_01071380;

// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | TESImageSpaceModifier.obj | fnv360_0822_retail, objrun_open, low
void FUN_00c96d10()
{
    DAT_01071380.FUN_008a8440();
}

// @f3 0x00c96ee0
struct Obj010714e0
{
    void FUN_008a8440();
};

extern Obj010714e0 DAT_010714e0;

void FUN_00c96ee0()
{
    DAT_010714e0.FUN_008a8440();
}

// @f3 0x00c97710
struct Obj0107172c
{
    void FUN_008a8440();
};

extern Obj0107172c DAT_0107172c;

void FUN_00c97710()
{
    DAT_0107172c.FUN_008a8440();
}

// @f3 0x00c97a40
struct Obj01071820
{
    void FUN_008a8440();
};

extern Obj01071820 DAT_01071820;

void FUN_00c97a40()
{
    DAT_01071820.FUN_008a8440();
}

// @f3 0x00c981f0
struct Obj010719f8
{
    void FUN_008a8440();
};

extern Obj010719f8 DAT_010719f8;

void FUN_00c981f0()
{
    DAT_010719f8.FUN_008a8440();
}

// @f3 0x00c987a0
struct Obj01071ab4
{
    void FUN_008a8440();
};

extern Obj01071ab4 DAT_01071ab4;

void FUN_00c987a0()
{
    DAT_01071ab4.FUN_008a8440();
}

// @f3 0x00c98b50
struct Obj01071bf8
{
    void FUN_008a8440();
};

extern Obj01071bf8 DAT_01071bf8;

void FUN_00c98b50()
{
    DAT_01071bf8.FUN_008a8440();
}

// @f3 0x00c98f40
struct Obj01071d00
{
    void FUN_008a8440();
};

extern Obj01071d00 DAT_01071d00;

void FUN_00c98f40()
{
    DAT_01071d00.FUN_008a8440();
}

// @f3 0x00c990f0
struct Obj01071d74
{
    void FUN_008a8440();
};

extern Obj01071d74 DAT_01071d74;

void FUN_00c990f0()
{
    DAT_01071d74.FUN_008a8440();
}

// @f3 0x00c99af0
struct Obj01071efc
{
    void FUN_008a8440();
};

extern Obj01071efc DAT_01071efc;

void FUN_00c99af0()
{
    DAT_01071efc.FUN_008a8440();
}

// @f3 0x00c99e50
struct Obj01071fc4
{
    void FUN_008a8440();
};

extern Obj01071fc4 DAT_01071fc4;

void FUN_00c99e50()
{
    DAT_01071fc4.FUN_008a8440();
}

// @f3 0x00c9a0a0
struct Obj01072040
{
    void FUN_008a8440();
};

extern Obj01072040 DAT_01072040;

void FUN_00c9a0a0()
{
    DAT_01072040.FUN_008a8440();
}

// @f3 0x00c9a820
struct Obj0107219c
{
    void FUN_008a8440();
};

extern Obj0107219c DAT_0107219c;

void FUN_00c9a820()
{
    DAT_0107219c.FUN_008a8440();
}

// @f3 0x00c9a9d0
struct Obj010721c1
{
    void FUN_008a8440();
};

extern Obj010721c1 DAT_010721c1;

void FUN_00c9a9d0()
{
    DAT_010721c1.FUN_008a8440();
}

// @f3 0x00c9ab80
struct Obj01072280
{
    void FUN_008a8440();
};

extern Obj01072280 DAT_01072280;

void FUN_00c9ab80()
{
    DAT_01072280.FUN_008a8440();
}

// @f3 0x00c9b250
struct Obj010723d4
{
    void FUN_008a8440();
};

extern Obj010723d4 DAT_010723d4;

void FUN_00c9b250()
{
    DAT_010723d4.FUN_008a8440();
}

// @f3 0x00c9b2b0
struct Obj01072448
{
    void FUN_007fbee0();
};

extern Obj01072448 DAT_01072448;

// pdb: `dynamic initializer for 'NiParticleSDMObject'' | Main.obj | tesv_win, objopen_prop, low
void FUN_00c9b2b0()
{
    DAT_01072448.FUN_007fbee0();
}

// @f3 0x00c9b410
struct Obj01072449
{
    void FUN_008a8440();
};

extern Obj01072449 DAT_01072449;

void FUN_00c9b410()
{
    DAT_01072449.FUN_008a8440();
}

// @f3 0x00c9b640
struct Obj010724dc
{
    void FUN_008a8440();
};

extern Obj010724dc DAT_010724dc;

void FUN_00c9b640()
{
    DAT_010724dc.FUN_008a8440();
}

// @f3 0x00c9bc70
struct Obj01072680
{
    void FUN_008a8440();
};

extern Obj01072680 DAT_01072680;

void FUN_00c9bc70()
{
    DAT_01072680.FUN_008a8440();
}

// @f3 0x00c9c040
struct Obj010726ec
{
    void FUN_008a8440();
};

extern Obj010726ec DAT_010726ec;

void FUN_00c9c040()
{
    DAT_010726ec.FUN_008a8440();
}

// @f3 0x00c8f0a0
#include <stdlib.h>
namespace f3m_00c8f0a0 {
void Destroy_PlaceableWaterGroup_spWorldReflectionCamera();
void FUN_00c8f0a0() { atexit(Destroy_PlaceableWaterGroup_spWorldReflectionCamera); }
}   // namespace f3m_00c8f0a0

// @f3 0x00c98be0
namespace f3m_00c98be0 {
void __cdecl Destroy_Script_ReferencesToFadeDisable();
void __cdecl FUN_00c00d1f(void (__cdecl* callback)());
void __cdecl FUN_00c98be0() { FUN_00c00d1f(Destroy_Script_ReferencesToFadeDisable); }
}   // namespace f3m_00c98be0

// @f3 0x00c9cab0
#include <stdlib.h>
namespace f3m_00c9cab0 {

void __cdecl FUN_00d8a380();

void __cdecl FUN_00c9cab0() {
    atexit(FUN_00d8a380);
}
}   // namespace f3m_00c9cab0

// @f3 0x00c97520
#include <stdlib.h>
namespace f3m_00c97520 {

void __cdecl FUN_00d89c90();

void __cdecl FUN_00c97520() {
    atexit(FUN_00d89c90);
}
}   // namespace f3m_00c97520

// @f3 0x00c8f5f0
#include <stdlib.h>
namespace f3m_00c8f5f0 {

void __cdecl Destroy_TESRegionDataLandscape_spDefaultEmptyMaskTextureProp();

void __cdecl FUN_00c8f5f0() {
    atexit(Destroy_TESRegionDataLandscape_spDefaultEmptyMaskTextureProp);
}
}   // namespace f3m_00c8f5f0

// @f3 0x00c98bb0
#include <stdlib.h>
namespace f3m_00c98bb0 {

void __cdecl Destroy_Script_ReferencesToDisable();

void __cdecl FUN_00c98bb0() {
    atexit(Destroy_Script_ReferencesToDisable);
}
}   // namespace f3m_00c98bb0

// @f3 0x00c8f080
#include <stdlib.h>
namespace f3m_00c8f080 {

void __cdecl Destroy_PlaceableWaterGroup_spWorldReflectionSorter();

void __cdecl FUN_00c8f080() {
    atexit(Destroy_PlaceableWaterGroup_spWorldReflectionSorter);
}
}   // namespace f3m_00c8f080

// @f3 0x00c8f0c0
#include <stdlib.h>
namespace f3m_00c8f0c0 {

void __cdecl FUN_00d88b70();

void __cdecl FUN_00c8f0c0() {
    atexit(FUN_00d88b70);
}
}   // namespace f3m_00c8f0c0

// @f3 0x00c97500
#include <stdlib.h>
namespace f3m_00c97500 {

void __cdecl FUN_00d89c80();

void __cdecl FUN_00c97500() {
    atexit(FUN_00d89c80);
}
}   // namespace f3m_00c97500

// @f3 0x00c8f090
#include <stdlib.h>
namespace f3m_00c8f090 {

void __cdecl Destroy_PlaceableWaterGroup_spSkyReflectionSorter();

void __cdecl FUN_00c8f090() {
    atexit(Destroy_PlaceableWaterGroup_spSkyReflectionSorter);
}
}   // namespace f3m_00c8f090

// @f3 0x00c8f170
#include <stdlib.h>
namespace f3m_00c8f170 {

void __cdecl FUN_00d88dd0();

void __cdecl FUN_00c8f170() {
    atexit(FUN_00d88dd0);
}
}   // namespace f3m_00c8f170

// @f3 0x00c83520
namespace Thunk_00c83520
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106c7e8;

void FUN_00c83520()
{
    DAT_0106c7e8.FUN_008a8440();
}
}

// @f3 0x00c83a70
namespace Thunk_00c83a70
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106c8b8;

void FUN_00c83a70()
{
    DAT_0106c8b8.FUN_008a8440();
}
}

// @f3 0x00c84d00
namespace Thunk_00c84d00
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106c91c;

void FUN_00c84d00()
{
    DAT_0106c91c.FUN_008a8440();
}
}

// @f3 0x00c84f50
namespace Thunk_00c84f50
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106c9d0;

void FUN_00c84f50()
{
    DAT_0106c9d0.FUN_008a8440();
}
}

// @f3 0x00c85110
namespace Thunk_00c85110
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106ca34;

void FUN_00c85110()
{
    DAT_0106ca34.FUN_008a8440();
}
}

// @f3 0x00c85a10
namespace Thunk_00c85a10
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106cac8;

void FUN_00c85a10()
{
    DAT_0106cac8.FUN_008a8440();
}
}

// @f3 0x00c85c20
namespace Thunk_00c85c20
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106ccc8;

void FUN_00c85c20()
{
    DAT_0106ccc8.FUN_008a8440();
}
}

// @f3 0x00c85c30
namespace Thunk_00c85c30
{
struct Owner
{
    void FUN_00abab70();
};

extern Owner DAT_0106cafe;

void FUN_00c85c30()
{
    DAT_0106cafe.FUN_00abab70();
}
}

// @f3 0x00c869b0
namespace Thunk_00c869b0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106cf94;

void FUN_00c869b0()
{
    DAT_0106cf94.FUN_008a8440();
}
}

// @f3 0x00c86bf0
namespace Thunk_00c86bf0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106da18;

void FUN_00c86bf0()
{
    DAT_0106da18.FUN_008a8440();
}
}

// @f3 0x00c86df0
namespace Thunk_00c86df0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106da90;

void FUN_00c86df0()
{
    DAT_0106da90.FUN_008a8440();
}
}

// @f3 0x00c86fc0
namespace Thunk_00c86fc0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106daf4;

void FUN_00c86fc0()
{
    DAT_0106daf4.FUN_008a8440();
}
}

// @f3 0x00c871e0
namespace Thunk_00c871e0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106db6c;

void FUN_00c871e0()
{
    DAT_0106db6c.FUN_008a8440();
}
}

// @f3 0x00c89910
namespace Thunk_00c89910
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106dbb5;

void FUN_00c89910()
{
    DAT_0106dbb5.FUN_008a8440();
}
}

// @f3 0x00c89d10
namespace Thunk_00c89d10
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106dc78;

void FUN_00c89d10()
{
    DAT_0106dc78.FUN_008a8440();
}
}

// @f3 0x00c89ec0
namespace Thunk_00c89ec0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106dcdc;

void FUN_00c89ec0()
{
    DAT_0106dcdc.FUN_008a8440();
}
}

// @f3 0x00c8a360
namespace Thunk_00c8a360
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106ddec;

void FUN_00c8a360()
{
    DAT_0106ddec.FUN_008a8440();
}
}

// @f3 0x00c8a8f0
namespace Thunk_00c8a8f0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106dfe8;

void FUN_00c8a8f0()
{
    DAT_0106dfe8.FUN_008a8440();
}
}

// @f3 0x00c8adb0
namespace Thunk_00c8adb0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106e298;

void FUN_00c8adb0()
{
    DAT_0106e298.FUN_008a8440();
}
}

// @f3 0x00c8b830
namespace Thunk_00c8b830
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106e30d;

// pdb: `dynamic initializer for 'NiAnimationSDMObject'' | Defines.obj | fnv360_0822_retail, objrun_open, low
void FUN_00c8b830()
{
    DAT_0106e30d.FUN_008a8440();
}
}

// @f3 0x00c8bb80
namespace Thunk_00c8bb80
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106e914;

void FUN_00c8bb80()
{
    DAT_0106e914.FUN_008a8440();
}
}

// @f3 0x00c8be40
namespace Thunk_00c8be40
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106ea04;

void FUN_00c8be40()
{
    DAT_0106ea04.FUN_008a8440();
}
}

// @f3 0x00c8c010
namespace Thunk_00c8c010
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106ea70;

void FUN_00c8c010()
{
    DAT_0106ea70.FUN_008a8440();
}
}

// @f3 0x00c8c320
namespace Thunk_00c8c320
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106f4c4;

void FUN_00c8c320()
{
    DAT_0106f4c4.FUN_008a8440();
}
}

// @f3 0x00c8c520
namespace Thunk_00c8c520
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106f625;

void FUN_00c8c520()
{
    DAT_0106f625.FUN_008a8440();
}
}

// @f3 0x00c8eaf0
namespace Thunk_00c8eaf0
{
struct Owner
{
    void FUN_008a8440();
};

extern Owner DAT_0106fe61;

void FUN_00c8eaf0()
{
    DAT_0106fe61.FUN_008a8440();
}
}

// @f3 0x00c8f5e0
#include <stdlib.h>
namespace f3m_00c8f5e0 {
namespace f3m_00c8f5e0 {
void __cdecl FUN_00d88de0();
}
void __cdecl FUN_00c8f5e0()
{
    atexit(f3m_00c8f5e0::FUN_00d88de0);
}
}   // namespace f3m_00c8f5e0

// @f3 0x00c90020
#include <stdlib.h>
namespace f3m_00c90020 {
namespace f3m_00c90020 {
void __cdecl Destroy_BGSTalkingActivator_RadioStationList();
}
void __cdecl FUN_00c90020()
{
    atexit(f3m_00c90020::Destroy_BGSTalkingActivator_RadioStationList);
}
}   // namespace f3m_00c90020

// @f3 0x00c98bc0
#include <stdlib.h>
namespace f3m_00c98bc0 {
namespace f3m_00c98bc0 {
void __cdecl Destroy_Script_ReferencesToEnable();
}
void __cdecl FUN_00c98bc0()
{
    atexit(f3m_00c98bc0::Destroy_Script_ReferencesToEnable);
}
}   // namespace f3m_00c98bc0

// @f3 0x00c98bd0
#include <stdlib.h>
namespace f3m_00c98bd0 {
namespace f3m_00c98bd0 {
void __cdecl Destroy_Script_ReferencesToDelete();
}
void __cdecl FUN_00c98bd0()
{
    atexit(f3m_00c98bd0::Destroy_Script_ReferencesToDelete);
}
}   // namespace f3m_00c98bd0

// @f3 0x00c9ab90
#include <stdlib.h>
namespace f3m_00c9ab90 {
namespace f3m_00c9ab90 {
void __cdecl FUN_00d8a0a0();
}
void __cdecl FUN_00c9ab90()
{
    atexit(f3m_00c9ab90::FUN_00d8a0a0);
}
}   // namespace f3m_00c9ab90

// @f3 0x00c9b0a0
#include <stdlib.h>
namespace f3m_00c9b0a0 {
namespace f3m_00c9b0a0 {
void __cdecl FUN_00d8a100();
}
void __cdecl FUN_00c9b0a0()
{
    atexit(f3m_00c9b0a0::FUN_00d8a100);
}
}   // namespace f3m_00c9b0a0

// @f3 0x00c9bab0
#include <stdlib.h>
namespace f3m_00c9bab0 {
namespace f3m_00c9bab0 {
void __cdecl FUN_00d8a1f0();
}
void __cdecl FUN_00c9bab0()
{
    atexit(f3m_00c9bab0::FUN_00d8a1f0);
}
}   // namespace f3m_00c9bab0

// @f3 0x00c9bac0
#include <stdlib.h>
namespace f3m_00c9bac0 {
namespace f3m_00c9bac0 {
void __cdecl FUN_00d8a230();
}
void __cdecl FUN_00c9bac0()
{
    atexit(f3m_00c9bac0::FUN_00d8a230);
}
}   // namespace f3m_00c9bac0

// @f3 0x00c9be90
#include <stdlib.h>
namespace f3m_00c9be90 {
namespace f3m_00c9be90 {
void __cdecl FUN_00d8a290();
}
void __cdecl FUN_00c9be90()
{
    atexit(f3m_00c9be90::FUN_00d8a290);
}
}   // namespace f3m_00c9be90

// @f3 0x00c9cc60
struct StaticObject_c9cc60 {
    void FUN_008a8440();
};
extern StaticObject_c9cc60 DAT_01072988;

// Runs at program exit: cleans up the file-level object at DAT_01072988.
void __cdecl FUN_00c9cc60() {
    DAT_01072988.FUN_008a8440();
}

// @f3 0x00c9ce10
struct StaticObject_c9ce10 {
    void FUN_008a8440();
};
extern StaticObject_c9ce10 DAT_010729ec;

// Runs at program exit: cleans up the file-level object at DAT_010729ec.
void __cdecl FUN_00c9ce10() {
    DAT_010729ec.FUN_008a8440();
}

// @f3 0x00c9cfc0
struct StaticObject_c9cfc0 {
    void FUN_008a8440();
};
extern StaticObject_c9cfc0 DAT_01072a60;

// Runs at program exit: cleans up the file-level object at DAT_01072a60.
void __cdecl FUN_00c9cfc0() {
    DAT_01072a60.FUN_008a8440();
}

// @f3 0x00c9de60
struct StaticObject_c9de60 {
    void FUN_008a8440();
};
extern StaticObject_c9de60 DAT_01072ea4;

// Runs at program exit: cleans up the file-level object at DAT_01072ea4.
void __cdecl FUN_00c9de60() {
    DAT_01072ea4.FUN_008a8440();
}

// @f3 0x00c9e070
struct StaticObject_c9e070 {
    void FUN_008a8440();
};
extern StaticObject_c9e070 DAT_01072f0c;

// Runs at program exit: cleans up the file-level object at DAT_01072f0c.
void __cdecl FUN_00c9e070() {
    DAT_01072f0c.FUN_008a8440();
}

// @f3 0x00c9d1d0
// candidate FUN_00c9d1d0 (10B) — cleanup thunk, pack idiom copied verbatim (lesson 25)
namespace f3m_00c9d1d0 {

struct Cleanup9d1d0 { void FUN_008a8440(); };
extern Cleanup9d1d0 DAT_01072b00;

}

void FUN_00c9d1d0() {
    f3m_00c9d1d0::DAT_01072b00.FUN_008a8440();
}
