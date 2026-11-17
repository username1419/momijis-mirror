// gfl2::gfx::ctr::CTRGL::~CTRGL @ 0x00354798 (retail span 0x00354798..0x003547ec,
// 84 bytes).
// Complete-object destructor of the CTR renderer singleton: publishes the CTRGL
// vptr, clears the global "current device" pointer at 0x0066ed30, destroys the
// two CTRCommandList records at +0x264 through the armlib array destructor and
// tail-calls ~CommonGL. The 24 bytes at 0x003547ec belong to a neighbouring
// function no split has separated out yet, so the csv span of this entry still
// covers them.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGLD1Ev
//
// Lane: asm. A C++ destructor cannot be pinned to one entry: ~CTRGL() emits the
// D0/D1/D2 group while retail keeps 0x00354798 (D1) and 0x0035472c (D0) apart.
// The body also walks its base register with `mov r0,r0` interworking barriers
// (three times) and stores the vptr as the literal 0x00648f64, which C++ would
// replace with a _ZTV reference.
//
// Coordinator: add csv row 003547EC,FUN_003547ec,0,24 for the un-split neighbour
// above, so this entry's span is its own 84 bytes.

extern "C"
{
__asm void _ZN4gfl23gfx3ctr5CTRGLD1Ev()
{
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN4gfl23gfx8CommonGLD1Ev
    ldr r2, [pc, #64]
    push {r4, lr}
    mov r1, #0
    str r2, [r0], #708
    ldr r2, [pc, #52]
    str r1, [r2]
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    sub r4, r0, #684
    ldr r1, [pc, #32]
    mov r3, #2
    mov r2, #76
    sub r0, r0, #612
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl23gfx8CommonGLD1Ev
    DCD 0x00648f64
    DCD 0x0066ed30
    DCD 0x003505d8
}
}
