#include <string.h>
#include <string.h>
#include <string.h>
// src/f3staging/f3blk_005a0000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x005a6800
// Proposed name (inferred, low confidence): PackageSchedule::CheckDayOfWeek
namespace f3m_005a6800 {
struct Calendar5A68 {signed char Calendar_GetDayOfTheWeek();};extern Calendar5A68 DAT_01079f68;struct Condition5A68 { int unk00; int unk04; int unk08; int unk0C; int unk10; int unk14; int unk18; int unk1C; int unk20; int unk24; int unk28; int unk2C; int unk30; int unk34; unsigned char unk38;signed char selector;bool FUN_005a6800(bool);};bool Condition5A68::FUN_005a6800(bool previous){signed char day=DAT_01079f68.Calendar_GetDayOfTheWeek();if(previous){--day;if(day<0)day=6;}bool result=false;switch(selector){ case 0:if(day==0)result=true;break; case 1:if(day==1)result=true;break; case 2:if(day==2)result=true;break; case 3:if(day==3)result=true;break; case 4:if(day==4)result=true;break; case 5:if(day==5)result=true;break; case 6:if(day==6)result=true;break; case 7:result=true;if(day==0||day==6)result=false;break;case 8:if(day==0||day==6)result=true;break;case 9:if(day==1||day==3||day==5)result=true;break;case 10:if(day==2||day==4)result=true;break;}return result;}
}   // namespace f3m_005a6800
