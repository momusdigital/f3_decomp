// gamebryo2.2/corelibs/nimain/nitransform.cpp: NiTransform, Transform3D, TransformSaver (4 functions)
#include "nitransform_decls.h"
// @fnv 0x00a86bf0
// pdb: NiTransform::MakeIdentity | NiTransform.obj | fnv360_0822_retail, call_seq, high
void NiTransform::ResetToIdentity()
{
    m_kOrientation.ResetToIdentity();
    m_kTranslation = NiPoint3::ZERO;
    m_fScale = 1.0f;
}
// @fnv 0x00a86c80
// pdb: NiTransform::LoadBinary | NiTransform.obj | fnv360_0822_retail, call_gap, high
// pdb params: stream
void NiTransform::LoadBinary(NiStream& stream)
{
    m_kOrientation.LoadBinary(stream);
    m_kTranslation.LoadBinary(stream);
    stream.input->Read(&m_fScale);
}

struct TransformMatrix
{
    float m00, m01, m02;
    float m10, m11, m12;
    float m20, m21, m22;
    bool NiMatrix3_OperatorEquals(const TransformMatrix& other) const;
};
struct TransformPoint
{
    float x, y, z;
    bool NiPoint3_OperatorNotEquals(const TransformPoint& other) const;
};
struct Transform3D
{
    TransformMatrix rotation;
    TransformPoint translation;
    float scale;
    unsigned int NiTransform_OperatorNotEquals(const Transform3D& other) const;
};
// @fnv 0x00a86c30
// pdb: NiTransform::operator!= | NiTransform.obj | fnv360_0822_retail, call_seq, medium
// pdb params: xform
unsigned int Transform3D::NiTransform_OperatorNotEquals(const Transform3D& other) const
{
    if (rotation.NiMatrix3_OperatorEquals(other.rotation))
    {
        if (!translation.NiPoint3_OperatorNotEquals(other.translation))
        {
            if (scale == other.scale)
                return false;
        }
    }
    return true;
}

struct TransformRotationSaver : ThreeByThreeMatrix
{
    void NiMatrix3_SaveBinary(NiStream* stream);
};

struct TransformTranslationSaver : NiPoint3
{
    void NiColor_SaveBinary(NiStream& stream);
};

struct TransformBinaryOutput : NiBinaryStream
{
    void SaveScale(const float* value)
    {
        unsigned int componentSize = sizeof(float);
        position += write(this, value, sizeof(float), &componentSize, 1);
    }
};

struct TransformOutputStream : NiStream
{
    TransformBinaryOutput* output;
};

struct TransformSaver : NiTransform
{
    void NiTransform_SaveBinary(NiStream& stream);
};

// Writes the orientation, translation, and scale of the transform to the given NiStream.
// @fnv 0x00a86cd0
// pdb: NiTransform::SaveBinary | NiTransform.obj | fnv360_0822_retail, caller_sim + bridge(hash|caller_sim) + skyrim(caller_sim), high
void TransformSaver::NiTransform_SaveBinary(NiStream& stream)
{
    static_cast<TransformRotationSaver&>(m_kOrientation).NiMatrix3_SaveBinary(&stream);
    static_cast<TransformTranslationSaver&>(m_kTranslation).NiColor_SaveBinary(stream);
    static_cast<TransformOutputStream&>(stream).output->SaveScale(&m_fScale);
}
