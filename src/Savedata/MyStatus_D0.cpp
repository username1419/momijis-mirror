// Savedata::MyStatus::~MyStatus (deleting) @ 0x00459ccc (retail span
// 0x00459ccc..0x00459cec, 32 bytes: 28 of code plus the vptr pool word).
// Deleting form: stores the class vptr 0x0064d418 and frees the object through operator delete,
// with no member teardown of its own.
//
// Image symbol: _ZN8Savedata8MyStatusD0Ev
//
// Embedded asm: the body walks `this` forward by 92 with a post-indexed store and back with
// `sub` to reach the pool word and the free, next to a fixed vptr literal with no
// relocatable _ZTV.

extern "C"
{
// C++ shape: vptr store; operator delete(this).
__asm void _ZN8Savedata8MyStatusD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #92
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #92
    b _ZdlPv
    DCD 0x0064d418
}
}
