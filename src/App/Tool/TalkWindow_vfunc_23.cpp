// App::Tool::TalkWindow::vfunc_23 @ 0x002cfddc (retail span 0x002cfddc..0x002cfe20, 68 bytes),
// vtable slot 0x5c (the UIInputListener slot 6 reuses it).
// Reports whether neither of the two advance buttons is triggered this frame, ids 0x10 and 0x20,
// both queried through func_004b5064 with the repeat argument 0.
//
// Image symbol: _ZN3App4Tool10TalkWindow8vfunc_23EPv
//
// Embedded asm: both queries leave through one `pop {r4, pc}` under a shared `pressed` label, and the
// second result is turned into the answer with `moveq r0, #1` before that branch.

#include <App/Tool/TalkWindow.h>

// C++ shape: return !pButton->IsTrigger(0x10, 0) && !pButton->IsTrigger(0x20, 0);
__asm bool App::Tool::TalkWindow::vfunc_23(void* pButton)
{
    IMPORT func_004b5064
    push {r4, lr}
    mov r4, r1
    mov r2, #0
    mov r1, #16
    mov r0, r4
    bl func_004b5064
    cmp r0, #0
    bne pressed
    mov r2, #0
    mov r1, #32
    mov r0, r4
    bl func_004b5064
    cmp r0, #0
    moveq r0, #1
    beq done
pressed
    mov r0, #0
done
    pop {r4, pc}
}
