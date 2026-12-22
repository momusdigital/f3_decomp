#include "f3_common.h"
// src/gamebryo2.2/corelibs/niparticle/nipsysairfieldspreadctlr.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/niparticle/nipsysairfieldspreadctlr.cpp)

extern int DAT_012027a0;
void __stdcall NiTimeController_GetViewerStrings(void* p);
void* __cdecl NiGetViewerString_2(int v);

struct ObjHdr
{
    int unk0;
    int unk4;
    unsigned short unk8;
    unsigned short unkA;
    unsigned short unkC;
    unsigned short unkE;
    void NiTArray_SetSize(int v);
    void NiTArray_SetAt_4(unsigned int count, void** out);
};

// Calls NiTimeController_GetViewerStrings on p, gets a value from NiGetViewerString_2, grows the buffer if unkA >= unk8, then stores the value at index unkA via NiTArray_SetAt_4.
// @fnv 0x00c2f490
// pdb: NiPSysResetOnLoopCtlr::GetViewerStrings | NiPSysResetOnLoopCtlr.obj | fnv360_0822_retail, objrun_prop, low
// pdb params: pkStrings
void __stdcall AppendElement(ObjHdr* apObj)
{
    ObjHdr* pObj = apObj;
    NiTimeController_GetViewerStrings(pObj);
    void* pValue = NiGetViewerString_2(DAT_012027a0);
    unsigned int count = pObj->unkA;
    if (count >= pObj->unk8)
    {
        pObj->NiTArray_SetSize((int)(pObj->unkE + count));
    }
    pObj->NiTArray_SetAt_4(count, &pValue);
}
