#include "f3_common.h"
// src/bsshader/bsshaderutil_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// with declarations corrected to what the original code does (bsshaderutil_decls.h: virtual void vfn_48() = 0; -> virtual void vfn_48(void* a, void* b, int c) =; bsshaderutil_decls.h: virtual void Unk_2A() = 0; virtual void Un -> virtual void Unk_2A() = 0; virtual void Un). Move the function to its real unit once
// that unit declares it this way.

#include "bsshaderutil_decls_decl_bsshaderutil.h"
class NiRefObject
{
  public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    unsigned int m_uiRefCount;
    void IncRefCount()
    {
        InterlockedIncrement((volatile long*)&m_uiRefCount);
    }
    void DecRefCount()
    {
        if (InterlockedDecrement((volatile long*)&m_uiRefCount) == 0)
            DeleteThis();
    }
};
extern NiPointer<NiRefObject> g_spCurrentAccumulator;
void FUN_00b54b10(BSShaderAccumulator* accumulator);

extern __declspec(thread) int DAT_012722bc;
struct AccumulatorContext
{
    int unk00, unk04;
    NiRefObject* object;
    void BSSimpleList_RemoveAll(NiRefObject*);
};
extern AccumulatorContext* DAT_011f4748;
struct NiNodeHolder
{
    NiRefObject* value;
    NiNodeHolder(NiRefObject* p) : value(p)
    {
        if (value)
            value->IncRefCount();
    }
    ~NiNodeHolder();
};
void FUN_00b54ac0(NiRefObject*);
// @fnv 0x00b6bee0
// pdb: BSShaderUtil::AccumulateScene | BSShaderUtil.obj | fnv360_0822_retail, call_gap, medium
// pdb params: apCamera, apScene, aCuller
void FUN_00b6bee0(void* first, void* second, BSShaderAccumulator* accumulator)
{
    if (DAT_011f4748 && first && second)
    {
        if (!DAT_012722bc)
        {
            NiNodeHolder guard(DAT_011f4748->object);
            DAT_011f4748->BSSimpleList_RemoveAll(accumulator->texture);
        }
        FUN_00b54ac0(accumulator->texture);
        accumulator->vfn_48(first, second, 0);
    }
}
