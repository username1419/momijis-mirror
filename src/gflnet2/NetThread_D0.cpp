// gflnet2::base::NetThread deleting destructor.
extern "C"
{
__asm void _ZN7gflnet24base9NetThreadD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    ldr	r2, [pc, #52]
    ldr	r1, [r0, #8]
    mov	r4, r0
    str	r2, [r0]
    cmp	r1, #0
    beq |L0041b340|
    ldr	r0, [r1]
    ldr	r2, [r0, #4]
    mov	r0, r1
    blx r2
    mov	r0, #0
    str	r0, [r4, #8]
|L0041b340|
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    dcd 0x0064c1b0
}
}
