// gfl2::str::StrWin::vfunc_12 @ 0x0035d65c (retail span 0x0035d65c..0x0035d664,
// 8 bytes).
//
// Table slot 12: returns 0 and touches no state.
//
// Image symbol: _ZN4gfl23str6StrWin10ProcessTagEv
//
// Embedded asm: a two-instruction constant return whose symbol is pinned by the
// StrWin table in the raw data tail; defining the virtual here would make this TU
// emit the class's _ZTV.
//
// C++: u32 vfunc_12() { return 0; }
extern "C"
{
__asm void _ZN4gfl23str6StrWin10ProcessTagEv()
{
    mov r0, #0
    bx lr
}
}
