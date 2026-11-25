// Field::EventFieldmapClose::vfunc_9 @ 0x0039cc78 (retail span
// 0x0039cc78..0x0039cc9c, 36 bytes, 8 of them the two pool words).
// Resets the +0x20 word and installs the panel header at +0x18: the fixed panel
// vtable word 0x003a3020 and its id 0x0035f808 at +0x1c.
//
// Image symbol: _ZN5Field18EventFieldmapClose18SetFadeOutDisplay0Ev
//
// Lane: asm. Register allocation: retail pairs the two +0x18/+0x1c stores into
// `str r2,[r0,#24]!` + `str r1,[r0,#4]` with the second pool load scheduled
// between them; both C++ spellings tried (named fields, then volatile fields)
// compile to three plain `str` with both literals loaded up front, 28 bytes
// against retail's 32.
//
// C++ equivalent:
//   m_dwUnk20 = 0;
//   m_pPanel = (void*)0x003a3020;
//   m_dwPanelId = 0x0035f808;#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapClose18SetFadeOutDisplay0Ev()
{
    ldr	r2, [pc, #20]
    mov	r1, #0
    str	r1, [r0, #32]
    ldr	r1, [pc, #12]
    str	r2, [r0, #24]!
    str	r1, [r0, #4]
    bx	lr
    DCD 0x003a3020
    DCD 0x0035f808
}
}
