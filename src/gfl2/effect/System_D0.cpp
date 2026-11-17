// gfl2::Effect::System::~System (deleting) @ 0x00366b08 (72-byte retail span,
// 0x00366b08..0x00366b50, last word is the vptr 0x00649514).
//
// Deleting destructor: republishes the vptr, calls slot +0x0 of the +0x4 object,
// calls slot +0xc of the +0x8 object with the word at +0xc forwarded as its
// argument, then tails into operator delete(this). The complete-object
// counterpart is 0x00366b50, the same body without the delete.
//
// Image symbol: _ZN4gfl26Effect6SystemD0Ev
//
// C++ equivalent: ~System() { pFont->vfunc_0(); pRenderer->vfunc_3(word0c); }
//
// Lane: the vptr literal 0x00649514, virtual dispatch through raw slot loads on
// members the tree does not declare (`ldr r1,[r0]; ldr r1,[r1]; blx r1` and
// `ldr r3,[r0,#12]; blx r3`), and no header for the class, so a C++ definition
// is the key function and emits `_ZTV` (no scatter region) together with D1.
extern "C"
{
__asm void _ZN4gfl26Effect6SystemD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #60]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #4]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldr r2, [r4, #8]
    ldr r1, [r4, #12]
    ldr r0, [r2]
    ldr r3, [r0, #12]
    mov r0, r2
    blx r3
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649514
}
}
