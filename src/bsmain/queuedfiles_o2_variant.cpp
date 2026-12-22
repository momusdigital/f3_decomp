#include "f3_common.h"
// src/bsmain/queuedfiles_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "queuedfiles.h"

struct FUN_0063fa10
{
    virtual ~FUN_0063fa10();
    void QueuedFileEntry_SetFileName(char const*);
    void LookupFileEntryByArchive(int);
};

struct QBase : FUN_0063fa10
{
    QBase(int);
};

struct _NiStreamCtorAlias
{
    _NiStreamCtorAlias();
    virtual ~_NiStreamCtorAlias();
};

struct BSStream : _NiStreamCtorAlias
{
    char pad[0x5c0];
    int m_5c4;
    int m_5c8;
    BSStream()
    {
        m_5c8 = 0;
        m_5c4 = 0;
    }
    virtual ~BSStream();
};

struct FUN_00b60640 : QBase
{
    char pad[0x2c];
    BSStream m_stream;
    FUN_00b60640(char const* filename);
    virtual ~FUN_00b60640();
};

// @fnv 0x00b60640
// pdb: GrassLoadTask::GrassLoadTask | TallGrassShaderProperty.obj | fnv360_0822_retail, call_gap, medium
// pdb params: apName
FUN_00b60640::FUN_00b60640(char const* filename) : QBase(2)
{
    QueuedFileEntry_SetFileName(filename);
    LookupFileEntryByArchive(0);
}
