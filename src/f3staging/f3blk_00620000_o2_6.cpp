#include <windows.h>
#include <windows.h>
#include <string.h>
// src/f3staging/f3blk_00620000_o2.cpp: functions whose original source file is not known yet

#include "../../include/layout_support.h"
#include "../../include/fnv_asm_helpers.h"

// @f3 0x0062f730
namespace f3m_0062f730 {
namespace Nav1934 {extern char str_00e03f9c[],str_00e04758[];int __cdecl FUN_00bea9e0(const char*);int __cdecl Tile_AddUserTrait(const char*,int);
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
    bool ListBox_IsEnabled_5();
    NavigationTile* ListBox_GetHighlightTarget_5(unsigned int action);
};
float __cdecl BSRoundToNearest(float value, float step);

// @fnv 0x007214b0
// pdb: ListBox<unsigned int>::GetHighlightTarget | MenuManager.obj | fnv360_0822_retail, vtable, medium
// pdb params: aeButton
NavigationTile* NavigationList::ListBox_GetHighlightTarget_5(unsigned int action)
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
                          -container->Tile_GetFloat(0xfb0) / container->Tile_GetFloat(FUN_00bea9e0(str_00e03f9c)), 1.0f)
                    : 0;
        break;
    case 16:
        delta = container
                    ? (int)BSRoundToNearest(
                          container->Tile_GetFloat(0xfb0) / container->Tile_GetFloat(FUN_00bea9e0(str_00e03f9c)), 1.0f)
                    : 0;
        break;
    }
    if (ListBox_IsEnabled_5() && delta && count)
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
            if (result && !result->Tile_IsTrue(Tile_AddUserTrait(str_00e04758, -1)))
            {
                result = 0;
                if (delta > 0 && ++current > last)
                {
                    current = last - 1;
                    while ((!result || !result->Tile_IsTrue(Tile_AddUserTrait(str_00e04758, -1))) && current >= 0)
                    {
                        result = GetAt(current--, false);
                    }
                    break;
                }
                else if (delta < 0 && --current < 0)
                {
                    current = 1;
                    while ((!result || !result->Tile_IsTrue(Tile_AddUserTrait(str_00e04758, -1))) && current <= last)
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
}   // namespace f3m_0062f730
