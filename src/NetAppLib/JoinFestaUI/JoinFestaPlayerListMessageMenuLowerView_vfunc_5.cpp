// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView::vfunc_5 @
// 0x0046f860 (retail span 0x0046f860..0x0046f8cc, 108 bytes; the span ends with the
// literal pool word 0x0064dc98).
// Complete destructor: restores the vptrs at +0, +0xa0 and +0xa4, removes the menu
// window at +0xb0 from its super view and clears the listener pointer at its +0x90,
// destroys the five StrBuf members ending at +0x108 and chains the second base's
// NetApplicationViewBase destructor.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_5Ev
//
// Embedded asm: the three vptr stores are fixed literals taken from 0x0064dc98 with
// no relocatable _ZTV reference, and the base destructor is reached by stepping the
// drained StrBuf pointer back by 0xc8.
//
// C++ shape: vptrs, then RemoveFromSuperView, five ~StrBuf and
// ~NetApplicationViewBase on the object.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_5Ev()
{
    IMPORT func_002ee5a8
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    ldr r1, =0x0064dc98
    push {r4, lr}
    mov r4, r0
    add r3, r4, #0xa0
    add r0, r1, #0x68
    add r2, r1, #0x7c
    str r1, [r4]
    stm r3, {r0, r2}
    ldr r0, [r4, #0xb0]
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
    pop {r4, lr}
    sub r0, r0, #0xc8
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
