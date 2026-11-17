// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView deleting
// destructor of the third base, +0xa4-adjusted copy @ 0x004ca8c8 (retail span
// 0x004ca8c8..0x004ca938, 112 bytes; the span ends with the literal pool word
// 0x0064dc98).
// Restores the three class vptrs at +0, +0xa0 and +0xa4, destroys the menu window at
// +0xb0, destroys the five gfl2::str::StrBuf members ending at +0x108, chains the
// NetApplicationViewBase destructor and frees the enclosing object through _ZdlPv.
//
// Image symbol: _ZThn164_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_1Ev
//
// Embedded asm: adjustor thunk; the body runs on `this - 0xa4` and every vptr store
// is a fixed literal derived from 0x0064dc98 with no relocatable _ZTV reference.
//
// C++ shape: the deleting destructor written against the enclosing object.
extern "C"
{
__asm void _ZThn164_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_1Ev()
{
    IMPORT func_002ee5a8
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    IMPORT _ZdlPv
    ldr r2, =0x0064dc98
    push {r4, lr}
    sub ip, r0, #4
    add r1, r2, #0x68
    add r3, r2, #0x7c
    str r2, [r0, #-0xa4]
    stm ip, {r1, r3}
    sub r4, r0, #0xa4
    ldr r0, [r0, #0xc]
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
