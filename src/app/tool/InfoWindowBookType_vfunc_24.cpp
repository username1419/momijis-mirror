// app::tool::InfoWindowBookType::vfunc_24 @ 0x00300638 (retail span
// 0x00300638..0x00300674, 60 bytes).
// Book-window slot 0x60: raises the page manager's "sheet requested" flag at
// +0x08, mirrors it into the manager's own byte at +0x25 and then sets the
// window's request bit at +0xd5.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType12DisableInputEv
//
// Lane: asm. No header in the tree declares app::tool::InfoWindowBookType
// (include/app/tool/ holds InfoWindowBase.h and InfoWindowSheetType.h), and a
// shared header edit is out of this batch's scope, so the pinned member has no
// C++ declaration to override. The body itself is straight-line stores.
//
// C++ shape:
//   get page manager (+0xc8), set its flag byte (+0x08) and its owner byte
//   (+0x25) from that flag's 2-compare, then set this+0xd5 = 1.
extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType12DisableInputEv()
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
    mov r0, #1
    strb r0, [r5, #213]
    pop {r4, r5, r6, pc}
}
}
