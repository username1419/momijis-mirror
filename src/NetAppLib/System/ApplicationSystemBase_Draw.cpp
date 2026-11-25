// NetAppLib::System::ApplicationSystemBase::Draw @ 0x0047b650 (retail span
// 0x0047b650..0x0047b6c4, 116 bytes).
//
// Renders one frame: draws the frame manager, then the application's own OnDraw
// slot, then the icon utility and finally every rendering manager in the array
// at +0x18 (stride 0x140, count at +0x44). The argument is retail's display
// number, forwarded unchanged to each callee.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase4DrawE12CtrDisplayNo
//
// Lane: asm. Retail forwards r1 into the virtual OnDraw slot at +0x50, so the
// source form needs `OnDraw(u32)` and `Draw(u32)`; the image pins both with no
// parameters (`...4DrawEv`, and the sibling TU defines `...8vfunc_20Ev`), so
// converting this one file would emit a call to a slot symbol that does not
// exist. The array element is also `app::util::AppRenderingManager` with a
// 0x140-byte stride, which no header in this tree declares.

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase4DrawE12CtrDisplayNo()
{
    IMPORT func_003124cc
    IMPORT func_003ffffc
    IMPORT func_0047917c
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #28]
    mov r4, r1
    bl func_003ffffc
    ldr r0, [r5]
    mov r1, r4
    ldr r2, [r0, #80]
    mov r0, r5
    blx r2
    ldr r0, [r5, #40]
    cmp r0, #0
    movne r1, r4
    blne func_0047917c
    ldr r0, [r5, #68]
    mov r6, r4
    mov r4, #0
    cmp r0, #0
    bls |L0047b6c0|
|L0047b69c|
    ldr r0, [r5, #24]
    add r1, r4, r4, lsl #2
    add r0, r0, r1, lsl #6
    mov r1, r6
    bl func_003124cc
    ldr r0, [r5, #68]
    add r4, r4, #1
    cmp r0, r4
    bhi |L0047b69c|
|L0047b6c0|
    pop {r4, r5, r6, pc}
}
}
