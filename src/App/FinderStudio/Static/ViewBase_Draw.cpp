// App::FinderStudio::Static::ViewBase::Draw @ 0x002cc6a8 (retail span
// 0x002cc6a8..0x002cc71c, 116 bytes).
// Per-frame draw for a FinderStudio view. Does nothing while the view is hidden;
// otherwise it submits the layout work to the renderer and, when it exists, lets
// the view's menu cursor draw itself in the same frame.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBase4DrawEi
//
// Lane: asm, shrink-wrapping. Every store and call in the C++ form below is
// reproduced exactly (it was byte-verified apart from the prologue); what armcc
// will not reproduce is retail's placement of the `m_bShown` guard *outside* the
// frame, as `ldrb r2,[r0,#0xa1]; cmp r2,#0; bxeq lr` ahead of the push. The port
// always opens with `push {r4,r5,r6,r7,lr}` and tests the flag inside the frame,
// both when the guard is written as an early return and as an enclosing `if`.
//
//   void ViewBase::Draw(s32 display)
//   {
//       if (!m_bShown)
//       {
//           return;
//       }
//       if (m_pG2DUtil != NULL)
//       {
//           func_00318c54(m_pG2DUtil, m_layoutWkId, display, 0, 0x80, 0);   // app::util::G2DUtil::AddDrawableLytWkForOneFrame
//       }
//       if (m_pMenuCursor != NULL)
//       {
//           func_002f0ac8(m_pMenuCursor, m_layoutWkId, display, 1, 0x80, 0); // app::tool::MenuCursor::Draw
//       }
//   }
#include <App/FinderStudio/Static/ViewBase.h>

__asm void App::FinderStudio::Static::ViewBase::Draw(s32 display)
{
    IMPORT func_00318c54
    IMPORT func_002f0ac8
    ldrb r2, [r0, #161]
    cmp r2, #0
    bxeq lr
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r4, r0
    mov r5, r1
    ldr r0, [r0, #96]
    cmp r0, #0
    mov r6, #0
    mov r7, #128
    beq noG2D
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #132]
    mov r3, #0
    mov r2, r5
    bl func_00318c54
noG2D
    ldr r0, [r4, #136]
    cmp r0, #0
    beq done
    str r6, [sp, #4]
    str r7, [sp]
    ldr r1, [r4, #132]
    mov r3, #1
    mov r2, r5
    bl func_002f0ac8
done
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
