#ifndef MOMIJIS_POKE_3D_MODEL_BASECAMERA_H
#define MOMIJIS_POKE_3D_MODEL_BASECAMERA_H

#include <nn/types.h>

// poke_3d::model::BaseCamera (typeinfo 0x006276c0, vtable 0x0064c2b8).
//
// +0x20 camera subobject destroyed by the destructor.
//
// Only the members the accessors reach are named: the animation flag and the
// projection parameters they set. The destructor stays an image-only `__asm`
// definition under src/.
namespace poke_3d
{
namespace model
{
    class BaseCamera
    {
    public:
        virtual ~BaseCamera();                               // 0x004201f4 complete, 0x004201c8 deleting

        void SetAspectRatio(f32 ratio);       // 0x0041fb38
        void SetLocalAnimationScale(f32 scale); // 0x0041fecc
        void SetFar(f32 farPlane);            // 0x0041fff0
        void SetFovy(f32 fovy);               // 0x0041fff8
        void SetNear(f32 nearPlane);          // 0x00420000
        u32 IsAnimation() const;              // 0x004bfb2c

    private:
        u8 m_unk04[0x64];        // 0x04..0x67, vptr at +0x0
        u8 m_bAnimation;         // 0x68, IsAnimation
        u8 m_unk69[3];           // 0x69..0x6b
        f32 m_localAnimationScale; // 0x6c, SetLocalAnimationScale
        u8 m_unk70[0x34];        // 0x70..0xa3
        f32 m_near;              // 0xa4, SetNear
        f32 m_far;               // 0xa8, SetFar
        f32 m_fovy;              // 0xac, SetFovy
        f32 m_aspectRatio;       // 0xb0, SetAspectRatio
    };
}
}

#endif // MOMIJIS_POKE_3D_MODEL_BASECAMERA_H
