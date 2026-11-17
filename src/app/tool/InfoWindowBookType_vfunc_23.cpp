// app::tool::InfoWindowBookType::vfunc_23 @ 0x004aa38c (52-byte retail span,
// 0x004aa38c..0x004aa3c0).
//
// Window slot +0x5c: true while the window state at +0xcc is one of the six
// active states 2..7; any other value reads as inactive.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType8vfunc_23Ev
//
// Lane: asm. app::tool::InfoWindowBase declares this slot returning void and the
// class has no header of its own, so a `bool` override cannot be declared; the
// body also keeps the six-state test in retail's compare chain.
//
// C++ equivalent:
//   bool app::tool::InfoWindowBookType::vfunc_23()
//   {
//       return m_bStateCc == 2 || m_bStateCc == 3 || m_bStateCc == 4 ||
//              m_bStateCc == 5 || m_bStateCc == 6 || m_bStateCc == 7;
//   }                                            // +0xcc

extern "C"
{
__asm void _ZN3app4tool18InfoWindowBookType8vfunc_23Ev()
{
    ldrb r0, [r0, #204]
    cmp r0, #2
    cmpne r0, #3
    beq L_004aa3b8
    cmp r0, #4
    cmpne r0, #5
    beq L_004aa3b8
    cmp r0, #6
    cmpne r0, #7
    movne r0, #0
    bne L_004aa3bc
L_004aa3b8
    mov r0, #1
L_004aa3bc
    bx lr
}
}
