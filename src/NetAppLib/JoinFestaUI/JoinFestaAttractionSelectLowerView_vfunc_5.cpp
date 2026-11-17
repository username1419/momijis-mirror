// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_5 @ 0x0046c714
// (132-byte retail span, 0x0046c714..0x0046c798; the last word is the pool).
// Vtable slot +0x14, complete destructor. It republishes the primary vptr and the three
// secondary vptrs of the sub-objects at +0xc4/+0xc8/+0xcc from one literal, releases the
// pane list at +0xf0 through its release helpers and its slot +0x18, frees the owned
// buffer at +0xf4, then tail-calls JoinFestaPlayerListLowerViewBase::vfunc_5.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView7vfunc_5Ev
//
// Embedded asm: the four vptrs come from the fixed literal 0x0064daa8 and its
// +0x7c/+0xa0/+0xb8 offsets, and the base teardown is a `b` tail call after the pop;
// C++ would reference the class vtable symbol, which has no scatter region.
//
// C++ shape: publish the four vptrs; Release() the pane list and clear it; delete[] the
// buffer; JoinFestaPlayerListLowerViewBase::~... .

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView7vfunc_5Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064daa8
    add r2, r0, #0x7c
    str r0, [r4]
    add r0, r4, #0xc8
    add r1, r2, #0x24
    add r3, r2, #0x3c
    str r2, [r4, #0xc4]
    stm r0, {r1, r3}
    ldr r0, [r4, #0xf0]
    bl func_002ee5a8
    ldr r0, [r4, #0xf0]
    bl func_002f2c60
    ldr r0, [r4, #0xf0]
    bl func_002f2ba0
    ldr r0, [r4, #0xf0]
    mov r5, #0
    cmp r0, #0
    beq |L46c774|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xf0]
|L46c774|
    ldr r0, [r4, #0xf4]
    cmp r0, #0
    beq |L46c788|
    bl _ZdaPv
    str r5, [r4, #0xf4]
|L46c788|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
}
}
