// App::Tool::TalkWindow::Draw @ 0x002d08fc (72-byte retail span,
// 0x002d08fc..0x002d0944).
// Slot 0x38 of the window: while the shown flag at +0xb9 is set it adds the
// layout work at +0x88 to the G2D draw list for one frame with priority 0x80,
// and does nothing otherwise.
//
// Image symbol: _ZN3App4Tool10TalkWindow4DrawEi
//
// Lane: assembly. The pin's arity is already right (`Ei`) and every offset is
// reproduced, but retail homes the object in r4 and the display id in r5
// (push {r4,r5,lr}, mov r4,r0, mov r5,r1) and copies the object back into r0
// for the +0x60 load, while armcc keeps the object in r0 and the display id in
// a scratch copy: four spellings (C-linkage view struct, the member the header
// declares, a u8 local for the flag as in FriendManager_Login.cpp, and a local
// for the G2DUtil pointer) compile to 56, 44 and 52 bytes with that same
// shrunken frame, so the span cannot be filled. include/App/Tool/TalkWindow.h
// also shifts every member access by +4 (its m_uiView covers the vptr), so the
// fields have to come from a view anyway.
#include <App/Tool/TalkWindow.h>

extern "C"
{
__asm void App::Tool::TalkWindow::Draw(s32 display)
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    mov r4, r0
    ldrb r0, [r0, #185]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq done
    mov r0, r4
    ldr r0, [r0, #96]
    mov r2, #0
    mov r1, #128
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #136]
    mov r2, r5
    bl func_00318c54
done
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
