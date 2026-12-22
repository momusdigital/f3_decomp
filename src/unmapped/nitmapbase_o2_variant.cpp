// src/unmapped/nitmapbase_o2_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)


struct NiStream
{
    void __thiscall NiStream_SaveCString(const char*);
};
struct NiMapBase
{
    void __thiscall BSDistantTreeShaderProperty_SaveBinary(NiStream*);
    void __thiscall TallGrassShaderProperty_SaveBinary(NiStream* stream);
};
// @fnv 0x00b60210
// pdb: TallGrassShaderProperty::SaveBinary | TallGrassShaderProperty.obj | fnv360_0822_retail, caller_sim, medium
// pdb params: kStream
void __thiscall NiMapBase::TallGrassShaderProperty_SaveBinary(NiStream* stream)
{
    BSDistantTreeShaderProperty_SaveBinary(stream);
    stream->NiStream_SaveCString(*(const char**)((char*)this + 0x88));
}

struct S_00b601a0_Item
{
    S_00b601a0_Item* m_pkNext;
    int m_key;
    int m_val;
};

struct S_00b601a0_Map
{
    virtual ~S_00b601a0_Map();
    virtual unsigned int KeyToHashIndex(int key) const;
    virtual bool IsKeysEqual(int a, int b) const;
    virtual void SetValue(S_00b601a0_Item* item, int key, int val);
    virtual void ClearValue(S_00b601a0_Item* item);
    virtual S_00b601a0_Item* NewItem();
    virtual void DeleteItem(S_00b601a0_Item* item);

    unsigned int m_uiHashSize;
    S_00b601a0_Item** m_ppkHashTable;
    unsigned int m_uiCount;

    void NiTMapBase_RemoveAll();
};

// @fnv 0x00b601a0
// pdb: NiTMapBase<DFALL<NiTMapItem<unsigned int,CombatThreat *> >,unsigned int,CombatThreat *>::RemoveAll | CombatThreatMap.obj | fnv360_0822_retail, call_seq, high
void S_00b601a0_Map::NiTMapBase_RemoveAll()
{
    for (unsigned int i = 0; i < m_uiHashSize; i++)
    {
        while (m_ppkHashTable[i])
        {
            S_00b601a0_Item* pkSave = m_ppkHashTable[i];
            m_ppkHashTable[i] = m_ppkHashTable[i]->m_pkNext;
            ClearValue(pkSave);
            DeleteItem(pkSave);
        }
    }
    m_uiCount = 0;
}

struct NiTexture;

struct BSShaderManager
{
    static void GetTexture(const char* path, bool a, NiTexture*& out, bool b, bool c);
};

struct TexBase
{
    void BSShaderProperty_PostLinkObject(NiStream* stream);
};

struct TexMap : TexBase
{
    char pad[0x84];
    NiTexture* m_texture;
    const char* m_path;

    void FUN_00b60240(NiStream* stream);
};

// @fnv 0x00b60240
// pdb: TallGrassShaderProperty::PostLinkObject | TallGrassShaderProperty.obj | fnv360_0822_retail, caller_sim, low, conflict (skyrim: BSBloodSplatterShaderProperty::LoadTexture)
// pdb params: kStream
void TexMap::FUN_00b60240(NiStream* stream)
{
    BSShaderProperty_PostLinkObject(stream);
    if (m_path)
        BSShaderManager::GetTexture(m_path, true, m_texture, true, false);
}
