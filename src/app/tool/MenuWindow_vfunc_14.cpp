// app::tool::MenuWindow::vfunc_14 @ 0x002f12a8 (retail span
// 0x002f12a8..0x002f1324, 124 bytes).
// Menu draw override: it returns immediately while the visible flag at +0xc2 is
// clear, hands the layout to the 2D util, then draws the menu cursor with the
// window's own pane id.
//
// Image symbol: _ZN3app4tool10MenuWindow8vfunc_14Ev
//
// Lane: asm. The pin is `...vfunc_14Ev` but retail reads r1 as the display
// number and passes it to both draw calls, so a C++ definition would mangle
// `...vfunc_14Ei` and lose the :gdef: pin. No header declares MenuWindow
// either, so the override and its two raw callees have no C++ names.
//
// C++ shape:
//   if (!visible) return;
//   if (g2DUtil) g2DUtil->AddDrawableLytWkForOneFrame(lytWkId, display, 0, 0x80, 0);
//   pMenuCursor->Draw(lytWkId, display, animationFrame, 0x80, 0);
extern "C"
{
__asm void _ZN3app4tool10MenuWindow8vfunc_14Ev()
{
    IMPORT func_00318c54
    IMPORT func_002f0ac8
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #0xc
    ldrb r0, [r0, #0xc2]
    mov r5, r1
    cmp r0, #0
    beq L_2f131c
    mov r0, r4
    ldr r0, [r0, #0x60]
    cmp r0, #0
    mov r6, #0
    mov r7, #0x80
    beq L_2f12f4
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #0x8c]
    mov r3, #0
    mov r2, r5
    bl func_00318c54
L_2f12f4
    ldrb r0, [r4, #0x84]
    str r6, [sp, #4]
    str r7, [sp]
    cmp r0, #0
    ldr r1, [r4, #0x8c]!
    moveq r3, #0
    ldr r0, [r4, #0x40]
    movne r3, #1
    mov r2, r5
    bl func_002f0ac8
L_2f131c
    add sp, sp, #0xc
    pop {r4, r5, r6, r7, pc}
}
}
