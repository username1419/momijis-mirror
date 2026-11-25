// gflnet2::p2p::proc::P2pMainIr::vfunc_3 @ 0x00419674 (retail span
// 0x00419674..0x004196b0, 60 bytes).
// One IR connection step. It only acts when the process flag at +0x8 is set:
// clear the shared IR busy word, mark the IR worker busy, clear the proc
// manager's +0x49 byte, and report that the step ran. A clear flag returns false
// without touching anything.
//
// Image symbol: _ZN7gflnet23p2p4proc9P2pMainIr6UpdateEPN4gfl24proc7ManagerE
//
// Lane: asm, register allocation. The statement sequence matches, but retail
// loads the shared word's address into r2 and the constant 1 into r3, while armcc
// picks r3 for the address and r2 for the constant, so the C++ section differs
// from +0x11 on (same 60-byte size).
//
// C++ equivalent:
//   if (*(u8*)((u8*)this + 0x8) == 0) return false;
//   var_0066ed24 = 0;
//   *(u8*)((u8*)m_pIrThread + 0x4) = 1;
//   *(u8*)((u8*)m_pProcManager20 + 0x49) = 0;
//   return true;

extern "C"
{
__asm void _ZN7gflnet23p2p4proc9P2pMainIr6UpdateEPN4gfl24proc7ManagerE()
{
    ldrb	r1, [r0, #8]
    cmp	r1, #0
    moveq	r0, #0
    beq |L004196a8|
    ldr	r2, [pc, #32]
    mov	r1, #0
    mov	r3, #1
    str	r1, [r2]
    ldr	r2, [r0, #48]
    strb	r3, [r2, #4]
    ldr	r0, [r0, #32]
    strb	r1, [r0, #73]
    mov	r0, r3
|L004196a8|
    bx lr
    dcd 0x0066ed24
}
}
