#include "f3_common.h"
// src/fallout_shared/distant terrain system/bgsdistanttreeblock_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/fallout_shared/distant terrain system/bgsdistanttreeblock.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/fallout shared/distant terrain system/bgsdistanttreeblock.cpp)
struct NP
{
    NP& operator=(void*);
};
extern NP DAT_012007c4;
void FUN_006f7a60(void* p);
struct BGSDistantTreeBlockLoadTask
{
    void* Destroy(unsigned int flags);
    void FUN_006f94a0();
};
void* __cdecl _Deallocate(void*);

extern int _fnv_particle_shader_renderer_level;
extern unsigned int DAT_012007b8;

// @fnv 0x00bb6030
// pdb: BSDistantTreeShader::GetMaxInstances | BSDistantTreeShader.obj | fnv360_0721_beta, call_seq, medium
unsigned int __cdecl BSDistantTreeShader_GetMaxInstances()
{
    if (!DAT_012007b8)
        DAT_012007b8 = 40 + ((_fnv_particle_shader_renderer_level < 2) ? 0 : 74);
    return DAT_012007b8;
}
