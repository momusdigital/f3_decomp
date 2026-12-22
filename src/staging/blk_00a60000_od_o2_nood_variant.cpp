#include "f3_common.h"
// src/staging/blk_00a60000_od_o2_nood_variant.cpp: functions kept apart from their main file (build/units.json gives the flags they build with)

#include "fnv_asm_helpers.h"
// src/staging/blk_00a60000_od.cpp: functions whose original source file is not known yet
#include "../../include/layout_support.h"
extern unsigned char DAT_011f4a54;
extern int DAT_011f4a50;
int __cdecl FUN_00a74880();
int __cdecl NiTransformPointsPentium();
void __cdecl FUN_00a74a10();
int __cdecl FUN_00a74bc0();
int __cdecl FUN_00a74cb0();
void __cdecl NiProcessorSpecificCode_SetVectorTransformFunction(int);
void __cdecl NiProcessorSpecificCode_SetPointTransformFunction(int);
void __cdecl FUN_00a74da0();
struct Vec3Local {
    float x;
    float y;
    float z;
};
struct XfRSLocal {
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    float m20;
    float m21;
    float m22;
    float tx;
    float ty;
    float tz;
    float scale;
};
void FUN_00a74bc0(unsigned short count, Vec3Local* in, Vec3Local* out, XfRSLocal* xf);
struct A74CB0Point3 {
    float x;
    float y;
    float z;
};
struct A74CB0Matrix3 {
    float m_afEntries[3][3];
};
void FUN_00a74cb0(unsigned short m_usPassCountLocal, const A74CB0Point3* pkIn, A74CB0Point3* pkOut, const A74CB0Matrix3* pkMatrix);

// @fnv 0x00a74880
// pdb: NiTransformVectorsPentium | NiProcessor.obj | tesv_win, hash, low
void __cdecl FUN_00a74880(unsigned short count, const float* src, float* dst, const float* matrix) {
    unsigned int n = count;
    fnv_TransformVectors(n, src, dst, matrix);
}

struct ScaledMatrix {
    float m00, m01, m02, m10, m11, m12, m20, m21, m22;
};
// @fnv 0x00a74900
// name: medium confidence, the symbol link and a separate reading agree
// pdb: NiTransformPointsPentium | NiProcessor.obj | tesv_win, hash, low
void __cdecl NiTransformPointsPentium(unsigned short count, const Vec3Local* src,
                        Vec3Local* dst, const XfRSLocal* xf) {
    unsigned int n = count;
    ScaledMatrix m;
    ScaledMatrix* matrix = &m;
    float tx = xf->tx;
    float ty = xf->ty;
    float tz = xf->tz;
    float scale = xf->scale;
    m.m00 = xf->m00 * scale;
    m.m01 = xf->m01 * scale;
    m.m02 = xf->m02 * scale;
    m.m10 = xf->m10 * scale;
    m.m11 = xf->m11 * scale;
    m.m12 = xf->m12 * scale;
    m.m20 = xf->m20 * scale;
    m.m21 = xf->m21 * scale;
    m.m22 = xf->m22 * scale;
    fnv_TransformPoints(n, src, dst, matrix, tx, ty, tz);
}
