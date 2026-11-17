// app::tool::CursorController complete-object destructor @ 0x002fa4ec (60-byte
// retail span, 0x002fa4ec..0x002fa528; the pool word holds the vptr literal
// 0x00646bd8).
//
// Restores the class vptr and releases the menu cursor at +0x54 through its second
// vtable slot, clearing the pointer. Vtable slot 0.
//
// Image symbol: _ZN3app4tool16CursorControllerD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x00646bd8, and a C++
// destructor definition emits the D0/D1/D2 group at one address while retail pins
// this complete-object form on its own.
//
// C++ equivalent:
//   app::tool::CursorController::~CursorController()
//   {
//       if (m_pMenuCursor != NULL)               // +0x54
//       {
//           m_pMenuCursor->vfunc_1();
//           m_pMenuCursor = NULL;
//       }
//   }

extern "C"
{
__asm void _ZN3app4tool16CursorControllerD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x54]
    ldr r1, =0x00646bd8
    cmp r0, #0
    str r1, [r4]
    beq L_2fa51c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #0x54]
L_2fa51c
    mov r0, r4
    pop {r4, pc}
}
}
