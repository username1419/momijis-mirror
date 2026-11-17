// app::util::AppLytAccessor::~AppLytAccessor @ 0x0030eb24 (retail span
// 0x0030eb24..0x0030eb54, 48 bytes, the last 4 the vptr pool literal), deleting destructor.
// Stores the fixed vptr 0x00646fcc, then walks r0 up by 0x38 and back down in three subtractions
// (0x1c, 0x14, 0x8, split by the register restore) so the free sees the pointer it started with,
// and tail-calls _ZdlPv.
//
// Image symbol: _ZN3app4util14AppLytAccessorD0Ev
//
// Embedded asm: the vptr is a fixed literal with no relocatable `_ZTV`, and the address ladder
// around the `pop` is retail's split of the 0x38 correction; C++ frees the pointer it already
// holds.

extern "C"
{
// C++ shape: store the vptr, then operator delete(this) with no member teardown.
__asm void _ZN3app4util14AppLytAccessorD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #36]
    push {r4, lr}
    str r1, [r0], #56
    mov r0, r0
    sub r0, r0, #28
    mov r0, r0
    sub r0, r0, #20
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
    DCD 0x00646fcc
}
}
