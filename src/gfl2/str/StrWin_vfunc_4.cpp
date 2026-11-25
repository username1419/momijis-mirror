// gfl2::str::StrWin::vfunc_4 @ 0x0035d738 (retail span 0x0035d738..0x0035d760,
// 40 bytes): resolves the text-box pane the caller names and tail-calls the
// registration helper at 0x0035d760 with it and the caller's buffer length.
//
// Image symbol: _ZN4gfl23str6StrWin15RegisterTextBoxEjj
//
// Lane: the body ends in a `mov r0, r0` interworking barrier and falls through
// into the neighbouring helper at 0x0035d760, which code_bin_functions.csv never
// split off as its own function (notes/asm_to_cpp.md, "un-split neighbouring
// functions inside a retail span"). Neither the barrier nor the fall-through can
// come out of a C++ call.
extern "C"
{
__asm void _ZN4gfl23str6StrWin15RegisterTextBoxEjj()
{
    IMPORT func_004b5730
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #20]
    mov r5, r2
    bl func_004b5730
    mov r1, r0
    mov r2, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
