// app::tool::MenuWindow::vfunc_21 @ 0x002f1900 (4-byte retail span,
// 0x002f1900..0x002f1904).
// Vtable slot 0x54. The slot holds a single `mov r0, r0` interworking pad: the
// real body is the separate function at 0x002f1904, so only these four bytes
// belong to this record.
//
// Image symbol: _ZN3app4tool10MenuWindow8vfunc_21Ev
//
// C++ equivalent: none; `mov r0, r0` is the ARM interworking pad armlink emits
// between a call site and a target it could not reach with a direct branch.
//
// Embedded asm: a pad word has no source form. An empty C++ body is `bx lr`, an
// instruction that is not in retail's span.
extern "C"
{
__asm void _ZN3app4tool10MenuWindow8vfunc_21Ev()
{
    mov r0, r0
}
}
