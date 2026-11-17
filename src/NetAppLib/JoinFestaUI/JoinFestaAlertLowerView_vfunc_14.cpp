// NetAppLib::JoinFestaUI::JoinFestaAlertLowerView::vfunc_14 @ 0x00461d98
// (retail span 0x00461d98..0x00461dd0, 56 bytes, no literal pool).
//
// Slot 0x38: hands the alert pane to the draw queue for one frame. The owner at
// +0x60 is the first argument, the layout is taken from the object at +0xa4
// (+0x2c), and the call carries 0x80 and 0 in its two stack words.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView8vfunc_14Ev
//
// Lane: asm. The callee takes six arguments, two of them pushed by `strd r2, [sp]`,
// and the layout comes from `*(+0xa4) + 0x2c`; JoinFestaAlertLowerView.h models no
// members at all, so +0x60 and +0xa4 could only be reached through pointer casts,
// which notes/source_style.md §6 rules out, and func_00318c54 has no declaration.
//
// C++ equivalent:
//   void JoinFestaAlertLowerView::vfunc_14(void* pParam)   // slot 0x38
//   {
//       AddDrawableLytWkForOneFrame(m_pUnk60, m_pUnkA4->dwUnk2c, pParam, 0, 0x80, 0);  // func_00318c54
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView8vfunc_14Ev()
{
    IMPORT func_00318c54 // AddDrawableLytWkForOneFrame
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0xa4]
    mov r3, #0
    mov r2, #0x80
    ldr r1, [r1, #0x2c]
    strd r2, [sp]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
