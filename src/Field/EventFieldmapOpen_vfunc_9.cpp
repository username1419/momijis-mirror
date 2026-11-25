// Field::EventFieldmapOpen::vfunc_9 @ 0x0039c32c (retail span 0x0039c32c..0x0039c350, 36 bytes, plus the
// 8-byte literal pool at 0x0039c348).
//
// Vtable slot 0x24. Clears the state word at +0x20 and then re-arms the helper object at +0x18 with its two fixed
// words: 0x003a2f30 through a pre-indexed store that leaves r0 at +0x18, then 0x0035f808 at +0x1c. Nothing is
// called, so the helper is re-initialised in place.
//
// Image symbol: _ZN5Field17EventFieldmapOpen18SetFadeOutDisplay0Ev
//
// Lane: asm. Two fixed literals (0x003a2f30 and 0x0035f808) are written into a sub-object whose first word retail
// treats as its vptr or first function pointer, and no header in the tree declares that type, so a C++ form would
// have to name a constructor that does not exist. The write order is also the pre-indexed `str r2, [r0, #24]!`
// form, which only stays in that shape because the two stores share one base register.
//
// C++ equivalent:
//   void vfunc_9()                            // vtable slot 0x24
//   {
//       dwUnk20 = 0;
//       dwUnk18 = 0x003a2f30;                 // the helper's first word
//       dwUnk1c = 0x0035f808;                 // its second word
//   }

#include <Field/EventFieldmapOpen.h>

extern "C"
{
__asm void _ZN5Field17EventFieldmapOpen18SetFadeOutDisplay0Ev()
{
    ldr	r2, [pc, #20]
    mov	r1, #0
    str	r1, [r0, #32]
    ldr	r1, [pc, #12]
    str	r2, [r0, #24]!
    str	r1, [r0, #4]
    bx	lr
    DCD 0x003a2f30
    DCD 0x0035f808
}
}
