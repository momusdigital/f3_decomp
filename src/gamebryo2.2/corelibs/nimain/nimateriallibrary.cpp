// src/gamebryo2.2/corelibs/nimain/nimateriallibrary.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/gamebryo2.2/corelibs/nimain/nimateriallibrary.cpp)

void* __cdecl _delete(void* p, unsigned int flags);

struct FUN_00a8fdb0_shell
{
    void __thiscall BSFaceGenMorphDataHair_Destructor();
};

struct FUN_00a8ff10_shell : FUN_00a8fdb0_shell
{
    void* __thiscall BSFaceGenMorphDataHair_ScalarDeletingDestructor(unsigned int flags);
};

// Calls the base cleanup, then frees this object with _delete when flags has bit 0 set, and returns this.
// @fnv 0x00a8ff10
// pdb: BSFaceGenMorphDataHair::`scalar deleting destructor' | BSFaceGenMorphData.obj | fnv360_0822_retail, vtable, high
void* __thiscall FUN_00a8ff10_shell::BSFaceGenMorphDataHair_ScalarDeletingDestructor(unsigned int flags)
{
    BSFaceGenMorphDataHair_Destructor();
    if (flags & 1)
        _delete(this, 0xc);
    return this;
}
