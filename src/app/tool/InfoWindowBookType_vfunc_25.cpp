// app::tool::InfoWindowBookType::vfunc_25 @ 0x003007a8 (retail span
// 0x003007a8..0x003007fc, 84 bytes).
// Book-window slot 0x64: raises the page manager's "closing" state, clears the
// pending request word at +0xd0 and the three request bytes at +0xcc/+0xd4/
// +0xd5, then returns with the interworking pad that falls into the next
// function.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType8vfunc_25Ev
//
// Lane: asm. No header declares app::tool::InfoWindowBookType, and a shared
// header edit is out of scope, so the pinned member cannot be defined from C++.
// The body also ends in `mov r0, r0` (0xe1a00000) instead of a return, which
// source cannot emit.
//
// C++ shape:
//   touch the page manager state and its owner byte, then zero this+0xcc,
//   this+0xd0, this+0xd4 and this+0xd5.
extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType8vfunc_25Ev()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r4, [r0, #200]
    mov r0, #1
    strb r0, [r4, #8]
    ldr r0, [r4, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r4, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    mov r1, #8
    mov r0, #0
    strb r1, [r5, #204]
    str r0, [r5, #208]
    strb r0, [r5, #213]
    strb r0, [r5, #212]
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
