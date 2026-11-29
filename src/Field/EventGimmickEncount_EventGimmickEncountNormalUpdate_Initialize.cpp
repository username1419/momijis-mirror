// Field::EventGimmickEncount::EventGimmickEncountNormalUpdate::Initialize @
// 0x0039e8a0 (16-byte retail span, 0x0039e8a0..0x0039e8b0), vtable slot 0x08.
// Copies the four-float encount description the caller passes into the object's
// own description block at +0x04.
//
// Image symbol: _ZN5Field19EventGimmickEncount31EventGimmickEncountNormalUpdate10InitializeEPv
//
// Lane: asm. The pinned symbol declares no parameter while the body reads r1 as
// the description pointer, so the C++ declaration that matches the symbol cannot
// name it. The copy is a VFP `vldmia`/`vstmia` pair over four consecutive words,
// which only an inlined aggregate copy of the right shape produces.
//
// C++ equivalent:
//   void ...::EventGimmickEncountNormalUpdate::Initialize(const f32* pDesc)
//   {
//       m_description = *(const Description*)pDesc;   // +0x04, four floats
//   }

#include <Field/EventGimmickEncount.h>

extern "C"
{
__asm void _ZN5Field19EventGimmickEncount31EventGimmickEncountNormalUpdate10InitializeEPv()
{
    vldmia	r1, {s0-s3}
    add	r0, r0, #4
    vstmia	r0, {s0-s3}
    bx	lr
}
}
