// src/bsshader/geometrydecalshaderproperty.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/geometrydecalshaderproperty.cpp)

struct StrArr
{
    char _pad[8];
    unsigned short m_usMax;
    unsigned short m_usSize;
    char _pad2[2];
    unsigned short m_usGrow;
    void SetSize(unsigned int);
    void SetAt(unsigned int, char*&);
};
void __stdcall bhkAction_GetViewerStrings(StrArr*);
char* __cdecl NiGetViewerString_4(const char*);
extern const char* DAT_012005b8;
// Grows the string array if it is full, then appends the string returned by NiGetViewerString_4(DAT_012005b8) at the end.
// @fnv 0x00bb44a0
// name: medium confidence, the symbol link and a separate reading agree
// pdb: bhkBinaryAction::GetViewerStrings | bhkBinaryAction.obj | fnv360_0822_retail, caller_sim, low
// pdb params: apStrings
void __stdcall bhkBinaryAction_GetViewerStrings(StrArr* apStrings)
{
    bhkAction_GetViewerStrings(apStrings);
    char* pString = NiGetViewerString_4(DAT_012005b8);
    unsigned int uiIndex = apStrings->m_usSize;
    if (uiIndex >= apStrings->m_usMax)
        apStrings->SetSize(uiIndex + apStrings->m_usGrow);
    apStrings->SetAt(uiIndex, pString);
}
