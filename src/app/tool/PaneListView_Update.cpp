// PaneListView::Update @ 0x002f2cac (196-byte retail span,
// 0x002f2cac..0x002f2d70).
//
// View slot +0x34: run app::ui::UIView::Update, then feed the pane list's update
// result into the listener at +0x90 (7 = confirm through its slot 0, 9 = cancel
// through slot 4). Finally draw the scroll bar at +0x8c with the cursor position
// the pane list reports.
//
// Image symbol: _ZN3app4tool12PaneListView6UpdateEv
//
// Lane: asm. The listener at +0x90 is typed void* in PaneListView.h, which another
// batch also uses, so the two indirect calls cannot be spelled without a cast;
// retail also keeps a `nop` after the func_004aaf34 compare.
//
// C++ equivalent:
//   void app::tool::PaneListView::Update()
//   {
//       app::ui::UIView::Update();
//       if (m_pPaneList != NULL)                 // +0x88
//       {
//           u32 result = func_0030bdb0(m_pPaneList);
//           if (m_pListener != NULL)             // +0x90
//           {
//               if (result == 7)
//                   m_pListener->vfunc_0(func_004aa454(m_pPaneList));
//               else if (result == 9)
//                   m_pListener->vfunc_1(func_004aa454(m_pPaneList));
//           }
//       }
//       if (m_pScrollBar != NULL && m_pPaneList != NULL && func_004aaf34(m_pScrollBar) != 0)
//       {
//           f32 position;
//           u32 value;
//           func_004aa4f4(m_pPaneList, &value, &position);
//           func_00319838(m_pScrollBar, position);
//       }
//   }

extern "C"
{
__asm void _ZN3app4tool12PaneListView6UpdateEv()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_0030bdb0
    IMPORT func_00319838
    IMPORT func_004aa454
    IMPORT func_004aa4f4
    IMPORT func_004aaf34
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    ldr r0, [r4, #136]
    cmp r0, #0
    beq L_002f2d28
    bl func_0030bdb0
    ldr r5, [r4, #144]
    cmp r5, #0
    beq L_002f2d28
    cmp r0, #7
    beq L_002f2cec
    cmp r0, #9
    beq L_002f2d0c
    b L_002f2d28
L_002f2cec
    ldr r0, [r4, #136]
    bl func_004aa454
    ldr r2, [r5]
    mov r1, r0
    mov r0, r5
    ldr r2, [r2]
    blx r2
    b L_002f2d28
L_002f2d0c
    ldr r0, [r4, #136]
    bl func_004aa454
    ldr r2, [r5]
    mov r1, r0
    mov r0, r5
    ldr r2, [r2, #4]
    blx r2
L_002f2d28
    ldr r0, [r4, #140]
    cmp r0, #0
    ldrne r1, [r4, #136]
    cmpne r1, #0
    beq L_002f2d68
    bl func_004aaf34
    cmp r0, #0
    nop
    beq L_002f2d68
    ldr r0, [r4, #136]
    mov r2, sp
    add r1, sp, #4
    bl func_004aa4f4
    ldr r0, [r4, #140]
    vldr s0, [sp]
    bl func_00319838
L_002f2d68
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
