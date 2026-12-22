#include "f3_common.h"
// src/havok/physics/dynamics/constraint/chain/hingelimits/hkphingelimitsdata.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/chain/hingelimits/hkphingelimitsdata.cpp)

#include "havok/hkpHingeLimitsData.h"

extern "C" void __cdecl hkpConstraintData_getConstraintInfoUtil(void* a, int b, int c);
struct hkPhingeLimitsData : public hkpHingeLimitsData
{
    void __thiscall hkpHingeLimitsData_getConstraintInfo(int arg);
};
// @fnv 0x00d52f10
// pdb: hkpHingeLimitsData::getConstraintInfo | hkpHingeLimitsData.obj | fnv360_0822_retail via fnv_pc_unpacked, bridge_fnvpc, medium
// pdb params: infoOut
void __thiscall hkPhingeLimitsData::hkpHingeLimitsData_getConstraintInfo(int arg)
{
    hkpConstraintData_getConstraintInfoUtil(&m_kBridgeAtoms, 0x84, arg);
}

struct hkHingeLimitsData
{
    int m_fMinAngle;
    int m_fMaxAngle;
};

// @fnv 0x00d52f30
void __stdcall InitHingeLimitsData(const char* a, hkHingeLimitsData* pHingeLimitsData)
{
    pHingeLimitsData->m_fMaxAngle = 3;
    pHingeLimitsData->m_fMinAngle = 0x1c;
}

// @fnv 0x00d52fb0
// Proposed name (inferred, low confidence): hkpHingeLimitsData::getType
int __cdecl FUN_00d52fb0()
{
    return 18;
}

struct hkBoolD52F
{
    char m_cBooleanValue;
    hkBoolD52F()
    {}
    hkBoolD52F(bool b)
    {
        m_cBooleanValue = (char)b;
    }
    operator bool() const
    {
        return m_cBooleanValue != 0;
    }
};

struct __declspec(align(16)) hkRotationD52F
{
    float m_kColumn0[4];
    float m_kColumn1[4];
    float m_kColumn2[4];

    hkBoolD52F IsOrthonormal(float fEpsilon) const;
};

class hkpConstraintFramesD52F
{
  public:
    int unk00;
    int unk04;
    int unk08;
    int unk0C;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    hkRotationD52F m_kRotationA;
    hkRotationD52F m_kRotationB;

    hkBoolD52F hkpHingeLimitsData_isValid() const;
};

// @fnv 0x00d52f50
// name: inferred, medium confidence: hkpHingeLimitsData::isValid
hkBoolD52F hkpConstraintFramesD52F::hkpHingeLimitsData_isValid() const
{
    return m_kRotationA.IsOrthonormal(0.001f) && m_kRotationB.IsOrthonormal(0.001f);
}
