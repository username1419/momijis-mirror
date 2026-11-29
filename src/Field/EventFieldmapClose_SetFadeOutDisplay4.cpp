// Field::EventFieldmapClose::SetFadeOutDisplay4 @ 0x0039cc14 (36-byte retail span,
// 0x0039cc14..0x0039cc38), vtable slot 0x20.
// Clears the state word at +0x20 and installs the two close callbacks that
// vfunc_4 runs: FUN_003a2d64 at +0x18 and FUN_0035f808 at +0x1c. vfunc_9 and
// vfunc_10 install the same pair.
//
// Image symbol: _ZN5Field18EventFieldmapClose18SetFadeOutDisplay4Ev
//
// Lane: asm. Both installed words are code addresses with no symbol in the tree
// (func_003a2d64 is not declared anywhere), the class header has no layout for
// the three stores, and retail writes them with the pre-indexed
// `str r2,[r0,#24]!` form fed by a literal pool word.
//
// C++ equivalent:
//   void Field::EventFieldmapClose::SetFadeOutDisplay4()
//   {
//       dwUnk20 = 0;
//       pfnUnk18 = func_003a2d64;
//       pfnUnk1c = func_0035f808;
//   }

#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapClose18SetFadeOutDisplay4Ev()
{
    ldr	r2, [pc, #20]
    mov	r1, #0
    str	r1, [r0, #32]
    ldr	r1, [pc, #12]
    str	r2, [r0, #24]!
    str	r1, [r0, #4]
    bx	lr
    DCD 0x003a2d64
    DCD 0x0035f808
}
}
