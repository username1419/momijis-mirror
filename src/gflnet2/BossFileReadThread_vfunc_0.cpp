// gflnet2::boss::BossFileReadThread complete-object destructor: re-point the vptr, free the
// read buffer at +0x10 and release the thread object at +0x68.
//
// NOTE: the csv span (108 bytes) also covers 0x41cf28, a 20-byte uncatalogued helper
// (LightEvent::Signal on the object at +0x830); its bytes are kept verbatim at the end
// of the body so the pinned region fills the span.
extern "C"
{
__asm void _ZN7gflnet24boss18BossFileReadThreadD1Ev()
{
    IMPORT _ZN2nn2os10LightEvent6SignalEv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #16]
    ldr	r1, [pc, #64]
    mov	r5, #0
    cmp	r0, #0
    str	r1, [r4]
    beq |L0041cef8|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str	r5, [r4, #16]
|L0041cef8|
    ldr	r0, [r4, #104]
    cmp	r0, #0
    beq |L0041cf14|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    str	r5, [r4, #104]
|L0041cf14|
    add	r0, r4, #32
    mov r0, r0
    sub	r0, r0, #32
    pop	{r4, r5, r6, pc}
    dcd 0x0064c1e0
    add	r0, r0, #2096
    push	{r4, lr}
    bl _ZN2nn2os10LightEvent6SignalEv
    mov	r0, #0
    pop	{r4, pc}
}
}
