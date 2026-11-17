// gflnet2::wifi::WifiSystem complete-object destructor: leave the critical section,
// release the wifi manager at +0x214 and re-point the base subobject vptr at +0x204.
extern "C"
{
__asm void _ZN7gflnet24wifi10WifiSystemD1Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_0016679c
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [pc, #108]
    add	r5, r4, #536
    str	r0, [r4]
    mov	r0, r5
    bl _ZN2nn2os15CriticalSection5EnterEv
    mov	r6, #0
    mov	r0, r5
    str	r6, [r4, #532]
    bl _ZN2nn2os15CriticalSection5LeaveEv
    bl func_0016679c
    ldr	r0, [r4, #516]
    add	r5, r4, #516
    cmp	r0, #0
    beq |L0041e51c|
    svc	0x00000023
    str	r6, [r5]
|L0041e51c|
    ldr	r5, [pc, #48]
    mvn	r0, #0
    str	r0, [r4, #544]
    ldr	r0, [r5]
    cmp	r0, #0
    bne |L0041e544|
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0041e544|
    mov	r0, r4
    str	r6, [r5]
    pop	{r4, r5, r6, pc}
    dcd 0x0064c230
    dcd 0x006a39a4
}
}
