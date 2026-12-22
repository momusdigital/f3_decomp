#include <math.h>
// src/f3staging/f3blk_00600000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x0061e7d0
// name: medium confidence, the symbol link and a separate reading agree
namespace f3m_0061e7d0 {
struct QSnd {
    int id;
    bool flag;
    int unk08;
    QSnd() { id = -1; flag = false; unk08 = 0; }
    QSnd& operator=(const QSnd& o) { id = o.id; flag = o.flag; unk08 = o.unk08; return *this; }
    bool BSSoundHandle_Play(int);
};
struct QSndMgr {
    QSnd BSAudio_GetSoundHandleByName(const char*, int);
};
extern QSndMgr* DAT_011790c8;

// pdb: InterfaceManager::PlayMenuSound | InterfaceManager.obj | fnv360_0822_retail, strset, low
// pdb params: aeMenuSound
void InterfaceManager_PlayMenuSound(int type)
{
    QSnd snd;
    switch (type) {
    case -1:
        return;
    case 36:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UIMenuMode", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    case 4:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UIMenuFocus", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    case 10:
    case 19:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UIPopUpMessageGeneral", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    case 3:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UIMenuPrevNext", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    case 1:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UIMenuOK", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    case 8:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UIPopUpQuestNew", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    case 2:
    case 20:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UIMenuCancel", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    case 21:
        snd = DAT_011790c8->BSAudio_GetSoundHandleByName("UILevelUp", 0x121);
        snd.BSSoundHandle_Play(0);
        break;
    }
}
}   // namespace f3m_0061e7d0
