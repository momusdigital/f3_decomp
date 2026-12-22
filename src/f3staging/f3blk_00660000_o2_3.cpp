#include <string.h>
// src/f3staging/f3blk_00660000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x0067eac0
namespace f3m_0067eac0 {
namespace f3m_0067eac0 {

struct Tile {
    void FUN_00bee190(unsigned int property, float value, int update);
};

struct Holder {
    Tile* tile;             // +0x00
    int unk04;              // +0x04
    unsigned char flag08;   // +0x08
};

struct Menu {
    int unk00;                              // +0x00
    BSSimpleList<Holder*> list;             // +0x04 (item +4, next +8)
    int unk0c;                              // +0x0c
    int unk10;                              // +0x10
    int unk14;                              // +0x14
    int unk18;                              // +0x18
    unsigned short count1c;                 // +0x1c
    unsigned short unk1e;                   // +0x1e
    float unk20;                            // +0x20

    void ListBox_Synchronize_14();
    void ListBox_InitTilePosition(Tile* tile);
    void ListBox_SetTotalListHeight_15();
    void ListBox_UpdateHighlightBoxPos_14();
};

// pdb: ListBox<StartMenu::Option *>::Synchronize | StartMenu.obj | fnv360_0822_retail, call_seq, medium
void Menu::ListBox_Synchronize_14()
{
    unk20 = 0.0f;
    count1c = 0;

    BSSimpleList<Holder*>* p = &list;
    while (p && p->m_item) {
        if (!p->m_item->flag08) {
            p->m_item->tile->FUN_00bee190(0xfac, (float)count1c++, 1);
            ListBox_InitTilePosition(p->m_item->tile);
        }
        p = p->m_pkNext;
    }

    ListBox_SetTotalListHeight_15();
    ListBox_UpdateHighlightBoxPos_14();
}

}
}   // namespace f3m_0067eac0
