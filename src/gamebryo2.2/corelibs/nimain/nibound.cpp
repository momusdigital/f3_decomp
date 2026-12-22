#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/nibound.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nibound.cpp)

#include <string.h>
struct NiPoint3
{
    float x;
    float y;
    float z;
};
struct NiBound
{
    NiPoint3 m_kCenter;
    float m_fBoundRadius;
    char* NiBound_GetViewerString(const char* pPrefix);
};
void* _NiMalloc(unsigned int);
int NiSprintf(char*, unsigned int, const char*, ...);
// Formats and returns a string containing the prefix, center coordinates, and bound radius.
// @fnv 0x00a7fb20
// pdb: NiBound::GetViewerString | NiBound.obj | fnv360_0822_retail, call_seq, medium
// pdb params: pPrefix
char* NiBound::NiBound_GetViewerString(const char* pPrefix)
{
    char* pString;
    unsigned int uiPrefixLen;
    uiPrefixLen = strlen(pPrefix);
    pString = (char*)_NiMalloc(uiPrefixLen + 0x41);
    NiSprintf(pString, uiPrefixLen + 0x41, "%s = (%g, %g, %g) , %g", pPrefix, m_kCenter.x, m_kCenter.y, m_kCenter.z,
              m_fBoundRadius);
    return pString;
}
