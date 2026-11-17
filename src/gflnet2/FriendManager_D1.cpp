// gflnet2::friends::FriendManager::~FriendManager (complete object) @ 0x0041ef9c
// (232-byte retail span, 0x0041ef9c..0x0041f084; the two literal-pool words end
// the span).
// Tears the friend manager down in retail's order: it installs the class vptr,
// runs the login teardown at +0x4 when the manager is logged in, closes the
// session handle at +0x8, destroys the owned objects at +0x18 (through vtable
// slot 1), drops the two words at +0x1c/+0x20, logs out through ctr::frdu and
// clears the logged-in byte when func_00289028 reports success. The final block
// clears the singleton at 0x006a39a8, asserting first when it is already clear.
//
// Image symbol: _ZN7gflnet27friends13FriendManagerD1Ev
//
// Embedded asm: the body stores the fixed vptr literal 0x0064c254 and closes the
// session handle with the bare `svc 0x23` (svcCloseHandle), neither of which a
// destructor definition can produce (a C++ destructor would reference
// `_ZTVFriendManager`, which has no scatter region here).
//
// C++ shape: install the vptr, tear down the logged-in state, close the handle,
// destroy the owned objects, log out, and clear the singleton with an assert.
extern "C"
{
__asm void _ZN7gflnet27friends13FriendManagerD1Ev()
{
    IMPORT _ZN3ctr4frdu13LogoutWrapperEv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_00289028
    IMPORT func_0041ed50
    push	{r4, r5, r6, r7, r8, lr}
    mov	r5, r0
    mov	r4, r5
    ldr	r0, [pc, #204]
    mov	r7, #0
    str	r0, [r5]
    ldrb	r0, [r5, #4]
    cmp	r0, #0
    beq |L0041f038|
    mov	r0, r5
    bl func_0041ed50
    ldr	r0, [r4, #8]
    add	r6, r4, #8
    cmp	r0, #0
    beq |L0041efe0|
    svc	0x00000023
    str	r7, [r6]
|L0041efe0|
    ldr	r0, [r4, #24]
    cmp	r0, #0
    beq |L0041effc|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r7, [r4, #24]
|L0041effc|
    str	r7, [r4, #28]
    str	r7, [r4, #32]
    ldr	r0, [r4, #8]
    add	r6, r4, #8
    cmp	r0, #0
    beq |L0041f01c|
    svc	0x00000023
    str	r7, [r6]
|L0041f01c|
    nop
    bl _ZN3ctr4frdu13LogoutWrapperEv
    nop
    nop
    bl func_00289028
    cmp	r0, #0
    strbeq	r7, [r4, #4]
|L0041f038|
    ldr	r0, [r5, #8]!
    cmp	r0, #0
    beq |L0041f04c|
    svc	0x00000023
    str	r7, [r5]
|L0041f04c|
    sub	r4, r5, #8
    ldr	r5, [pc, #40]
    ldr	r0, [r5]
    cmp	r0, #0
    bne |L0041f070|
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0041f070|
    mov	r0, r4
    str	r7, [r5]
    pop	{r4, r5, r6, r7, r8, pc}
    dcd 0x0064c254
    dcd 0x006a39a8
}
}
