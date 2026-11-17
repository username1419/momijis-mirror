// App::Tool::MessageMenuView::SelectMenu @ 0x002d34ec (retail span
// 0x002d34ec..0x002d35a0, 180 bytes).
// Vtable slot 0x54, also reached through the +0x80 MenuWindowListener thunk.
// Hides the message window, ends a running yes/no menu, clears the three
// "message open" flags, disables input on the menu window, stores the selection
// and reports 2 (no yes/no menu), 3 (cancelled) or 4 (selected) to the listener
// at +0x90 through its slot 2.
//
// Image symbol: _ZN3App4Tool15MessageMenuView10SelectMenuEj
//
// Lane: asm-regalloc. The C++ form reproduces the control flow but not the
// register schedule: armcc materialises the three zero flags once (`mov r0,#0`,
// 0x2d3528) and hoists the listener's vtable slot load above the `m_bUnkA4`
// test, so the section is 164 of the 180 bytes. Retail re-materialises zero
// before each store group and reloads slot 2 inside each arm.
//
// C++ shape:
//   pMessageView->HideMessage();                       // +0x94, func_002d73ac
//   if (pMenuWindow != NULL && pMenuWindow->m_bUnk158) {
//       pMenuWindow->StartYesNoMenu(0);               // func_002f1188
//       pMenuWindow->EndMenu(1);                      // func_002f1694
//   }
//   m_bUnkA5 = 0; m_bUnk6D = 0; pMenuWindow->m_bUnk6D = 0;
//   pMenuWindow->SetInputEnabled(0);                   // func_002ed9e8
//   m_dwUnk9C = id;
//   if (m_pUnk90 != NULL) {
//       if (m_bUnkA4) m_pUnk90->vfunc_2(id ? 4 : 3);
//       else          m_pUnk90->vfunc_2(2);
//   }
extern "C"
{
__asm void _ZN3App4Tool15MessageMenuView10SelectMenuEj()
{
    IMPORT func_002d73ac
    IMPORT func_002ed9e8
    IMPORT func_002f1188
    IMPORT func_002f1694
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #148]
    mov r5, r1
    bl func_002d73ac
    ldr r0, [r4, #152]
    cmp r0, #0
    ldrbne r1, [r0, #344]
    cmpne r1, #0
    beq L_002d3528
    mov r1, #0
    bl func_002f1188
    ldr r0, [r4, #152]
    mov r1, #1
    bl func_002f1694
L_002d3528
    mov r1, #0
    mov r0, r4
    strb r1, [r4, #165]
    strb r1, [r0, #109]
    ldr r0, [r4, #152]
    mov r1, #0
    strb r1, [r0, #109]
    ldr r0, [r4, #152]
    mov r1, #0
    bl func_002ed9e8
    str r5, [r4, #156]
    ldr r0, [r4, #144]
    cmp r0, #0
    beq L_002d359c
    ldrb r1, [r4, #164]
    cmp r1, #0
    beq L_002d3588
    ldr r2, [r0]
    cmp r5, #0
    moveq r1, #3
    movne r1, #4
    ldr r2, [r2, #8]
    pop {r4, r5, r6, lr}
    bx r2
L_002d3588
    ldr r1, [r0]
    ldr r2, [r1, #8]
    pop {r4, r5, r6, lr}
    mov r1, #2
    bx r2
L_002d359c
    pop {r4, r5, r6, pc}
}
}
