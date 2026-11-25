// Field::EventFieldmapOpen::vfunc_8 @ 0x0039c308 (retail span 0x0039c308..0x0039c32c,
// 36 bytes, ending in a literal pool), vtable slot 0x20.
// Resets the word at +0x20, then installs the panel at +0x18: the vptr literal 0x003a2ce4 followed
// by the id literal 0x0035f808 at +0x1c.
//
// Image symbol: _ZN5Field17EventFieldmapOpen17SetFadeInDisplay4Ev
//
// Embedded asm: both words are fixed pool literals and the vptr store uses the pre-indexed
// `str r2, [r0, #24]!` form so the id lands at +0x1c through the base it leaves in r0.

#include <Field/EventFieldmapOpen.h>

extern "C"
{
// C++ shape: clear +0x20, then write the panel vptr and its id word at +0x18/+0x1c.
__asm void _ZN5Field17EventFieldmapOpen17SetFadeInDisplay4Ev()
{
    ldr	r2, [pc, #20]
    mov	r1, #0
    str	r1, [r0, #32]
    ldr	r1, [pc, #12]
    str	r2, [r0, #24]!
    str	r1, [r0, #4]
    bx	lr
    DCD 0x003a2ce4
    DCD 0x0035f808
}
}
