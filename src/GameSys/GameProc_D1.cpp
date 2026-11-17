// GameSys::GameProc::~GameProc @ 0x00406554 (retail span 0x00406554..0x00406588, 52 bytes,
// ends in the vptr literal 0x00649304).
// Complete-object destructor: republishes the BaseProcess vptr, frees the heap block at
// +0x14 through gfl2::heap::GflHeapFreeMemoryBlock and clears the pointer.
//
// Image symbol: _ZN7GameSys8GameProcD1Ev
//
// Embedded asm: the vptr store is a fixed literal, which no C++ spelling produces without a
// _ZTV reference the linker can place here.

#include <GameSys/GameProc.h>

extern "C"
{
// C++ shape: republish the BaseProcess vptr, free the block at +0x14 through
// gfl2::heap::GflHeapFreeMemoryBlock and set the pointer to NULL.
__asm void _ZN7GameSys8GameProcD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #32]
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq L_0040657c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r1, #0
    str r1, [r4, #20]
L_0040657c
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649304
}
}
