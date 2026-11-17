// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView non-virtual
// thunk (third base vtable +0x00, this-0xa4): complete destructor.
//
// Retail span 0x004ca938 (108 bytes, ends with the vtable literal pool word).
extern "C"
{
__asm void _ZThn164_N9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView7vfunc_0Ev()
{
    IMPORT func_002ee5a8
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
    ldr r3, =0x0064dc98
    push {r4, lr}
    sub ip, r0, #4
    add r1, r3, #0x68
    add r2, r3, #0x7c
    str r3, [r0, #-0xa4]
    stm ip, {r1, r2}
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
    pop {r4, lr}
    sub r0, r0, #0xc8
    b _ZN9NetAppLib6System22NetApplicationViewBaseD1Ev
}
}
