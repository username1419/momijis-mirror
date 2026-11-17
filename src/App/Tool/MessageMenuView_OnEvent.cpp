// App::Tool::MessageMenuView::CommonMessageWindowView_OnEvent @ 0x002d3f84
// (retail span 0x002d3f84..0x002d40c0, 316 bytes).
// app::ui::UIInputListener slot 0x5c, also reached through the +0x84
// IEventHandler thunk. Event 0 (window closed) re-enables the menu window and
// restarts the menu when the pending flag is clear and the message flag is set,
// choosing yes/no restart or StartMenu(0, 3) by m_bUnkA4 and clearing the flags;
// event 1 does the same for the message flag alone. Both report the event code to
// the listener at +0x90 through its slot 2.
//
// Image symbol: _ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE
//
// Lane: asm-regalloc. Retail loads the two StartMenu float arguments once into
// r7/r8 from the literal pool at 0x005bc594/0x005bc598 and carries `nop` fillers
// ahead of two branch pairs; a C++ body reloads the pool words at each use and
// emits no padding, so the 316-byte span does not reproduce.
//
// C++ shape:
//   if (event != 0 && event != 1) return;
//   if (event == 0 ? (m_bUnkA6 == 0 && m_bUnkA5 != 0)
//                  : (m_bUnkA5 != 0)) {
//       m_pMessageView->SetWindowEnabled(1);            // func_002ed9e8
//       if (m_bUnkA4) m_pMenuWindow->StartYesNoMenu(0);  // func_002f1188
//       else          m_pMenuWindow->StartMenu(0, 3, arg1, arg0);  // func_002f19ac
//       m_pMenuWindow->m_bUnk6D = 1;
//       m_bUnkA5 = 0;
//   }
//   if (m_pUnk90 != NULL) m_pUnk90->vfunc_2(event);      // slot 2
extern "C"
{
__asm void _ZN3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE()
{
    IMPORT func_002ed9e8
    IMPORT func_002f1188
    IMPORT func_002f19ac
    push {r4, r5, r6, r7, r8, lr}
    cmp r1, #0
    mov r4, r0
    ldr r7, [pc, #288]
    ldr r8, [pc, #288]
    mov r6, #0
    beq L_002d3fe0
    cmp r1, #1
    bne L_002d40b4
    ldrb r0, [r4, #165]
    cmp r0, #0
    beq L_002d4094
    ldr r0, [r4, #152]
    mov r5, #0
    mov r1, #1
    bl func_002ed9e8
    ldrb r0, [r4, #164]
    cmp r0, #0
    ldr r0, [r4, #152]
    beq L_002d4070
    mov r1, r5
    bl func_002f1188
    b L_002d4084
L_002d3fe0
    ldrb r0, [r4, #166]
    cmp r0, #0
    bne L_002d4050
    ldrb r0, [r4, #165]
    cmp r0, #0
    beq L_002d4050
    ldr r0, [r4, #152]
    mov r5, #0
    mov r1, #1
    bl func_002ed9e8
    ldrb r0, [r4, #164]
    cmp r0, #0
    ldr r0, [r4, #152]
    beq L_002d402c
    mov r1, r5
    bl func_002f1188
    nop
    nop
    b L_002d4040
L_002d402c
    vldr s1, [r7]
    vldr s0, [r8]
    mov r2, #3
    mov r1, r5
    bl func_002f19ac
L_002d4040
    ldr r0, [r4, #152]
    mov r1, #1
    strb r1, [r0, #109]
    strb r6, [r4, #165]
L_002d4050
    ldr r0, [r4, #144]
    cmp r0, #0
    beq L_002d40b4
    ldr r1, [r0]
    ldr r2, [r1, #8]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #0
    bx r2
L_002d4070
    vldr s1, [r7]
    vldr s0, [r8]
    mov r2, #3
    mov r1, r5
    bl func_002f19ac
L_002d4084
    ldr r0, [r4, #152]
    mov r1, #1
    strb r1, [r0, #109]
    strb r6, [r4, #165]
L_002d4094
    ldr r0, [r4, #144]
    cmp r0, #0
    beq L_002d40b4
    ldr r1, [r0]
    ldr r2, [r1, #8]
    pop {r4, r5, r6, r7, r8, lr}
    mov r1, #1
    bx r2
L_002d40b4
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x005bc598
    DCD 0x005bc594
}
}
