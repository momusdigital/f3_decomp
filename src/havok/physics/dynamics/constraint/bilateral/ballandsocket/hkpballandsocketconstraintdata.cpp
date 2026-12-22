#include "f3_common.h"
// src/havok/physics/dynamics/constraint/bilateral/ballandsocket/hkpballandsocketconstraintdata.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/physics/dynamics/constraint/bilateral/ballandsocket/hkpballandsocketconstraintdata.cpp)

struct D54270Bool
{
    char m_cBooleanValue;

    D54270Bool(bool b)
    {
        m_cBooleanValue = (char)b;
    }
};

struct D54270Object
{
    virtual D54270Bool hkStdioStreamWriter_seekTellSupported() const;
};

// @fnv 0x00d54270
// pdb: hkStdioStreamWriter::seekTellSupported | hkStdioStreamWriter.obj | fnv360_0822_retail, vtable + bridge(vtable|vtable) + skyrim(vtable), high
D54270Bool D54270Object::hkStdioStreamWriter_seekTellSupported() const
{
    return true;
}

// @fnv 0x00d54280
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkpConvexListShape::getFirstKey | hkpConvexListShape.obj | fnv360_0822_retail, objrun_sim, low
int __cdecl hkpConvexListShape_getFirstKey()
{
    return 0;
}
