// gflnet2::dev::IrAdapter::vfunc_2 @ 0x00408eec (retail span 0x00408eec..0x00409010, 292 bytes)
// Slot 2 is IrAdapter::Initialize: it allocates the two 0x400-byte transfer
// buffers and the 0x2000-byte IR work area, opens the session with the
// configured window sizes and arms the three session handles. A null heap and a
// refused open both notify the global error handler and report failure.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter10InitializeEPN4gfl24heap11CtrHeapBaseE
//
// Lane: asm. Three constructs in this body have no source form: the null-heap
// check compiles to a `mov r2,#0 / mov r1,r2 / mov r0,r2` all-zero argument
// setup, the failed-open test ends in an `ands`/`nop` pair before `bpl`, and two
// session-handle arms carry a `nop` patch word between the `add` that forms the
// handle address and the call that arms it. armcc emits none of that padding
// (notes/asm_to_cpp.md).
//
// The C++ it implements:
//
//   bool gflnet2::dev::IrAdapter::Initialize(gfl2::heap::HeapBase *pHeap)
//   {
//     if (!pHeap) { gfl2::debug::GFLassertStop(0, 0, 0); return false; }
//     this->pBufA = AllocAlign(pHeap, 0x400, 4);
//     this->pBufB = AllocAlign(pHeap, 0x400, 4);
//     this->field_0x5c = 10;
//     this->field_0x44 = 0;
//     this->pWork = Alloc(pHeap, 0x2000);
//     if (Open(this->pWork, 0x2000, 0x1c0, 0x10, 0x1c0, 0x10) < 0) {
//       if (g_pErrorHandler->pfn) g_pErrorHandler->pfn();
//       return false;
//     }
//     this->field_0x60 = 0;
//     this->hRecv.Init();
//     this->hSend.Init();
//     this->hWait.Init();
//     this->field_0x65 = 1;
//     return true;
//   }
//
// Retail span 0x00408eec..0x00409010 (292 bytes, incl. the literal-pool word).
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter10InitializeEPN4gfl24heap11CtrHeapBaseE()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    IMPORT func_00360464
    IMPORT func_0016fed4
    IMPORT func_0016fe5c
    IMPORT func_00170aa0
    IMPORT func_00170bb4
    IMPORT func_0017108c
    push {r4, r5, r6, r7, r8, lr}
    movs r5, r1
    sub sp, sp, #8
    mov r4, r0
    bne |have_heap|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|have_heap|
    mov r2, #4
    mov r1, #1024
    mov r0, r5
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    str r0, [r4, #76]
    mov r2, #4
    mov r1, #1024
    mov r0, r5
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    mov r1, #10
    str r1, [r4, #92]
    str r0, [r4, #80]
    mov r8, #0
    mov r1, #8192
    mov r0, r5
    str r8, [r4, #68]
    bl func_00360464
    str r0, [r4, #84]
    mov r0, #224
    bl func_0016fed4
    lsl r7, r0, #1
    mov r0, #1
    lsl r0, r0, #3
    lsl r6, r0, #1
    mov r0, #224
    bl func_0016fed4
    lsl r5, r0, #1
    mov r0, #1
    lsl r0, r0, #3
    lsl r0, r0, #1
    str r0, [sp, #4]
    str r5, [sp]
    ldr r0, [r4, #84]
    mov r3, r6
    mov r2, r7
    mov r1, #8192
    bl func_0016fe5c
    ands r0, r0, #0x80000000
    nop
    bpl |opened|
    ldr r0, =0x00690598
    ldr r0, [r0, #4]
    cmp r0, #0
    beq |failed|
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
|failed|
    add sp, sp, #8
    mov r0, #0
    pop {r4, r5, r6, r7, r8, pc}
|opened|
    add r0, r4, #60
    str r8, [r4, #96]
    bl func_00170aa0
    add r0, r4, #56
    nop
    bl func_00170bb4
    add r0, r4, #64
    nop
    bl func_0017108c
    mov r0, #1
    strb r0, [r4, #101]
    add sp, sp, #8
    pop {r4, r5, r6, r7, r8, pc}
}
}
