// gflnet2::friends::FriendLoginThread complete-object destructor.
extern "C"
{
__asm void _ZN7gflnet27friends17FriendLoginThreadD1Ev()
{
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #32]
    ldr	r1, [pc, #44]
    cmp	r0, #0
    str	r1, [r4]
    beq |L0041f2b8|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    mov	r0, #0
    str	r0, [r4, #32]
|L0041f2b8|
    mvn	r0, #0
    str	r0, [r4, #28]
    mov	r0, r4
    pop	{r4, pc}
    dcd 0x0064c264
}
}
