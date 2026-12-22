#include "f3_common.h"
// src/fallout_shared/modelloader_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "modelloader_verified_packet.h"
NiRenderer* FUN_0043c4b0();
const NiFixedString& FUN_00448a80();

extern char* _EmptyFS;
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct PlaceHolder
{
    char _pad[0x24];
    char* m_h;
    void NiFixedString_OperatorAssign_2(char*&);
};
// @fnv 0x00e81c60
// name: inferred, medium confidence: NiFixedString::operator=
void PlaceHolder::NiFixedString_OperatorAssign_2(char*& kHandle)
{
    char* pkSrc = kHandle;
    if (m_h != pkSrc)
    {
        if (pkSrc != _EmptyFS)
            InterlockedIncrement((long volatile*)(pkSrc - 8));
        if (m_h != _EmptyFS)
            InterlockedDecrement((long volatile*)(m_h - 8));
        m_h = pkSrc;
    }
}
