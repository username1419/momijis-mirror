// App::Tool::TalkWindow::IsButtonTrigger @ 0x004c9244 (72-byte retail span,
// 0x004c9244..0x004c928c).
//
// app::ui::UIInputListener slot 6 (sub-vtable 0x006458c0): reports whether neither the accept
// button (mask 0x10) nor the cancel button (mask 0x20) of the passed button object was triggered
// this frame. The listener base is not ported, so the button arrives as the first argument and
// no this-adjustment happens. Same test as vfunc_23.
//
// Image symbol: _ZN3App4Tool10TalkWindow15IsButtonTriggerEPv
//
// C++ equivalent:
//   bool TalkWindow::IsButtonTrigger(void* pButton)
//   {
//       if (gfl2::ui::Button::IsTrigger(pButton, 0x10, INPUT_STATE_ID_CURRENT)) return false;
//       if (gfl2::ui::Button::IsTrigger(pButton, 0x20, INPUT_STATE_ID_CURRENT)) return false;
//       return true;
//   }
//
// Lane: asm. Retail merges the two `return false` sites into one block and lays it out before
// the second IsTrigger call (18 instructions); every C++ spelling tried puts the merged block
// after the second test (17 instructions, 68 bytes), so the compiled section cannot fill the
// span. include/gfl2/ui/Button.h also declares IsTrigger as a non-const `void` member, while
// retail calls the const member `_ZNK4gfl22ui6Button9IsTriggerEjNS1_12InputStateIDE`.
#include <App/Tool/TalkWindow.h>

__asm bool App::Tool::TalkWindow::IsButtonTrigger(void* pButton)
{
    IMPORT func_004b5064
    push {r4, lr}
    mov r4, r1
    mov r2, #0
    mov r1, #16
    mov r0, r4
    bl func_004b5064
    cmp r0, #0
    beq second
pressed
    mov r0, #0
    pop {r4, pc}
second
    mov r2, #0
    mov r1, #32
    mov r0, r4
    bl func_004b5064
    cmp r0, #0
    moveq r0, #1
    bne pressed
    pop {r4, pc}
}
