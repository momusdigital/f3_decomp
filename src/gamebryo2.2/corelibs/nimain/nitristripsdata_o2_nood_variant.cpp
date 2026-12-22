#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/nitristripsdata_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "nitristripsdata_types_NiTriStripsData.h"
extern "C" const NiRTTI DAT_011f4a70;
extern "C" void* NiMalloc(unsigned int, const char* = 0, int = 0, const char* = 0);
#include "nitristripsdata_forwarders.h"

// @fnv 0x00a75f30
// pdb: NiTexturingProperty::GetRTTI | NiTexturingProperty.obj | fnv360_0822_retail, objrun_open, low
extern "C" const NiRTTI* __cdecl FUN_00a75f30()
{
    return &DAT_011f4a70;
}

class NiTriStripsDataWork : public NiTriStripsData
{
  public:
    void FUN_00a75f40(unsigned short& rNumStrips, const unsigned short*& rStripLengths,
                      const unsigned short*& rStripLists, unsigned int& rNumIndices);
};

// @fnv 0x00a75f40
// pdb: NiTriStripsData::GetStripData | NiTriStripsData.obj | fnv360_0822_retail via fnv_pc_unpacked, bridge_fnvpc, low
// pdb params: usStrips, pusStripLengths, pusTriList, uiStripLengthSum
void NiTriStripsDataWork::FUN_00a75f40(unsigned short& rNumStrips, const unsigned short*& rStripLengths,
                                       const unsigned short*& rStripLists, unsigned int& rNumIndices)
{
    rNumStrips = m_usStrips;
    rStripLengths = m_pusStripLengths;
    rStripLists = m_pusStripLists;
    rNumIndices = (unsigned int)(unsigned short)(m_usStrips * 2 + m_usTriangles);
}
