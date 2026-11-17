// gfl2::fs::AsyncFileManager::ArcFileNameTableInfo::~ArcFileNameTableInfo @
// 0x00348364 (retail span 0x00348364..0x00348398, 52 bytes, one literal word).
// Complete-object destructor: it restores retail's vptr and returns the
// name-index table at +0x10 to its heap, zeroing the pointer so a second call
// finds nothing to free.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager20ArcFileNameTableInfoD1Ev
//
// Lane: asm. One C++ destructor body emits the D0/D1/D2 group, and only the
// complete variant has a scatter region; the vptr store also names the fixed
// address 0x0064867c where C++ would store _ZTV<ArcFileNameTableInfo>
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager20ArcFileNameTableInfoD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_0034838c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #16]
L_0034838c
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064867c
}
}
