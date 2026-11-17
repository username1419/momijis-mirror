// app::util::AppOutLinePostRenderPath slot 0: 4-byte nop; the destructor body is
// the separate function at 0x003f965c (thunk_FUN_0042e988 row).
//
// C++ equivalent: `nop` padding emitted ahead of the destructor body.
//
// Retail span 0x003f9658 (4 bytes).
extern "C"
{
__asm void _ZN3app4util24AppOutLinePostRenderPath7vfunc_0Ev()
{
    mov r0, r0
}
}
