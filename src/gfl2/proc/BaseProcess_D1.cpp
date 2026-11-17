// gfl2::proc::BaseProcess @ 0x00362e50 (52-byte retail span,
// 0x00362e50..0x00362e84).
// Complete-object destructor: republishes the vptr, then frees the heap block
// the process owns at +0x14 through gfl2::heap::GflHeapFreeMemoryBlock and
// clears the slot. The free is skipped when the block is NULL.
//
// Image symbol: _ZN4gfl24proc11BaseProcessD1Ev
//
// C++ equivalent:
//   if (pBlock != NULL) { GflHeapFreeMemoryBlock(pBlock); pBlock = NULL; }
//
// Lane: asm. The vptr is stored as the fixed literal 0x00649304 from the raw
// data tail, where C++ emits a _ZTV reference with no scatter region, and
// include/gfl2/proc/BaseProcess.h declares `virtual ~BaseProcess()` as the
// class's first virtual, so a definition here is its key function and would
// also place the deleting variant retail keeps at 0x00362e18.
extern "C"
{
__asm void _ZN4gfl24proc11BaseProcessD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_00362e78
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #20]
L_00362e78
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649304
}
}
