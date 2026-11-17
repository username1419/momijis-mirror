// App::Tool::TalkWindow::Update @ 0x002d098c (132-byte retail span,
// 0x002d098c..0x002d0a10).
// Per-frame update of the message box: while the window is in one of the five
// scrolling modes (6, 8, 14, 15, 17) it keeps printing message text from the
// shared G2D utility until the printer leaves state 1; every other mode prints a
// single step. It then runs the base view update and the slot-0x60 step.
//
// Image symbol: _ZN3App4Tool10TalkWindow6UpdateEv
//
// Lane: asm. The tail is vtable slot 0x60 (index 24) read from the object's first
// word, but include/App/Tool/TalkWindow.h declares only ten virtuals and does not
// model the two sub-objects, so a C++ `vfunc_24()` call resolves to +0x1c. The
// rest of the body is straight-line C++ (the mode test is retail's compare
// chain, in retail's order).
#include <App/Tool/TalkWindow.h>

// C++ equivalent:
//   void TalkWindow::Update()
//   {
//       u8* pG2DUtil = *(u8**)((u8*)this + 0x60);
//       u8 mode = *(u8*)((u8*)this + 0xb0);          // m_mode
//       if (mode == 6 || mode == 8 || mode == 15 || mode == 14 || mode == 17)
//       {
//           func_0035d72c(*(void**)(pG2DUtil + 0x34), 0, 100);
//           do
//               *(u8*)((u8*)this + 0xb1) = func_00317090(pG2DUtil);   // m_printState
//           while (*(u8*)((u8*)this + 0xb1) == 1);
//       }
//       else
//       {
//           *(u8*)((u8*)this + 0xb1) = func_00317090(pG2DUtil);
//       }
//       _ZN3app2ui6UIView6UpdateEv(this);
//       vfunc_24();                                  // slot 0x60, see the lane note
//   }
//
// Note: the byte-array members of TalkWindow.h are written without the implicit
// vptr, so retail's m_mode sits at 0xb0 and m_printState at 0xb1, not at the
// header's 0xb4/0xb5.
__asm void App::Tool::TalkWindow::Update()
{
    IMPORT func_0035d72c
    IMPORT func_00317090
    IMPORT _ZN3app2ui6UIView6UpdateEv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #96]
    mov r5, r0
    ldrb r0, [r4, #176]
    cmp r0, #6
    cmpne r0, #8
    beq loop
    cmp r0, #15
    cmpne r0, #14
    cmpne r0, #17
    beq loop
    mov r0, r5
    bl func_00317090
    strb r0, [r4, #177]
tail
    mov r0, r4
    bl _ZN3app2ui6UIView6UpdateEv
    ldr r0, [r4]
    ldr r1, [r0, #96]
    mov r0, r4
    pop {r4, r5, r6, lr}
    bx r1
loop
    mov r0, r5
    ldr r0, [r0, #52]
    mov r2, #100
    mov r1, #0
    bl func_0035d72c
again
    mov r0, r5
    bl func_00317090
    cmp r0, #1
    strb r0, [r4, #177]
    beq again
    b tail
}
