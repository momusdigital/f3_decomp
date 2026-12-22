#include "f3_common.h"
// src/unmapped/nitlargearray_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* lpAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* lpAddend);
typedef char* GlobalStringHandle;
struct NiGlobalStringTable
{
    static GlobalStringHandle ms_pcEmptyString;
    static unsigned int* GetRefCount(GlobalStringHandle handle)
    {
        return (unsigned int*)(handle - 8);
    }
    static void IncRefCount(GlobalStringHandle& handle)
    {
        if (handle == ms_pcEmptyString)
            return;
        InterlockedIncrement((volatile long*)GetRefCount(handle));
    }
    static void DecRefCount(GlobalStringHandle& handle)
    {
        if (handle == ms_pcEmptyString)
            return;
        InterlockedDecrement((volatile long*)GetRefCount(handle));
    }
};
GlobalStringHandle AddString(const char* pcString);
class NiFixedString
{
  public:
    NiFixedString(const char* pcString = 0)
    {
        if (pcString == 0)
            m_kHandle = NiGlobalStringTable::ms_pcEmptyString;
        else
            m_kHandle = AddString(pcString);
    }
    ~NiFixedString()
    {
        NiGlobalStringTable::DecRefCount(m_kHandle);
    }
    NiFixedString& operator=(const NiFixedString& kString)
    {
        if (m_kHandle != kString.m_kHandle)
        {
            GlobalStringHandle kHandle = kString.m_kHandle;
            NiGlobalStringTable::IncRefCount(kHandle);
            NiGlobalStringTable::DecRefCount(m_kHandle);
            m_kHandle = kHandle;
        }
        return *this;
    }
    GlobalStringHandle m_kHandle;
};
struct NiFixedStringArray
{
    virtual void v00();
    NiFixedString* m_pBase;
    unsigned int m_uiMaxSize;
    unsigned int m_uiSize;
    unsigned int m_uiESize;
    unsigned int m_uiGrowBy;
    void Clear();
};

struct MemoryManager
{
    void Deallocate(void* pvMem);
};
extern MemoryManager _g_memoryManager;

void operator delete[](void* p)
{
    _g_memoryManager.Deallocate(p);
}

bool operator!=(const NiFixedString& a, const NiFixedString& b)
{
    return a.m_kHandle != b.m_kHandle;
}

NiFixedString* __cdecl NiTNewInterface_Allocate(unsigned int auiCount);

struct MyNiFixedStringArray : public NiFixedStringArray
{
    void NiTLargeArray_SetSize_2(unsigned int uiMaxSize);
};

// @fnv 0x00a65140
// pdb: NiTLargeArray<NiFixedString,NiTNewInterface<NiFixedString> >::SetSize | NiStream.obj | fnv360_0822_retail, call_seq, high
// pdb params: uiMaxSize
void MyNiFixedStringArray::NiTLargeArray_SetSize_2(unsigned int uiMaxSize)
{
    if (uiMaxSize == m_uiMaxSize)
    {
        return;
    }

    unsigned int i;
    if (uiMaxSize < m_uiSize)
    {
        for (i = uiMaxSize; i < m_uiSize; i++)
        {
            if (m_pBase[i] != NiFixedString(0))
            {
                m_pBase[i] = NiFixedString(0);
                m_uiESize--;
            }
        }

        m_uiSize = uiMaxSize;
    }

    NiFixedString* pSaveBase = m_pBase;
    m_uiMaxSize = uiMaxSize;
    if (uiMaxSize > 0)
    {
        m_pBase = NiTNewInterface_Allocate(m_uiMaxSize);

        for (i = 0; i < m_uiSize; i++)
        {
            m_pBase[i] = pSaveBase[i];
        }

        for (i = m_uiSize; i < m_uiMaxSize; i++)
        {
            m_pBase[i] = NiFixedString(0);
        }
    }
    else
    {
        m_pBase = 0;
    }

    delete[] pSaveBase;
}
