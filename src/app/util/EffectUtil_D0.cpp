// app::util::EffectUtil deleting destructor @ 0x0030d91c (retail span 0x0030d91c..0x0030d940,
// 36 bytes: 32 of code plus a 4-byte literal pool word; vtable slot 1).
// Stores the class vptr 0x00646f9c, runs the EffectUtil teardown at 0x0030d778 and frees the
// object with operator delete.
//
// Image symbol: _ZN3app4util10EffectUtilD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the free is a
// `b _ZdlPv` tail call after the teardown.

extern "C"
{
// C++ shape: store the vptr, run the teardown at 0x0030d778, then operator delete(this).
__asm void _ZN3app4util10EffectUtilD0Ev()
{
    IMPORT func_0030d778
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0030d778
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00646f9c
}
}
