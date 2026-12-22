#include <windows.h>
#include <windows.h>
#include <string.h>
// src/f3staging/f3blk_00620000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x006337c0
namespace f3m_006337c0 {
namespace task1521 {
extern bool __cdecl Interface_IsTopMenuID(int);
struct List { char data[0x30]; bool ListBox_IsEnabled_6(); unsigned FUN_00629ee0(); void FUN_00632250(); void ListBox_RestoreListState(int); };
struct Menu {
 virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(int,int); virtual void v04(int,int);
 char pad[0x90]; List m_a8,m_d8; List* m_108;
 bool BarterMenu_DoGamepad(int,int);
};
// @fnv 0x0072f4b0
// pdb: BarterMenu::DoGamepad | BarterMenu.obj | fnv360_0822_retail, vtable, medium
// pdb params: aiButton, afValue
bool Menu::BarterMenu_DoGamepad(int aiAction, int aiUnused)
{
    bool bHandled = false;
    if (Interface_IsTopMenuID(0x41d))
    {
        switch (aiAction)
        {
        case 13:
            if (!reinterpret_cast<List*>(&m_a8)->ListBox_IsEnabled_6())
            {
                if (reinterpret_cast<List*>(&m_a8)->FUN_00629ee0() > 0)
                {
                    reinterpret_cast<List*>(&m_d8)->FUN_00632250();
                    v04(0, 0);
                    reinterpret_cast<List*>(&m_a8)->ListBox_RestoreListState(1);
                    bHandled = true;
                }
            }
            break;
        case 14:
            if (!reinterpret_cast<List*>(&m_d8)->ListBox_IsEnabled_6())
            {
                if (reinterpret_cast<List*>(&m_d8)->FUN_00629ee0() > 0)
                {
                    reinterpret_cast<List*>(&m_a8)->FUN_00632250();
                    v04(1, 0);
                    reinterpret_cast<List*>(&m_d8)->ListBox_RestoreListState(1);
                    bHandled = true;
                }
            }
            break;
        case 3:
        case 4:
            if (m_108 == &m_a8)
            {
                reinterpret_cast<List*>(&m_a8)->FUN_00632250();
                v03((aiAction != 4) ? 4 : 2, 0);
                reinterpret_cast<List*>(&m_a8)->ListBox_RestoreListState(0);
            }
            else
            {
                reinterpret_cast<List*>(&m_d8)->FUN_00632250();
                v03((aiAction != 4) ? 9 : 7, 0);
                reinterpret_cast<List*>(&m_d8)->ListBox_RestoreListState(0);
            }
            bHandled = true;
            break;
        }
    }
    return bHandled;
}

}
}   // namespace f3m_006337c0

// @f3 0x0062e370
extern const char DAT_00e03f9c[],DAT_00e04758[];
namespace f3m_0062e370 {
namespace Task1935 {
struct NavigationTile
{
    float Tile_GetFloat(int trait);
    bool Tile_IsTrue(int trait);
};
struct NavigationItem
{
    NavigationTile* tile;
};
struct NavigationNode
{
    NavigationItem* item;
    NavigationNode* next;
    NavigationItem** FUN_006815c0(){return &item;}
    NavigationNode* FUN_00726070(){return next;}
};
struct NavigationBase
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual NavigationTile* GetAt(int current, bool select);
};
struct NavigationList : NavigationBase, NavigationNode
{
    NavigationTile* container;
    NavigationTile* selected;
    NavigationTile* scrollbar;
    const char* templateName;
    unsigned short count;
    bool ListBox_IsEnabled();
    NavigationTile* ListBox_GetHighlightTarget(unsigned int action);
};
float __cdecl BSRoundToNearest(float value, float step);
int FUN_00bea9e0(const char*);int Tile_AddUserTrait(const char*,int);
// @fnv 0x007214b0
// pdb: ListBox<enum ActorValue::Index>::GetHighlightTarget | MenuManager.obj | fnv360_0822_retail, vtable, medium
// pdb params: aeButton
NavigationTile* NavigationList::ListBox_GetHighlightTarget(unsigned int action)
{
    NavigationTile* result = 0;
    int delta = 0;
    switch (action)
    {
    case 2:
        delta = 1;
        break;
    case 1:
        delta = -1;
        break;
    case 15:
        delta = container
                    ? (int)BSRoundToNearest(
                          (float)((double)-container->Tile_GetFloat(0xfb0) / container->Tile_GetFloat(FUN_00bea9e0(DAT_00e03f9c))), 1.0f)
                    : 0;
        break;
    case 16:
        delta = container
                    ? (int)BSRoundToNearest(
                          (float)((double)container->Tile_GetFloat(0xfb0) / container->Tile_GetFloat(FUN_00bea9e0(DAT_00e03f9c))), 1.0f)
                    : 0;
        break;
    }
    if (ListBox_IsEnabled() && delta && count)
    {
        int last = count - 1;
        int current;
        int index;
        NavigationNode* node;
        if (selected)
        {
            index = (int)selected->Tile_GetFloat(0xfac);
            if ((current = index + delta) < 0)
                current = 0;
            else if (current > last)
                current = last;
        }
        else
        {
            if (delta > 0)
                current = 0;
            else
                current = last;
        }
        while (true)
        {
            for (node = this; !result && node && *node->FUN_006815c0(); node = node->FUN_00726070())
            {
                if ((*node->FUN_006815c0())->tile->Tile_GetFloat(0xfac) == current)
                    result = (*node->FUN_006815c0())->tile;
            }
            if (result && !result->Tile_IsTrue(Tile_AddUserTrait(DAT_00e04758, -1)))
            {
                result = 0;
                if (delta > 0 && ++current > last)
                {
                    current = last - 1;
                    while ((!result || !result->Tile_IsTrue(Tile_AddUserTrait(DAT_00e04758, -1))) && current >= 0)
                    {
                        result = GetAt(current--, false);
                    }
                    break;
                }
                else if (delta < 0 && --current < 0)
                {
                    current = 1;
                    while ((!result || !result->Tile_IsTrue(Tile_AddUserTrait(DAT_00e04758, -1))) && current <= last)
                    {
                        result = GetAt(current++, false);
                    }
                    break;
                }
            }
            else
                break;
        }
    }
    return result != selected ? result : 0;
}

}
}   // namespace f3m_0062e370
