// NetAppLib::JoinFestaUI::JoinFestaPlayerListBGLowerView::vfunc_14 @ 0x00469a80
// (56-byte retail span, 0x00469a80..0x00469ab8; code only, no pool word).
// Vtable slot +0x34: submits the background pane for drawing. It passes the owner at
// +0x60, the caller's parameter, the pane resource found at *(this+0xa0)+0x2c, the depth
// word 0 (r3) and the pair {0x80, 0} on the stack to the submit helper.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerView8vfunc_14Ev
//
// Embedded asm: the pin spells the slot with no parameters (`...8vfunc_14Ev`) while the
// body reads the caller's first argument from r1 and forwards it in r2, and the stack
// pair {0x80, 0} is spelled as a `strd`; declaring the parameter C++ needs would rename
// the symbol and break the scatter pin. With the parameter declared, armcc orders the
// six-argument call differently (48 and 52 bytes against retail's 56), so the respell
// alone does not reproduce the schedule.
//
// C++ shape: Submit(pPane, pParam, 0x80, 0) through the pane-list helper.

#include <NetAppLib/JoinFestaUI/JoinFestaPlayerListBGLowerView.h>

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaPlayerListBGLowerView8vfunc_14Ev()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0xa0]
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
