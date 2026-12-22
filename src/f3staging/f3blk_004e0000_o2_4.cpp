// src/f3staging/f3blk_004e0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x004f1620
extern char DAT_00f46078;
extern char DAT_00f4efe8;
extern char DAT_00f47aa8;
namespace f3m_004f1620 {

struct Tag4F {
    int unk00;
    unsigned char type;
};

struct Interface4F {
    void** table;
    Interface4F* Value() { return ((Interface4F* (__thiscall*)(Interface4F*))table[0])(this); }
    bool Matches(void* value) { return ((bool (__thiscall*)(Interface4F*,void*))table[15])(this,value); }
    unsigned char TESObjectREFR_GetRefPersists();
};

struct Owner4F {
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    Interface4F unk18;
    unsigned char TESObjectREFR_GetRefPersists();
    bool TESObjectREFR_SavesBefore(Tag4F* tag);
};

extern bool __cdecl TESObjectCELL_IsFormTypeCellChild(unsigned char type);
extern Interface4F* __cdecl __RTDynamicCast_2(
    Tag4F* tag, int zero, const char* kind, const char* name, int flags);

// pdb: TESObjectREFR::SavesBefore | TESObjectREFR.obj | fnv360_0822_retail, vtable, medium
// pdb params: apForm
bool Owner4F::TESObjectREFR_SavesBefore(Tag4F* tag)
{
    bool result = false;
    if (TESObjectCELL_IsFormTypeCellChild(tag->type)) {
        Interface4F* helper =
            __RTDynamicCast_2(tag, 0, &DAT_00f46078, &DAT_00f4efe8, 0);
        Interface4F* helperValue = helper->Value();
        if (helperValue == unk18.Value()) {
            switch (tag->type) {
            case 0x42:
            case 0x43:
                result = TESObjectREFR_GetRefPersists();
                break;
            case 0x3a:
            case 0x3b:
            case 0x3c:
            case 0x3d:
            case 0x3e:
            case 0x3f:
            case 0x40:
            {
            Interface4F* other =
                __RTDynamicCast_2(tag, 0, &DAT_00f46078, &DAT_00f47aa8, 0);
            if (TESObjectREFR_GetRefPersists()) {
                if (other && !other->TESObjectREFR_GetRefPersists()) {
                    result = true;
                    break;
                }
                break;
            }
            result = false;
            break;
            }
            default:
            break;
            }
        } else {
            result = unk18.Value()->Matches(helperValue);
        }
    } else {
        result = unk18.Value()->Matches(tag);
    }
    return result;
}
}   // namespace f3m_004f1620
