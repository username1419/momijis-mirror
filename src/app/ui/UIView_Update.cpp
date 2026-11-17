// app::ui::UIView::Update @ 0x002ee87c (retail span 0x002ee87c..0x002ee968, 236 bytes), vtable
// slot 0x34. A view with no super-view at +0x40 starts with the +0x6e input flag set. It then
// walks the child list at +0x48, seeding each child's +0x6e with the parent's flag, calling the
// child's Update through slot 0x34 and pulling the flag back, and stops the walk if the child
// count at +0x44 changed under it. Finally it runs DoInputAction, clearing +0x6e when the input
// was consumed, and calls the 2D layout util (func_00319034) when +0x6f is 1, the view is
// visible and the +0x60 util exists.
//
// Image symbol: _ZN3app2ui6UIView6UpdateEv
//
// Embedded asm: the child-count change branch carries retail's zero-argument barrier (`mov
// r0..r3,#0`, `mov r0, r0`, two `nop` pads) and the layout call is a tail branch after the
// register restores; no C++ source emits the barrier or that branch.

extern "C"
{
// C++ shape: seed +0x6e, walk the children propagating the flag, DoInputAction(), then the
//            layout update.
__asm void _ZN3app2ui6UIView6UpdateEv()
{
    IMPORT func_00319034
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    ldr r0, [r0, #0x40]
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #0x6e]
    ldr r6, [r4, #0x44]
    cmp r6, #0
    beq L_2ee910
    add r5, r4, #0x48
    mov r7, #0
    bls L_2ee910
L_2ee8ac
    ldr r5, [r5, #4]
    ldrb r1, [r4, #0x6e]
    ldr r0, [r5, #-4]
    strb r1, [r0, #0x6e]
    ldr r0, [r5, #-4]
    ldr r1, [r0]
    ldr r1, [r1, #0x34]
    blx r1
    ldr r0, [r4, #0x44]
    cmp r0, r6
    beq L_2ee8f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_2ee910
L_2ee8f8
    ldr r0, [r5, #-4]
    add r7, r7, #1
    cmp r7, r6
    ldrb r0, [r0, #0x6e]
    strb r0, [r4, #0x6e]
    bcc L_2ee8ac
L_2ee910
    ldr r0, [r4]
    ldr r1, [r0, #0x50]
    mov r0, r4
    blx r1
    cmp r0, #0
    moveq r0, #0
    strbeq r0, [r4, #0x6e]
    ldrb r0, [r4, #0x6f]
    cmp r0, #1
    bne L_2ee964
    ldr r0, [r4]
    ldr r1, [r0, #0x40]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_2ee964
    ldr r0, [r4, #0x60]
    cmp r0, #0
    beq L_2ee964
    pop {r4, r5, r6, r7, r8, lr}
    b func_00319034
L_2ee964
    pop {r4, r5, r6, r7, r8, pc}
}
}
