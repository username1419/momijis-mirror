// app::tool::MenuCursor::~MenuCursor @ 0x002f0cf4 (retail span
// 0x002f0cf4..0x002f0d34, 64 bytes).
// Complete-object destructor of the cursor: it republishes the class vptr and
// trips the gfl2 assert when the +0x21 "constructed" marker is clear. The member at
// +0x14 needs no teardown, so the tail is the interworking barrier.
//
// Image symbol: _ZN3app4tool10MenuCursorD1Ev
//
// Lane: asm. It stores the vptr as the literal 0x00646784, belongs to the
// destructor group, and ends on the `mov r0, r0` interworking barrier after the
// dead `add r0, r4, #0x14` / `sub r0, r0, #0x14` pair, which no C++ statement
// emits (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN3app4tool10MenuCursorD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, lr}
    ldrb r1, [r0, #0x21]
    mov r4, r0
    ldr r0, =0x00646784
    cmp r1, #0
    str r0, [r4]
    bne L_2f0d20
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_2f0d20
    add r0, r4, #0x14
    mov r0, r0
    sub r0, r0, #0x14
    pop {r4, pc}
}
}
