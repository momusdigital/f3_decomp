// src/unmapped/memcpyp_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


struct Item
{
    virtual void Reserved();
    virtual void Destroy();
    long references;
};

struct Owner
{
    unsigned char unk00[0x4c];
    Item* item;
    void FUN_00a76a60(Item* replacement);
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* value);

// @fnv 0x00a76a60
// pdb: NiPointer<NiPalette>::operator= | NiXenonSourceTextureData.obj | fnv360_0721_beta, call_gap, low, conflict (skyrim: NiPixelData::SetPalette)
// pdb params: pObject
void Owner::FUN_00a76a60(Item* replacement)
{
    Item* previous = item;
    if (previous != replacement)
    {
        if (previous && InterlockedDecrement(&previous->references) == 0)
            previous->Destroy();
        item = replacement;
        if (replacement)
            InterlockedIncrement(&replacement->references);
    }
}
