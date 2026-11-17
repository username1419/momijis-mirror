// app::tool::CursorController::OnDraw @ 0x002fa3c0 (retail span 0x002fa3c0..0x002fa410, 80
// bytes). Draws the owned cursor for one display: only when the +0x5c flag is set and the
// cursor pointer at +0x54 is non-NULL, it calls the cursor's draw entry (func_002f0ac8) with
// the animation id at +0x8, the display, the inverse of the +0x5d flag, 0x80 and 0.
//
// Image symbol: _ZN3app4tool16CursorController6OnDrawEi
//
// Embedded asm: the display argument is rotated from r1 into r2 before the frame opens, the
// last two call arguments go on the stack with one `stm`, and the boolean argument is built by
// a `moveq`/`movne` pair off the +0x5d test.

extern "C"
{
// C++ shape: if (bVisible && pMenuCursor != NULL)
//                pMenuCursor->Draw(nDrawAnimId, display, bField5d == 0, 0x80, 0);
__asm void _ZN3app4tool16CursorController6OnDrawEi()
{
    IMPORT func_002f0ac8
    mov r2, r1
    push {lr}
    ldrb r1, [r0, #0x5c]
    sub sp, sp, #0xc
    cmp r1, #0
    ldrne ip, [r0, #0x54]
    cmpne ip, #0
    beq L_2fa408
    mov r1, #0x80
    mov r3, #0
    stm sp, {r1, r3}
    ldrb r1, [r0, #0x5d]
    cmp r1, #0
    ldr r1, [r0, #8]
    moveq r3, #1
    movne r3, #0
    mov r0, ip
    bl func_002f0ac8
L_2fa408
    add sp, sp, #0xc
    pop {pc}
}
}
