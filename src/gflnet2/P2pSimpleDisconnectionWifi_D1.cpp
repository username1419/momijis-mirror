// gflnet2::p2p::proc::P2pSimpleDisconnectionWifi complete-object destructor.
extern "C"
{
__asm void _ZN7gflnet23p2p4proc26P2pSimpleDisconnectionWifiD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, lr}
    mov	r4, r0
    ldr	r1, [pc, #32]
    ldr	r0, [r0, #20]
    str	r1, [r4]
    cmp	r0, #0
    beq |L00419668|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov	r1, #0
    str	r1, [r4, #20]
|L00419668|
    mov	r0, r4
    pop	{r4, pc}
    dcd 0x00649304
}
}
