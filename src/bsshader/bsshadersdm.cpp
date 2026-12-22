// bsshader/bsshadersdm.cpp: BSShaderInitializer (3 functions)
#include "f3_common.h"
#include "bsshadersdm_decls.h"

// @fnv 0x00bc2940
// pdb: BSShaderSDM::InitSDM | BSShaderSDM.obj | fnv360_0822_retail, call_gap, medium
void BSShaderInitializer::InitializeMultiBounds()
{
    if (!DAT_01201f70)
    {
        BSFadeNode::InitializeMultiBounds();
        BSShaderRenderUtility::InitializeMultiBounds();
        DAT_01201f70 = true;
    }
}

void __stdcall BoltShaderProperty_ExtendBolt(float, float);
void __stdcall BoltShaderProperty_CleanupBolt(float, float);
// Calls BoltShaderProperty_ExtendBolt with a and b when flag is false, otherwise calls BoltShaderProperty_CleanupBolt with a and c.
// @fnv 0x00bc28b0
// pdb: BoltShaderProperty::UpdateBolt | BoltShaderProperty.obj | fnv360_0721_beta, objrun, high
// pdb params: afTimeDelta, afDesiredBoltDistance, afSpeed, abCleanup
// pdb: BoltShaderProperty::UpdateBolt | BoltShaderProperty.obj | fnv360_0721_beta, objrun, high (was: DispatchFloatPair)
void __stdcall BoltShaderProperty_UpdateBolt(float afFirst, float afSecond, float afThird, bool abUseThird)
{
    if (!abUseThird)
    {
        BoltShaderProperty_ExtendBolt(afFirst, afSecond);
        return;
    }
    BoltShaderProperty_CleanupBolt(afFirst, afThird);
}

struct StrArr
{
    char _pad[8];
    unsigned short m8;
    unsigned short mA;
    char _padC[2];
    unsigned short mE;
    void SetSize(unsigned int);
    void SetAt(unsigned int, char*&);
};
void __stdcall WriteToSettingArray(StrArr*);
char* NiGetViewerString_4(const char*);
struct GlobalObjectO2_00a7b610
{
    const char* f0;
};
extern GlobalObjectO2_00a7b610 g_01201f68;
// @fnv 0x00bc28f0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: bhkAabbPhantom::GetViewerStrings | bhkAabbPhantom.obj | fnv360_0822_retail, caller_sim, low
// pdb params: apStrings
void __stdcall bhkAabbPhantom_GetViewerStrings(StrArr* pStrArr)
{
    WriteToSettingArray(pStrArr);
    char* pStr = NiGetViewerString_4(g_01201f68.f0);
    unsigned int uiIndex = pStrArr->mA;
    unsigned int cnt = pStrArr->m8;
    if (uiIndex >= cnt)
    {
        pStrArr->SetSize(pStrArr->mE + uiIndex);
    }
    pStrArr->SetAt(uiIndex, pStr);
}
