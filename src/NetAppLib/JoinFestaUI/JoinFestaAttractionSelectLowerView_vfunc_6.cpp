// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_6 @ 0x0046c68c
// (136-byte retail span, 0x0046c68c..0x0046c714; code only, no pool word).
// Vtable slot +0x18, deleting destructor: the same teardown as vfunc_5 (four vptrs,
// pane-list release, buffer free, base destructor) followed by _ZdlPv on the object.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView7vfunc_6Ev
//
// Embedded asm: a deleting destructor is compiler-generated, so no C++ definition can be
// pinned to it; the vptr words also come from the fixed literal 0x0064daa8 and its
// offsets, and the body ends in the fixed `b _ZdlPv` tail call.
//
// C++ shape: ~JoinFestaAttractionSelectLowerView() as in vfunc_5, then operator delete(this).

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView7vfunc_6Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    IMPORT _ZdlPv
    ldr ip, =0x0064daa8
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #0xb8
    str r1, [r0, #0xcc]
    add r2, ip, #0x7c
    add r3, ip, #0xa0
    str ip, [r0]
    strd r2, [r4, #0xc4]
    ldr r0, [r0, #0xf0]
    bl func_002ee5a8
    ldr r0, [r4, #0xf0]
    bl func_002f2c60
    ldr r0, [r4, #0xf0]
    bl func_002f2ba0
    ldr r0, [r4, #0xf0]
    mov r5, #0
    cmp r0, #0
    beq |L46c6e8|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xf0]
|L46c6e8|
    ldr r0, [r4, #0xf4]
    cmp r0, #0
    beq |L46c6fc|
    bl _ZdaPv
    str r5, [r4, #0xf4]
|L46c6fc|
    mov r0, r4
    bl _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
}
}
