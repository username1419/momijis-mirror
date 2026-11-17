// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::OnKeyAction @ 0x004cbce0
// (retail span 0x004cbce0..0x004cbe34, 340 bytes).
// Key handler of the view's second base vtable (slot +0x18): it rebases to the
// primary object at this-0xc4, returns early while the view is busy or the list
// is drawing, then maps the pressed button (0x20/0x40/0x80 through 0x004b5064
// and 1/2 through 0x004b47e0) onto a cursor position on the pane list at +0x10
// and reports whether the key was consumed.
//
// Image symbol: _ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPvPvPv
//
// Lane: asm. The pin is a non-virtual thunk symbol (`_ZThn196_`): armcc emits
// those only as vtable entries of a class that really derives from the +0xc4
// sub-object, so a C++ definition can only spell the primary
// `...11OnKeyActionEPvPvPv`, which the image pins at a different address. The
// span also carries the `nop` padding that armcc added after each compare, which
// the retail build's scheduling produced and a source rewrite does not fix.
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPvPvPv()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #0xc4
    mov r6, r1
    ldr r0, [r0, #-0xc4]
    mov r7, r2
    mov r5, #1
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L4cbd24|
    ldr r0, [r4, #0xfc]
    ldr r1, [r0]
    ldr r1, [r1, #0x20]
    blx r1
    cmp r0, #0
    beq |L4cbd2c|
|L4cbd24|
    mov r5, #0
    b |L4cbe2c|
|L4cbd2c|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L4cbd60|
    ldr r0, [r4, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r5, #0
    nop
    b |L4cbe2c|
|L4cbd60|
    mov r2, #0
    mov r1, #0x40
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L4cbd94|
    ldr r0, [r4, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r5, #0
    nop
    b |L4cbe2c|
|L4cbd94|
    mov r2, #0
    mov r1, #0x80
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L4cbdd4|
    ldr r0, [r4, #0x10]
    mov r1, #2
    bl func_002f326c
    ldr r0, [r4, #0x10]
    mov r1, #6
    bl func_002f326c
    mov r5, #0
    nop
    b |L4cbe2c|
|L4cbdd4|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cbe04|
    ldr r0, [r4, #0x10]
    mov r1, #3
    bl func_002f326c
    mov r5, #0
    nop
    b |L4cbe2c|
|L4cbe04|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L4cbe2c|
    ldr r0, [r4, #0x10]
    mov r1, #4
    bl func_002f326c
    mov r5, #0
|L4cbe2c|
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
}
}
