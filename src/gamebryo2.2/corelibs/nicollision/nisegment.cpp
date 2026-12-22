#include "f3_common.h"
// src/gamebryo2.2/corelibs/nicollision/nisegment.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nicollision/nisegment.cpp)

struct NiPoint3
{
    float x;
    float y;
    float z;
};
struct OriginDirectionPair
{
    NiPoint3 m_kStartPoint;
    NiPoint3 m_kLightVector;
    NiPoint3 FUN_00eb6090(float fS);
};
// @fnv 0x00eb6090
// Proposed name (inferred, low confidence): NiSegment::GetPointAtParameter
NiPoint3 OriginDirectionPair::FUN_00eb6090(float fS)
{
    NiPoint3 p;
    NiPoint3 s;
    s.x = fS * m_kLightVector.x;
    s.y = fS * m_kLightVector.y;
    s.z = fS * m_kLightVector.z;
    p.x = m_kStartPoint.x + s.x;
    p.y = m_kStartPoint.y + s.y;
    p.z = m_kStartPoint.z + s.z;
    return p;
}
