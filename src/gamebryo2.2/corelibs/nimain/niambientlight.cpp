#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/niambientlight.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/niambientlight.cpp)

struct S00
{
    void BSFaceGenNiNode_Destructor();
    void* DestroyIfFlagged(unsigned int);
};
void __cdecl _delete(void*, unsigned int);
// Calls BSFaceGenNiNode_Destructor, then if flags has bit 1 set deletes this with size 0xF0, and returns this.
// @fnv 0x00a9b3a0
// pdb: BSFaceGenNiNode::`scalar deleting destructor' | BSFaceGenNiNode.obj | fnv360_0822_retail, vtable_prefix, high
void* S00::DestroyIfFlagged(unsigned int flags)
{
    BSFaceGenNiNode_Destructor();
    if (flags & 1)
        _delete(this, 0xF0);
    return this;
}

struct StrArr
{
    char _0[8];
    unsigned short m_usMax;
    unsigned short m_usSize;
    char _c[2];
    unsigned short m_usGrow;
    void SetSize(unsigned int);
    void SetAt(unsigned int, char*&);
};
void __stdcall AppendEffectProperties(StrArr*);
char* __cdecl NiGetViewerString_4(void const*);
extern void const* const g_011f5f6c;
// Appends the string returned by NiGetViewerString_4(g_011f5f6c) to the StrArr, growing it via SetSize when the size reaches the max.
// @fnv 0x00a9b430
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiPoint3InterpController::GetViewerStrings | NiPoint3InterpController.obj | fnv360_0822_retail, objrun_prop, low
// pdb params: pkStrings
void __stdcall NiPoint3InterpController_GetViewerStrings(StrArr* pStrArr)
{
    AppendEffectProperties(pStrArr);
    char* pkString = NiGetViewerString_4(g_011f5f6c);
    unsigned int uiIndex = pStrArr->m_usSize;
    if (uiIndex >= pStrArr->m_usMax)
    {
        pStrArr->SetSize(uiIndex + pStrArr->m_usGrow);
    }
    pStrArr->SetAt(uiIndex, pkString);
}

void __cdecl MagicHitEffect_InitLoadGame();

// @fnv 0x00a75c00
// pdb: MagicShaderHitEffect::InitLoadGame | MagicShaderHitEffect.obj | fnv360_0822_retail, vtable, medium
// pdb params: apLoadGameBuffer
void __cdecl MagicShaderHitEffect_InitLoadGame()
{
    MagicHitEffect_InitLoadGame();
}

class CloningProcessA9B3;

class TESObjectDoorController
{
  public:
    static void* operator new(unsigned int n);
};

class FUN_00a71f60
{
  public:
    FUN_00a71f60() throw();
    virtual ~FUN_00a71f60() throw();
    char unk004[0x99];
    bool m_b9d;
    char unk09e[0x52];
};

class CloneA9B3 : public FUN_00a71f60
{
  public:
    CloneA9B3() throw()
    {
        m_b9d = false;
    }
    virtual ~CloneA9B3() throw();

    static void* operator new(unsigned int n)
    {
        return TESObjectDoorController::operator new(n);
    }

    void FUN_00a71ec0(CloneA9B3* dest, CloningProcessA9B3& cloning);
    CloneA9B3* NiAmbientLight_CreateClone(CloningProcessA9B3& cloning);
};

// Allocates a new CloneA9B3, calls FUN_00a71ec0 with the instance and cloning argument, then returns it.
// @fnv 0x00a9b3d0
// pdb: NiAmbientLight::CreateClone | NiAmbientLight.obj | fnv360_1110_retail, objrun, medium
// pdb params: kCloning
CloneA9B3* CloneA9B3::NiAmbientLight_CreateClone(CloningProcessA9B3& cloning)
{
    CloneA9B3* p = new CloneA9B3;
    FUN_00a71ec0(p, cloning);
    return p;
}
