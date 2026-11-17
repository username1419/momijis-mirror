// gfl2::fs::File::~File @ 0x0034a220 (52-byte retail span,
// 0x0034a220..0x0034a254; the 4-byte vptr literal ends the span).
// Complete-object destructor: publishes the File vptr, destroys the embedded
// gfl2::fs::Result at +0x4 through 0x0034b72c, then chains to the FileBase
// destructor, which releases the open file core.
//
// Image symbol: _ZN4gfl22fs4FileD1Ev
//
// Lane: asm. The vptr store names the fixed address 0x0064873c where C++ would
// store _ZTV<File> (retail keeps the table in the raw data tail), and one
// `~File()` also emits the D0/D2 variants that have no scatter record
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
// C++ shape: publish the vptr, run the embedded Result's destructor, then
// FileBase::~FileBase().
__asm void _ZN4gfl22fs4FileD1Ev()
{
    IMPORT func_0034b72c
    IMPORT _ZN4gfl22fs8FileBaseD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #32]
    sub sp, sp, #8
    mov r1, r4
    str r0, [r4]
    mov r0, sp
    bl func_0034b72c
    add sp, sp, #8
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl22fs8FileBaseD1Ev
    DCD 0x0064873c
}
}
