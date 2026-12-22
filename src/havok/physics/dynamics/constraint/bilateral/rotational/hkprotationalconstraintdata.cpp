#include "f3_common.h"
// src/havok/physics/dynamics/constraint/bilateral/rotational/hkprotationalconstraintdata.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/bilateral/rotational/hkprotationalconstraintdata.cpp)

#include "havok/hkpRotationalConstraintData.h"

// Writes 3 and 0x18 into out[1] and out[0] when flag is set, otherwise writes 0 into both.
// @fnv 0x00e3b520
// name: inferred, medium confidence: hkpBallAndSocketConstraintData::getRuntimeInfo
void __stdcall hkpBallAndSocketConstraintData_getRuntimeInfo(char flag, int* out)
{
    if (flag)
    {
        out[1] = 3;
        out[0] = 0x18;
    }
    else
    {
        out[1] = 0;
        out[0] = 0;
    }
}

void* __cdecl hkpConstraintData_getConstraintInfoUtil(void*, int, int);
struct FUN_00e3b500_cls : public hkpRotationalConstraintData
{
    void __thiscall hkpRotationalConstraintData_getConstraintInfo(int arg);
};
// @fnv 0x00e3b500
// name: inferred, medium confidence: hkpRotationalConstraintData::getConstraintInfo
void __thiscall FUN_00e3b500_cls::hkpRotationalConstraintData_getConstraintInfo(int arg)
{
    hkpConstraintData_getConstraintInfoUtil(&m_kBridgeAtoms, m_kBridgeAtoms.getSizeOfAllAtoms(), arg);
}

// Returns the constant value 16.
// @fnv 0x00e3b5b0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkpRotationalConstraintData::getType | hkpRotationalConstraintData.obj | fnv360_0822_retail, objrun_open, low
int __cdecl hkpRotationalConstraintData_getType()
{
    return 16;
}

struct hkBool_ret
{
    char m_cBooleanValue;
    hkBool_ret()
    {}
    hkBool_ret(bool b) : m_cBooleanValue(b)
    {}
};

struct RotationHelper
{
    hkBool_ret __thiscall IsOrthonormal(float eps);
};

struct hkpRotationalConstraintDataHelper : public hkpRotationalConstraintData
{
    hkBool_ret __thiscall hkpRotationalConstraintData_isValid();
};

// @fnv 0x00e3b550
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkpRotationalConstraintData::isValid | hkpRotationalConstraintData.obj | fnv360_0822_retail, objrun_open, low
hkBool_ret __thiscall hkpRotationalConstraintDataHelper::hkpRotationalConstraintData_isValid()
{
    float eps = 0.001f;
    return ((RotationHelper*)&m_kBridgeAtoms.m_kLocalRotations.m_kRotationA)->IsOrthonormal(eps).m_cBooleanValue &&
           ((RotationHelper*)&m_kBridgeAtoms.m_kLocalRotations.m_kRotationB)->IsOrthonormal(eps).m_cBooleanValue;
}

// @f3twin 0x00a71120 of 0x009e1b00
// pdb: hkpRotationalConstraintData::getRuntimeInfo | hkpRotationalConstraintData.obj | tesv_win, objrun_open, low
void __stdcall F3_FUN_00a71120(char flag, int* out)
{
    if (flag)
    {
        out[1] = 3;
        out[0] = 0x18;
    }
    else
    {
        out[1] = 0;
        out[0] = 0;
    }
}
