// Field::EventFieldmapClose::SetFadeOutDisplay1 @ 0x0039cc54 (36-byte retail span,
// 0x0039cc54..0x0039cc78).
//
// Prepares the close panel: clears +0x20 and installs the panel vptr 0x003a2fb8
// at +0x18 and its id 0x003a2d04 at +0x1c. Called when the fieldmap-close event
// starts.
//
// Image symbol: _ZN5Field18EventFieldmapClose18SetFadeOutDisplay1Ev
//
// Lane: asm. Both stored words are fixed addresses of code in this image and no
// symbol names either of them; C++ would have to spell them as literals and
// armcc would move them to `.constdata`, which has no scatter region here.

#include <Field/EventFieldmapClose.h>

extern "C"
{
// C++ equivalent: Field::EventFieldmapClose::SetFadeOutDisplay1(): m_unk20 = 0;
// m_unk18 = 0x003a2fb8; m_unk1c = 0x003a2d04;
__asm void _ZN5Field18EventFieldmapClose18SetFadeOutDisplay1Ev()
{
    ldr	r2, [pc, #20]
    mov	r1, #0
    str	r1, [r0, #32]
    ldr	r1, [pc, #12]
    str	r2, [r0, #24]!
    str	r1, [r0, #4]
    bx	lr
    DCD 0x003a2fb8
    DCD 0x003a2d04
}
}
