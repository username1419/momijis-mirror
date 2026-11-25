// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView::vfunc_23 @ 0x004ca650
// (retail span 0x004ca650..0x004ca6ac, 92 bytes).
// Key handler of the view's second base vtable (slot +0x18): it rebases to the
// primary object at this-0xa0, returns early while the view is busy, and otherwise
// maps a 0x20 button press onto cursor position 0 of the pane list at +0x10,
// reporting whether the key was consumed.
//
// Image symbol: _ZThn160_N9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView16OnKeyActionThunkEPN4gfl22ui6ButtonEPvS6_
//
// Lane: asm. The pin is a non-virtual thunk symbol (`_ZThn160_`): armcc emits
// those only as vtable entries for a class that really derives from the +0xa0
// sub-object, and a C++ definition can only spell the primary
// `...8vfunc_23EPv`, which the image pins at 0x00469c0c. The body also carries
// the conditional `movne r4, #0` sequence that the armcc build derived from the
// busy test.
extern "C"
{
__asm void _ZThn160_N9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView16OnKeyActionThunkEPN4gfl22ui6ButtonEPvS6_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    push {r4, r5, r6, lr}
    sub r5, r0, #0xa0
    ldr r0, [r0, #-0xa0]
    mov r6, r1
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L4ca6a4|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L4ca6a4|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
|L4ca6a4|
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
