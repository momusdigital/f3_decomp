// src/unmapped/sprintf_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


// Proposed name (inferred, low confidence): NiMessageBox::DefaultMessageBox
#include <stddef.h>
#include <windows.h>
// @fnv 0x00aa29e0
// pdb: NiMessageBox::DefaultMessageBox | NiMessageBox.obj | tesv_win, hash, low
int __cdecl FUN_00aa29e0(const char* pcText, const char* pcTitle)
{
    MessageBoxA(NULL, pcText, pcTitle, MB_TOPMOST);
    return 0;
}
