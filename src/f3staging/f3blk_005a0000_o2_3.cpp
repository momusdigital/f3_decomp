#include <windows.h>
#include <string.h>
#include <string.h>
// src/f3staging/f3blk_005a0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x005a2430
namespace f3m_005a2430 {
// pdb: ActorValue::ToActorValue | ActorValue.obj | fnv360_0822_retail, call_seq + bridge(call_gap|call_gap), high
int ActorValue_ToActorValue(int code, char ch)
{
    switch (code) {
    case 0:
        return ch + 5;
    case 1:
        return ch + 12;
    case 2:
        return ch + 32;
    case 3:
        return ch;
    case 4:
        return ch + 25;
    case 5:
        return ch + 46;
    }
    return 0;
}
}   // namespace f3m_005a2430

