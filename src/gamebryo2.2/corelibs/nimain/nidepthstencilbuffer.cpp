#include "f3_common.h"
// src/gamebryo2.2/corelibs/nimain/nidepthstencilbuffer.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nidepthstencilbuffer.cpp)

extern "C"
{
    struct NiRTTI;
}

extern const NiRTTI DAT_011f603c;

// @fnv 0x00a9fe50
// pdb: NiLODNode::GetRTTI | NiLODNode.obj | fnv360_0822_retail, udata + bridge(vtable|udata), high
const NiRTTI* __cdecl NiLODNode_GetRTTI()
{
    return &DAT_011f603c;
}

extern int vftable_NiDepthStencilBuffer;
struct Helper
{
    void __thiscall Ni2DBuffer_Destructor();
};
void _delete(void*, unsigned int);
struct NiDepthStencilBuffer
{
    void* Destroy(unsigned int);
};
// Sets the vftable, calls Ni2DBuffer_Destructor, and if flag bit 0 is set frees this with size 0x14, returning this.
// @fnv 0x00a9fe60
// pdb: NiDepthStencilBuffer::`scalar deleting destructor' | NiDepthStencilBuffer.obj | fnv360_0822_retail, objopen_prop, low
void* NiDepthStencilBuffer::Destroy(unsigned int auiFlags)
{
    *(void**)this = (void*)&vftable_NiDepthStencilBuffer;
    ((Helper*)this)->Ni2DBuffer_Destructor();
    if (auiFlags & 1)
        _delete(this, 0x14);
    return this;
}
