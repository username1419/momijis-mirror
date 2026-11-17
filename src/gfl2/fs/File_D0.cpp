// gfl2::fs::File::~File @ 0x0034a1e8 (retail span 0x0034a1e8..0x0034a220,
// 56 bytes, one literal word).
// Deleting destructor: it restores retail's vptr, releases the open file object
// through the same helper the complete destructor uses (the result is discarded
// here, since nothing can report it), chains to gfl2::fs::FileBase's destructor
// and frees the object with operator delete.
//
// Image symbol: _ZN4gfl22fs4FileD0Ev
//
// Lane: asm. One C++ `~File()` emits the D0/D1/D2 group and only the deleting
// variant owns a scatter region here; the vptr store also names the fixed
// address 0x0064873c where C++ would store _ZTV<File>
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs4FileD0Ev()
{
    IMPORT func_0034b72c
    IMPORT _ZN4gfl22fs8FileBaseD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #44]
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r0
    str r1, [r0]
    mov r1, r4
    mov r0, sp
    bl func_0034b72c
    mov r0, r4
    bl _ZN4gfl22fs8FileBaseD1Ev
    add sp, sp, #8
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064873c
}
}
