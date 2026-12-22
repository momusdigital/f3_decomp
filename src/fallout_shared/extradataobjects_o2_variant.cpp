#include "f3_common.h"
// src/fallout_shared/extradataobjects_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "extradataobjects_private_packet.h"
#include "extradataobjects_additions.h"

class FUN_00ee8ac0_cls
{
  public:
    virtual void vSlot0();
    unsigned int m_uiCount;
    int** m_ppItems;
    int* NiTMapBase_GetFirstPos();
};

// @fnv 0x00ee8ac0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,CombatThreat *> >,unsigned int,CombatThreat *>::GetFirstPos | CombatThreatMap.obj | fnv360_0822_retail, call_gap, low, conflict (skyrim: BSTHashMapBase<struct BSTHashMapTraits<class BSFixedStringCI,class NiControllerSequence *,struct BSTDefaultScatterTable<class BSFixedStringCI,class NiControllerSequence *> > >::Begin)
int* FUN_00ee8ac0_cls::NiTMapBase_GetFirstPos()
{
    unsigned int count = m_uiCount;
    int i = 0;
    if (i < count)
    {
        int** items = m_ppItems;
        int** p = items;
        do
        {
            if (*p != 0)
            {
                return items[i];
            }
            ++i;
            ++p;
        } while (i < count);
    }
    return 0;
}
