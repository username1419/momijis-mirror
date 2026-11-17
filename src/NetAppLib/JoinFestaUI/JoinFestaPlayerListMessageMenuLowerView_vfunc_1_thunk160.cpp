// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView::vfunc_1 @
// 0x004ca6fc (108-byte retail span, 0x004ca6fc..0x004ca768).
//
// Deleting destructor aliased into slot 1 of the +0xa0 interface sub-object: it
// republishes the primary vptr and both interface vptrs, detaches the object
// from its super view, clears +0x90 of the object at +0xb0, releases the five
// StrBufs at +0xc8..+0x108 and chains NetApplicationViewBase, then deletes the
// storage.
//
// Image symbol: _ZThn160_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_1Ev
//
// Lane: adjustor thunk with vptr literals. Retail writes 0x0064dc98 at -0xa0 and
// the two interface vptrs as `add r1,r2,#0x68` / `add r3,r2,#0x7c` of that same
// literal, where a destructor emits a `_ZTV` reference for this class, which has
// no scatter region; the `sub r4,r0,#0xa0` rewind is armcc's own thunk prologue,
// so no definition carries the pinned `_ZThn160_` name and this body at once.
extern "C"
{
__asm void _ZThn160_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_1Ev()
{
    IMPORT func_002ee5a8
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    ldr r2, =0x0064dc98
    push {r4, lr}
    sub r4, r0, #0xa0
    add r1, r2, #0x68
    add r3, r2, #0x7c
    str r2, [r0, #-0xa0]
    stm r0, {r1, r3}
    ldr r0, [r0, #0x10]
    bl func_002ee5a8
    ldr r0, [r4, #0xb0]
    mov r1, #0
    str r1, [r0, #0x90]
    add r0, r4, #264
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0x10
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #0xc8
    bl _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
