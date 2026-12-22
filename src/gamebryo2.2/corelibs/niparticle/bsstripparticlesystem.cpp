#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/bsstripparticlesystem.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/bsstripparticlesystem.cpp)

void* g_01202560;

struct NiRenderer
{
    void* _vt;
    char _pad0[508];
    int m_iRendererState;
    char _pad1[4];
    bool m_bRendererFlagA;
};
struct FUN_00a80610_shell
{
    void __thiscall NiGeometry_RenderImmediate(NiRenderer*);
    void __thiscall BSStripParticleSystem_RenderImmediate(NiRenderer*);
};
// @fnv 0x00c25730
// name: inferred, medium confidence: BSStripParticleSystem::RenderImmediate
void __thiscall FUN_00a80610_shell::BSStripParticleSystem_RenderImmediate(NiRenderer* apkRenderer)
{
    this->NiGeometry_RenderImmediate(apkRenderer);
    NiRenderer* pkRenderer = apkRenderer;
    if ((pkRenderer->m_iRendererState == 1 || pkRenderer->m_iRendererState == 2) && pkRenderer->m_bRendererFlagA == 1)
        ((void(__thiscall*)(NiRenderer*, FUN_00a80610_shell*))(*(void***)pkRenderer)[112])(pkRenderer, this);
}

extern "C" void* __cdecl NiMemObject_OperatorNew(unsigned int size);
extern unsigned int UNK_010be35c;
struct ParticleSystem
{
    unsigned int* vtable;
    void __thiscall FUN_00c1b5c0();
};
struct ParticleOwner
{
    void __thiscall NiParticleSystem_CopyMembers(ParticleSystem* object, unsigned int flags);
    ParticleSystem* __thiscall CreateParticleSystem(unsigned int flags);
};
// Allocates a 0x110-byte ParticleSystem, initialises it and its vtable, passes it to NiParticleSystem_CopyMembers with flags, and returns it.
// @fnv 0x00c257d0
// pdb: BSStripParticleSystem::CreateClone | BSStripParticleSystem.obj | fnv360_0822_retail via fnv_pc_unpacked, bridge_fnvpc, low
// pdb params: kCloning
ParticleSystem* ParticleOwner::CreateParticleSystem(unsigned int flags)
{
    ParticleSystem* object = static_cast<ParticleSystem*>(NiMemObject_OperatorNew(0x110));
    if (object)
    {
        object->FUN_00c1b5c0();
        object->vtable = &UNK_010be35c;
    }
    else
    {
        object = 0;
    }
    this->NiParticleSystem_CopyMembers(object, flags);
    return object;
}

void __cdecl NiAmbientLight_LinkObject();
// @fnv 0x00c21940
// pdb: NiSpotLight::LinkObject | NiSpotLight.obj | fnv360_0822_retail, objrun_prop + bridge(vtable|objrun_prop) + skyrim(objrun), high
void __cdecl NiSpotLight_LinkObject()
{
    NiAmbientLight_LinkObject();
}

struct NiCullingProcess
{
    void* p;
};
struct NiGeometry
{
    void __thiscall OnVisible(NiCullingProcess&);
};
struct FUN_00c256f0_cls : NiGeometry
{
    void __thiscall FUN_00c256f0(NiCullingProcess&);
};
// @fnv 0x00c256f0
// Only jumps to 0x00824ed0.
void __thiscall FUN_00c256f0_cls::FUN_00c256f0(NiCullingProcess& a)
{
    NiGeometry::OnVisible(a);
}

void __cdecl NiLines_LoadBinary();
// @fnv 0x00c25700
// pdb: NiParticleMeshes::LoadBinary | NiParticleMeshes.obj | fnv360_0822_retail, caller_sim, low
// pdb params: kStream
void __cdecl FUN_00c25700()
{
    NiLines_LoadBinary();
}

extern "C" void __cdecl LoadModifiers();
// @fnv 0x00c25710
// pdb: NiParticleMeshes::SaveBinary | NiParticleMeshes.obj | fnv360_0822_retail, caller_sim, low
// pdb params: kStream
void __cdecl FUN_00c25710()
{
    LoadModifiers();
}

void __cdecl NiLines_IsEqual();
// @fnv 0x00c25720
// pdb: NiParticleMeshes::IsEqual | NiParticleMeshes.obj | fnv360_0822_retail, caller_sim, high
// pdb params: pkObject
void __cdecl NiParticleMeshes_IsEqual()
{
    NiLines_IsEqual();
}

extern void NiAmbientLight_RegisterStreamables();

// @fnv 0x00c21950
// pdb: NiSpotLight::RegisterStreamables | NiSpotLight.obj | fnv360_0822_retail, caller_sim + bridge(vtable|caller_sim) + skyrim(objrun), high
void NiSpotLight_RegisterStreamables()
{
    NiAmbientLight_RegisterStreamables();
}
