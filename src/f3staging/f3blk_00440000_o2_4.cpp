#include <stdlib.h>
#include <string.h>
// src/f3staging/f3blk_00440000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x004566c0
namespace f3m_004566c0 {
// pdb: TESHealthForm::GetFormAsHealthForm | TESHealthForm.obj | fnv360_0822_retail, call_seq, medium
// pdb params: apForm
void* TESHealthForm_GetFormAsHealthForm(void* obj)
{
    void* result = 0;
    if (obj)
    {
        switch (*(unsigned char*)((char*)obj + 4))
        {
        case 0x28:
            result = (char*)obj + 0x94;
            break;
        case 0x18:
            result = (char*)obj + 0x68;
            break;
        case 0x2a:
        case 0x2b:
            result = (char*)obj + 0xb0;
            break;
        }
    }
    return result;
}
}   // namespace f3m_004566c0
