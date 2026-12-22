#include "f3_common.h"
// src/bsshader/imagespaceeffectvolumetricfog.cpp (Xbox 360 source path: d:/_fallout3/platforms/common/code/bsshader/imagespaceeffectvolumetricfog.cpp)

typedef unsigned int size_t;

struct ImageSpaceTexture;
struct ImageSpaceEffectParam
{
};

template <typename T> struct NiTPrimitiveArray
{
    void* m_pBase;
    unsigned short m_usMaxSize;
    unsigned short m_usGrowBy;
    unsigned short m_usQuantity;
    char pad[6];
    void SetSize(unsigned int size);
    void SetAt(unsigned int i, const T& element);
};

struct MemoryManager
{
    void* Allocate(unsigned int size);
};
extern MemoryManager g_memoryManager;

void __cdecl _Deallocate(void* p);

struct ImageSpaceShaderParam : public ImageSpaceEffectParam
{
    char pad[0x88];

    void* operator new(size_t size)
    {
        return g_memoryManager.Allocate(size);
    }
    void operator delete(void* p)
    {
        _Deallocate(p);
    }

    ImageSpaceShaderParam();
    void ImageSpaceShaderParam_InitConstantMap(int a2, int a3);
    void ImageSpaceShaderParam_SetPixelConstant(int a2, float f1, float f2, float f3, float f4);
};

struct Arg2Inner
{
    char pad[0xa8];
    int field_a8;
};

struct Arg2
{
    char pad[8];
    Arg2Inner* field_8;
};

struct FUN_00c05780_class
{
    char pad_00[0x18];
    NiTPrimitiveArray<ImageSpaceEffectParam*> m_shaderParams;
    NiTPrimitiveArray<ImageSpaceTexture*> m_textures;

    void SetTextureArraySize(int a2);
    void SetArrayEntry(int a2, int a3, int a4, int a5, int a6);
    void ImageSpaceEffect_SetEffect(int a2, int a3, ImageSpaceShaderParam* param, int a5);

    void InitShaderEffect(Arg2* a2, void* a3);
};

// @fnv 0x00c05780
void FUN_00c05780_class::InitShaderEffect(Arg2* a2, void* pUnused)
{
    SetTextureArraySize(1);
    m_textures.SetSize(2);
    ImageSpaceShaderParam* param = new ImageSpaceShaderParam();
    param->ImageSpaceShaderParam_InitConstantMap(0, 1);
    param->ImageSpaceShaderParam_SetPixelConstant(0, 1.0f, 1.0f, 1.0f, 1.0f);
    m_shaderParams.SetAt(0, param);
    SetArrayEntry(0, 1, -1, 1, 0);
    ImageSpaceEffect_SetEffect(0, a2->field_8->field_a8, param, 0);
}
