// PokeTool::PokemonSort::~PokemonSort @ 0x004408b8 (retail span 0x004408b8..0x00440958, 160
// bytes; the vptr word sits in the return path and the last 32 bytes are an un-split
// neighbour function).
// Complete object destructor: stores the class vptr 0x0064ce8c, frees the Gfl heap block at
// +0x10a0 and deletes the two owned objects at +0x0c and +0x10 through their deleting
// destructor slot (+0x4), clearing both fields.
//
// Image symbol: _ZN8PokeTool11PokemonSortD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the routine that
// starts after the epilogue was never split off, so its bytes stay inside this region.

extern "C"
{
// C++ shape: vptr store; GflHeapFreeMemoryBlock(m_pBlock10a0) then NULL; delete m_pObject10 and
// m_pObject0c through the deleting destructor, each field cleared after the delete.
__asm void _ZN8PokeTool11PokemonSortD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #108]
    add r5, r4, #4096
    mov r6, #0
    str r0, [r4]
    ldr r0, [r5, #160]
    cmp r0, #0
    beq |L004408e4|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5, #160]
|L004408e4|
    ldr r0, [r4, #16]
    cmp r0, #0
    beq |L00440900|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #16]
|L00440900|
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0044091c|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #12]
|L0044091c|
    add r0, r4, #4096
    add r0, r0, #156
    mov r0, r0
    sub r0, r0, #4096
    sub r0, r0, #156
    pop {r4, r5, r6, pc}
    DCD 0x0064ce8c
    mov r1, #0
    strh r1, [r0]
    strb r1, [r0, #2]
    strb r1, [r0, #3]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    str r1, [r0, #8]
    bx lr
}
}
