// app::ui::UIView::DoInputAction @ 0x002ee3b4 (retail span 0x002ee3b4..0x002ee474, 192
// bytes), vtable slot 0x50. Lets the view act on the input its sub-view tree collected: an
// invisible view runs the input handler (func_002ed5e0) with a zero code and answers true, while
// a visible view that the manager's current-view test accepts runs the handler with the signed
// +0x6e code and answers false when +0x6d is set, when slot 0x20 reports an animation with +0x2f
// set, or when +0x2e and +0x2c are both set. Anything else answers true.
//
// Image symbol: _ZN3app2ui6UIView13DoInputActionEv
//
// Embedded asm: the manager lookup and the current-view test are two separate calls
// (func_0035fce0, func_002ee038) with `this` reloaded after each `blx`, and the four flag tests
// share the two return blocks; the C++ form keeps the booleans in registers.

extern "C"
{
// C++ shape: if (!IsVisible()) { HandleInput(this, this, 0); return true; }
//            if (!ManagerAccepts(this)) return true;
//            HandleInput(this, this, nCode6e);
//            return !(b6d || (IsAnimating() && b2f) || (b2e && b2c));
__asm void _ZN3app2ui6UIView13DoInputActionEv()
{
    IMPORT func_0035fce0
    IMPORT func_002ee038
    IMPORT func_002ed5e0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #0x40]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_2ee45c
    bl func_0035fce0
    mov r1, r4
    bl func_002ee038
    cmp r0, #0
    beq L_2ee46c
    mov r1, r4
    ldrsb r2, [r4, #0x6e]
    mov r0, r1
    bl func_002ed5e0
    ldrb r0, [r4, #0x6d]
    cmp r0, #0
    bne L_2ee454
    ldr r0, [r4]
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_2ee42c
    mov r0, r4
    ldrsb r0, [r0, #0x2f]
    cmp r0, #0
    bne L_2ee454
L_2ee42c
    mov r0, r4
    ldrsb r0, [r0, #0x2e]
    cmp r0, #0
    nop
    beq L_2ee46c
    mov r0, r4
    ldrsb r0, [r0, #0x2c]
    cmp r0, #0
    nop
    beq L_2ee46c
L_2ee454
    mov r0, #0
    pop {r4, pc}
L_2ee45c
    mov r1, r4
    mov r2, #0
    mov r0, r1
    bl func_002ed5e0
L_2ee46c
    mov r0, #1
    pop {r4, pc}
}
}
