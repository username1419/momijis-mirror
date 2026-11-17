// app::ui::UIView::~UIView (complete object) @ 0x002eeea4 (retail span
// 0x002eeea4..0x002eefdc, 312 bytes).
// Detaches the view from the UI tree before release: it drops the super-view back
// pointer and the link-list node, tells the super view its child is gone, repeats
// that for every remaining sub-view, then lets the view manager remove the view and
// chains to ~UIResponder.
//
// Image symbol: _ZN3app2ui6UIViewD1Ev
//
// Lane: asm-dtor. Retail stores the fixed vptr literal 0x006466a8 at +0x0 and ends
// in a tail branch to _ZN3app2ui11UIResponderD1Ev; one C++ destructor definition
// emits the D0/D1/D2 trio instead and references _ZTV<UIView>, whose bytes live in
// the raw data tail, so the section cannot be placed.
//
// C++ shape: vptr = 0x006466a8; detach from the super view; for each sub-view drop
// the back pointer; UIViewManager::GetInstance()->Remove(this); ~UIResponder();

extern "C"
{
__asm void _ZN3app2ui6UIViewD1Ev()
{
    IMPORT func_002ee4ac
    IMPORT _ZN2nw2ut8internal12LinkListImpl5eraseEPNS0_12LinkListNodeE
    IMPORT func_0035fce0
    IMPORT func_002edff0
    IMPORT _ZN3app2ui11UIResponderD1Ev
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r9, #0
    ldr r1, [r0, #0x40]
    ldr r0, =0x006466a8
    cmp r1, #0
    str r0, [r6]
    beq L_2eef28
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_2eeed8
    ldr r4, [r6, #0x40]
    cmp r4, #0
    beq L_2eef28
    mov r1, r6
    mov r0, r4
    bl func_002ee4ac
    cmp r0, #0
    beq L_2eef24
    add r0, r4, #0x44
    add r1, r6, #0x38
    bl _ZN2nw2ut8internal12LinkListImpl5eraseEPNS0_12LinkListNodeE
    ldr r0, [r4]
    ldr r1, [r0, #0x2c]
    mov r0, r4
    blx r1
    ldr r0, [r6]
    ldr r1, [r0, #0x30]
    mov r0, r6
    blx r1
L_2eef24
    str r9, [r6, #0x40]
L_2eef28
    ldr r8, [r6, #0x44]
    cmp r8, #0
    beq L_2eefb8
    add r0, r6, #0x48
    mov r7, #0
    bls L_2eefb8
L_2eef40
    ldr r0, [r0, #4]
    ldr r4, [r0, #-4]
    ldr r5, [r4, #0x40]
    cmp r5, #0
    beq L_2eef9c
    mov r1, r4
    mov r0, r5
    bl func_002ee4ac
    cmp r0, #0
    nop
    beq L_2eef98
    add r0, r5, #0x44
    add r1, r4, #0x38
    bl _ZN2nw2ut8internal12LinkListImpl5eraseEPNS0_12LinkListNodeE
    ldr r0, [r5]
    ldr r1, [r0, #0x2c]
    mov r0, r5
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #0x30]
    mov r0, r4
    blx r1
L_2eef98
    str r9, [r4, #0x40]
L_2eef9c
    ldr r0, [r6, #0x44]
    cmp r0, #0
    beq L_2eefb8
    add r7, r7, #1
    cmp r8, r7
    add r0, r6, #0x48
    bhi L_2eef40
L_2eefb8
    nop
    bl func_0035fce0
    mov r1, r6
    nop
    bl func_002edff0
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, lr}
    b _ZN3app2ui11UIResponderD1Ev
}
}
