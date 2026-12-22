// src/f3staging/f3blk_00c20000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x00c22390
extern char* g_dat_0117a5e8;
namespace f3m_00c22390 {

class T {
public:
    void NiTArray_SetSize_4(int);
    void NiTArray_SetAt_5(int, char**);
};

extern "C" void __stdcall NiObject_GetViewerStrings(void*);
extern "C" char* __cdecl NiGetViewerString_3(char*);

// pdb: NiRenderTargetGroup::GetViewerStrings | NiRenderTargetGroup.obj | fnv360_0822_retail, objrun_open, low
// pdb params: pkStrings
void __stdcall FUN_00c22390(void* p)
{
    NiObject_GetViewerStrings(p);
    char* s = NiGetViewerString_3(g_dat_0117a5e8);
    unsigned int edi = *((unsigned short*)((char*)p + 0xa));
    unsigned int ecxv = *((unsigned short*)((char*)p + 0x8));
    if (edi >= ecxv) {
        unsigned int edx = *((unsigned short*)((char*)p + 0xe));
        ((T*)p)->NiTArray_SetSize_4(edx + edi);
    }
    ((T*)p)->NiTArray_SetAt_5(edi, &s);
}
}   // namespace f3m_00c22390

// @f3 0x00c22400
// name: medium confidence, the symbol link and a separate reading agree
extern void* DAT_00eb9d64;
namespace f3m_00c22400 {
struct DispatchTransitionA233 {
    void** dispatch;
    void FUN_00825830();
    void NiShaderDeclaration_Destructor();
};
// pdb: NiShaderDeclaration::~NiShaderDeclaration | NiShaderDeclaration.obj | fnv360_0822_retail, objopen_prop, low
void DispatchTransitionA233::NiShaderDeclaration_Destructor() {
    dispatch=&DAT_00eb9d64;
    FUN_00825830();
}
}   // namespace f3m_00c22400
