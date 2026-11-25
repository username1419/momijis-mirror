// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_22 @ 0x004cbb44
// (retail span 0x004cbb44..0x004cbbf0, 172 bytes).
// Sets the cursor animation state of the view's record list: it rebases to the
// primary object at this-0xc4, picks the state word (0, 3 or 4) from the caller's
// state argument (0, 1 or 2) and writes it into the record at +0xd0, reporting
// whether the list was there at all.
//
// Image symbol: _ZThn196_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView22OnLayoutPaneEventThunkEi
//
// Lane: asm. The pin is a non-virtual thunk symbol (`_ZThn196_`), which armcc
// emits only as a vtable entry of a class that really derives from the +0xc4
// sub-object, so a C++ definition can only spell the primary `...8vfunc_22Ei`
// that the image pins elsewhere. The body also carries the `mov r0, r0` barrier
// of armcc's compiled-out four-zero-argument GFL_ASSERT stub with the two `nop`s
// that follow it, which no source form emits (notes/asm_to_cpp.md, "What blocks
// the rest").
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView22OnLayoutPaneEventThunkEi()
{
    sub r2, r0, #0xc4
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    beq |L4cbb88|
    cmp r1, #1
    beq |L4cbbcc|
    cmp r1, #2
    bne |L4cbbc8|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L4cbbc4|
    ldr r0, [r4, #4]
    mov r5, #4
    cmn r0, #1
    beq |L4cbbe8|
    b |L4cbba4|
|L4cbb88|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L4cbbc4|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L4cbbe8|
|L4cbba4|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L4cbbe8|
|L4cbbc4|
    mov r0, #0
|L4cbbc8|
    pop {r4, r5, r6, pc}
|L4cbbcc|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L4cbbc4|
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    bne |L4cbba4|
|L4cbbe8|
    str r5, [r4, #4]
    b |L4cbbc4|
}
}
