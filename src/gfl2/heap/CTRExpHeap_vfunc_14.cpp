// gfl2::heap::CTRExpHeap::vfunc_14 @ 0x0036000c (retail span 0x0036000c..0x0036004c,
// 64 bytes).
// Returns the size of the block behind a user pointer minus that block's stored
// adjust: the inner heap at +0x1c is asked for the size of the adjusted block, and
// the u16 at user - 0x1c is subtracted from the answer.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeap9GetSizeOfEPv
//
// Embedded asm: the two-step lookup runs through the unported stubs func_00360290 and
// func_0017695c, with the block header pointer kept in r5 across both calls.
//
// C++ shape: return GetSize(pInner, Adjust(p)) - the u16 adjust size at p - 0x1c;
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeap9GetSizeOfEPv()
{
    IMPORT func_00360290
    IMPORT func_0017695c
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    mov r0, r1
    sub r0, r0, #0x20
    mov r5, r0
    mov r0, r6
    bl func_00360290
    ldr r2, [r4, #0x1c]
    mov r1, r0
    mov r0, r2
    bl func_0017695c
    mov r1, r0
    ldrh r0, [r5, #4]
    sub r0, r1, r0
    pop {r4, r5, r6, pc}
}
}
