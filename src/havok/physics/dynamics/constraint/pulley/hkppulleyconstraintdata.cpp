#include "f3_common.h"
// src/havok/physics/dynamics/constraint/pulley/hkppulleyconstraintdata.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/pulley/hkppulleyconstraintdata.cpp)

void __cdecl hkpConstraintData_getConstraintInfoUtil(void* a, int b, int c);

struct hkpPulleyConstraintData
{
    void hkpRotationalConstraintData_getConstraintInfo_2(int a);
};

// @fnv 0x00deef40
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkpRotationalConstraintData::getConstraintInfo | hkpRotationalConstraintData.obj | tesv_win, objrun_open, low
void hkpPulleyConstraintData::hkpRotationalConstraintData_getConstraintInfo_2(int a)
{
    hkpConstraintData_getConstraintInfoUtil((char*)this + 0x10, 0x70, a);
}

// Writes 1 and 8 into b[1] and b[0] when a is nonzero, otherwise writes 0 into both.
// @fnv 0x00deef60
// name: inferred, medium confidence: hkpPointToPlaneConstraintData::getRuntimeInfo
void __stdcall hkpPointToPlaneConstraintData_getRuntimeInfo(char a, int* b)
{
    if (a)
    {
        b[1] = 1;
        b[0] = 8;
    }
    else
    {
        b[1] = 0;
        b[0] = 0;
    }
}

struct S_00deef90_hkBool
{
    char m_cBooleanValue;
    S_00deef90_hkBool(bool b)
    {
        m_cBooleanValue = (char)b;
    }
};

struct S_00deef90
{
    int unk00;
    int unk04;
    int unk08;
    int unk0c;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    int unk28;
    int unk2c;
    int unk30;
    int unk34;
    int unk38;
    int unk3c;
    int unk40;
    int unk44;
    int unk48;
    int unk4c;
    int unk50;
    int unk54;
    int unk58;
    int unk5c;
    int unk60;
    int unk64;
    int unk68;
    int unk6c;
    float m_70;
    float m_74;
    S_00deef90_hkBool FUN_00deef90() const;
};

// Returns true when both m_70 and m_74 are greater than zero.
// @fnv 0x00deef90
// pdb: hkpPoweredChainData::getConstraintInfo | hkpPoweredChainData.obj | fnv360_0822_debug, objrun_open, low, conflict (skyrim: hkpPulleyConstraintData::isValid)
// pdb params: info
S_00deef90_hkBool S_00deef90::FUN_00deef90() const
{
    return m_70 > 0.0f && m_74 > 0.0f;
}

// @fnv 0x00deefc0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkpPoweredChainData::getType | hkpPoweredChainData.obj | fnv360_0822_retail, objrun_open, low, conflict (skyrim: hkpPulleyConstraintData::getType)
int hkpPoweredChainData_getType(void)
{
    return 15;
}
