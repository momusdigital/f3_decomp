// src/havok/common/base/system/io/writer/hkstreamwriter.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/system/io/writer/hkstreamwriter.cpp)

#include "havok/hkStreamWriter.h"

// @fnv 0x00cb15d0
// pdb: hkStreamWriter::seek | hkStreamWriter.obj | fnv360_0822_retail, vtable + bridge(vtable|vtable) + skyrim(vtable), high
int __stdcall hkStreamWriter_seek(int arg0, int arg1)
{
    return 1;
}

// @fnv 0x00cb15f0
// pdb: hkStreamReader::seekTellSupported | hkStreamReader.obj | fnv360_0822_retail, vtable + bridge(vtable|vtable) + skyrim(vtable), high
void __stdcall hkStreamReader_seekTellSupported(unsigned char* flag)
{
    *flag = 0;
}

// @fnv 0x00cb15e0
// Proposed name (inferred, low confidence): hkStreamWriter::tell
int __cdecl FUN_00cb15e0()
{
    return -1;
}
