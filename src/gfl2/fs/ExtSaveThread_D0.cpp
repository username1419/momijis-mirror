// gfl2::fs::ExtSaveThread::~ExtSaveThread @ 0x00346448 (retail span
// 0x00346448..0x0034648c, 68 bytes).
// Deleting destructor: it restores retail's vptr, releases the file core at +0x8
// through its second vtable slot and zeroes the pointer, then hands the object
// to operator delete.
//
// Image symbol: _ZN4gfl22fs13ExtSaveThreadD0Ev
//
// Lane: asm. One C++ `~ExtSaveThread()` emits the D0/D1/D2 group and only the
// deleting variant owns a scatter region, and the vptr store names the fixed
// address 0x006485b0 where C++ would store _ZTV<ExtSaveThread>
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs13ExtSaveThreadD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #52]
    ldr r1, [r0, #8]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_0034647c
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #8]
L_0034647c
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x006485b0
}
}
