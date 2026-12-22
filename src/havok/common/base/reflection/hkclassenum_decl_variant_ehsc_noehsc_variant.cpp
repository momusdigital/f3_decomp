#include "f3_common.h"
// src/havok/common/base/reflection/hkclassenum_decl_variant_ehsc_noehsc_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

// src/havok/common/base/reflection/hkclassenum_decl_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)
// with declarations corrected to what the original code does (hkBase.h: typedef char hkBool; -> class hkBool { public: __forceinline hkBool() {} _; hkClassEnum.h: hkClassEnum += void hkClassEnum_writeSignature(class hkStreamWriter* writer) const;). Move the function to its real unit once
// that unit declares it this way.
// src/havok/common/base/reflection/hkclassenum.cpp (Xbox 360 source path: d:/projects/fallout/code/havok/source/common/base/reflection/hkclassenum.cpp)
#include "havok/hkClassEnum_decl_hkclassenum.h"
extern "C" int __cdecl FUN_00d86980();
int __stdcall ReadSignedValueBySize(const void* p);
struct hkCustomAttributes
{
    void* __thiscall getAttribute(void* arg);
};
struct FUN_00db76a0_Class
{
    void* __thiscall GetAttribute(void* arg);
};
struct FUN_00db7860
{
    int m_00;
    int m_04;
    int m_08;
    ~FUN_00db7860() throw();
};
struct FUN_00db7870 : public FUN_00db7860
{
    FUN_00db7870(int n) throw();
};
struct hkObjDB76
{
    void hkClassEnum_writeSignature(FUN_00db7860* p) throw();
    void hkClassEnum_getSignature();
};

class hkReferencedObject : public hkBaseObject
{
  public:
    unsigned short memSizeAndFlags;
    short referenceCount;
};
class hkStreamWriter;
class hkOArchive : public hkReferencedObject
{
  public:
    hkStreamWriter* writer;
    hkBool byteSwap;
    hkOArchive(hkStreamWriter*, hkBool);
    virtual ~hkOArchive();
    void hkOArchive_writeRaw(const void*, int);
    void WriteInt(unsigned int);
};
class hkClassEnumItem
{
  public:
    int value;
    const char* name;
};
int __cdecl hkString_strLen(const char*);
// @fnv 0x00db7600
// name: medium confidence, the symbol link and a separate reading agree
// pdb: hkClassEnum::writeSignature | hkClassEnum.obj | fnv360_0822_retail, caller_sim, low
// pdb params: w
void hkClassEnum::hkClassEnum_writeSignature(hkStreamWriter* writer) const
{
    hkOArchive archive(writer, false);
    const char* name = m_name;
    archive.hkOArchive_writeRaw(name, hkString_strLen(name));
    int count = m_items.m_iElementCount;
    for (int i = 0; i < count; ++i)
    {
        const hkClassEnumItem& item = m_items.m_data[i];
        const char* itemName = item.name;
        archive.hkOArchive_writeRaw(itemName, hkString_strLen(itemName));
        archive.WriteInt(item.value);
    }
    archive.WriteInt(count);
}
