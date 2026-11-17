// gflnet2::boss::BossManager complete-object destructor @ 0x0041cc48 (96-byte retail
// span, 0x0041cc48..0x0041cca8; the last two words are the vtable literal 0x0064c1d0 and
// the singleton address 0x006a39a0).
// Slot 0 of the class vtable: it repoints the vptr, runs the shared teardown at
// 0x0041c938, then asserts that the published instance is still this object before
// clearing it.
//
// Image symbol: _ZN7gflnet24boss11BossManagerD1Ev
//
// Embedded asm: the vptr store is the fixed data-tail address 0x0064c1d0 (C++ would
// reference _ZTV in a region the link does not have), the assert is emitted as a zeroed
// GFLassertStop argument setup, and the instance check keeps the `mov r0, r0` barrier
// around the compiled-out `this` argument, none of which a source form reproduces.

extern "C"
{
// C++ shape: m_vptr = (void*)0x0064c1d0; teardown();
//           GFLassertStop(instance != NULL, ...); instance = NULL;
__asm void _ZN7gflnet24boss11BossManagerD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT func_0041c938
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [pc, #72]
    mov	r1, #0
    str	r0, [r4]
    mov	r0, r4
    bl func_0041c938
    add	r0, r4, #72
    mov r0, r0
    ldr	r5, [pc, #48]
    sub	r4, r0, #72
    ldr	r0, [r5]
    cmp	r0, #0
    bne |L0041cc90|
    mov	r2, #0
    mov	r1, r2
    mov	r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0041cc90|
    mov	r0, #0
    str	r0, [r5]
    mov	r0, r4
    pop	{r4, r5, r6, pc}
    dcd 0x0064c1d0
    dcd 0x006a39a0
}
}
