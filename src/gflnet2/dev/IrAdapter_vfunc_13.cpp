// gflnet2::dev::IrAdapter::vfunc_13 @ 0x00409650 (112-byte retail span,
// 0x00409650..0x004096c0).
// Table slot 13 closes the adapter. When the opened byte at +0x65 is still set it
// asks the IR driver to close the session and asserts on failure, then clears the
// byte and releases the three heap blocks at +0x4c, +0x50 and +0x54 (the two
// 0x400 transfer buffers and the 0x2000 work area). The slot reports success even
// when the driver close failed.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter9TerminateEv
//
// Embedded asm: the failed-close arm is the inlined GFLassertStop argument setup
// (r3..r0 all zero) whose call was compiled out, followed by the `mov r0,r0`
// interworking barrier; two `nop`s also separate the three free calls. No source
// form emits either.
//
// C++ shape: close the driver session if it is open, clear the opened flag, free
// the three blocks and return true.
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter9TerminateEv()
{
    IMPORT func_001719c4
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #101]
    cmp r0, #1
    bne |released|
    bl func_001719c4
    ands r0, r0, #0x80000000
    bpl |released|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|released|
    mov r5, #0
    strb r5, [r4, #101]
    ldr r0, [r4, #76]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #80]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #84]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #84]
    str r5, [r4, #80]
    mov r0, #1
    str r5, [r4, #76]
    pop {r4, r5, r6, pc}
}
}
