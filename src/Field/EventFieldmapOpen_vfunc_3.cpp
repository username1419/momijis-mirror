// Field::EventFieldmapOpen::vfunc_3 @ 0x00445274 (36-byte retail span,
// 0x00445274..0x00445298).
// vtable slot 0xc: marks the event argument's +0x46 byte, records "map load
// pending" at +0x78 of the event (2 when the byte behind the manager at +0x30 is
// non-zero, 0 otherwise) and hands the manager at +0x24 of the argument to
// func_00445298.
//
// Image symbol: _ZN5Field17EventFieldmapOpen5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells `Ev` while retail reads the event argument from r1,
// and the span's last word is a folded branch: func_00445298 starts at
// 0x00445298, immediately after the span, so retail's sibling call survives only
// as the `mov r0,r0` interworking nop. A C++ spelling with a view (and the
// sibling call written out) compiles to the same 36 bytes, but its seventh word
// is a relocated `b` instead of the nop, a difference verify_function.py reports
// as EXACT because it masks relocated branch words, so it was rejected.
#include <Field/EventFieldmapOpen.h>

extern "C"
{
__asm void _ZN5Field17EventFieldmapOpen5StartEPN7GameSys14AppInit_UnkownE()
{
    mov	r2, #1
    strb	r2, [r1, #70]
    ldr	r2, [r1, #48]
    ldrb	r2, [r2]
    cmp	r2, #0
    movne	r2, #2
    str	r2, [r0, #120]
    ldr	r0, [r1, #36]
    mov r0, r0
}
}
