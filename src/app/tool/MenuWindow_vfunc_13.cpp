// app::tool::MenuWindow vtable slot 0x34 (UIView::Update override): run the
// inherited update, then a three-state create state machine.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void app::tool::MenuWindow::Update()
//   {
//     app::ui::UIView::Update();
//     switch (this->field_0x15a)
//     {
//     case 0:
//       if (this->field_0xc0) { this->field_0x15a = 2; break; }
//       this->field_0x15a = 1;
//       /* fall through */
//     case 1:
//       if (MenuWindow::Create(this)) this->field_0x15a = 2;
//       break;
//     case 2:
//       this->pMenuCursor->Update();
//       break;
//     }
//   }
//
// Retail span 0x002f1514..0x002f1580 (108 bytes).
extern "C"
{
__asm void _ZN3app4tool10MenuWindow8vfunc_13Ev()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_002f0b8c
    IMPORT func_002f1324
    push {r4, r5, r6, lr}
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    ldrb r0, [r4, #0x15a]
    mov r5, #2
    cmp r0, #0
    beq L_2f154c
    cmp r0, #1
    beq L_2f1568
    cmp r0, #2
    bne L_2f1564
    ldr r0, [r4, #0xcc]
    pop {r4, r5, r6, lr}
    b func_002f0b8c
L_2f154c
    ldrb r0, [r4, #0xc0]
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #0x15a]
    beq L_2f1568
L_2f1560
    strb r5, [r4, #0x15a]
L_2f1564
    pop {r4, r5, r6, pc}
L_2f1568
    mov r0, r4
    bl func_002f1324
    cmp r0, #0
    nop
    bne L_2f1560
    pop {r4, r5, r6, pc}
}
}
