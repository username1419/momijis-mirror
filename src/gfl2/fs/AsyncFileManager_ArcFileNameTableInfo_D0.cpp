// gfl2::fs::AsyncFileManager::ArcFileNameTableInfo deleting destructor @ 0x0034832c (retail span
// 0x0034832c..0x00348364, 56 bytes: 52 of code plus a 4-byte literal pool word; vtable slot 1).
// Stores the vptr 0x0064867c, frees the name-index table at +0x10 through
// gfl2::heap::GflHeapFreeMemoryBlock, clears the pointer and frees the object with operator delete.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager20ArcFileNameTableInfoD0Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and the free is a
// `b _ZdlPv` tail call after the table release.

extern "C"
{
// C++ shape: publish the vptr, free the table at +0x10 and null it, then operator delete(this).
__asm void _ZN4gfl22fs16AsyncFileManager20ArcFileNameTableInfoD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #36]
    ldr r0, [r0, #16]
    str r1, [r4]
    cmp r0, #0
    beq L_00348354
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #16]
L_00348354
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064867c
}
}
