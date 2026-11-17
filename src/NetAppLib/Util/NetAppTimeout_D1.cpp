// NetAppLib::Util::NetAppTimeout::~NetAppTimeout @ 0x004769a0
// (retail span 0x004769a0..0x004769c4, 36 bytes, ending with the one-word
// literal pool the `ldr =` needs).
//
// Complete destructor of the timeout helper: republishes the fixed vptr
// 0x0064e030 and leaves `this` in r0, which is what the caller of a complete
// destructor expects. The timers it owns are plain members, so there is no member
// teardown; the `str r1, [r0], #0x20` post-increment and the two `mov r0, r0` /
// `sub` pairs are how the body walks r0 back to `this`.
//
// Image symbol: _ZN9NetAppLib4Util13NetAppTimeoutD1Ev
//
// Lane: asm. Destructor with a fixed vptr literal (0x0064e030), a post-increment
// store (`str r1, [r0], #0x20`) and two `mov r0, r0` / `sub` pairs that rebuild
// `this` in r0. No C++ destructor produces either the literal or that register
// arithmetic, and include/ carries no NetAppTimeout header to declare it against.
//
// C++ equivalent:
//   ~NetAppTimeout()
//   {
//       // vptr 0x0064e030 at +0x0; the owned timers are plain members
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util13NetAppTimeoutD1Ev()
{
    ldr r1, =0x0064e030
    push {r4, lr}
    str r1, [r0], #0x20
    mov r0, r0
    sub r0, r0, #0x18
    mov r0, r0
    sub r0, r0, #8
    pop {r4, pc}
}
}
