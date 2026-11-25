// Field::EventFieldmapClose::vfunc_7 @ 0x0039cb88 (retail span 0x0039cb88..0x0039cb94,
// 12 bytes), vtable slot 0x1c.
// Stores the three register arguments into the words at +0x18, +0x1c and +0x20, then returns.
//
// Image symbol: _ZN5Field18EventFieldmapClose19SetFadeOutCallbacksEPvS1_S1_
//
// Embedded asm: the three stores are one `stm r0, {r1, r2, r3}` at +0x18 with no prologue and no
// epilogue work, where armcc emits three separate stores from a C++ body.

#include <Field/EventFieldmapClose.h>

extern "C"
{
// C++ shape: the three argument words land at +0x18, +0x1c and +0x20 in one store multiple.
__asm void _ZN5Field18EventFieldmapClose19SetFadeOutCallbacksEPvS1_S1_()
{
    add	r0, r0, #24
    stm	r0, {r1, r2, r3}
    bx	lr
}
}
