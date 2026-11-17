// app::tool::CursorController vtable slot 0x10: update the owned cursor when it
// is enabled and present.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void CursorController::OnUpdate()
//   {
//     if (this->bVisible && this->pMenuCursor != NULL)   // +0x5c / +0x54
//       this->pMenuCursor->Update();
//   }
//
// Retail span 0x002fa438..0x002fa454 (28 bytes).
extern "C"
{
__asm void _ZN3app4tool16CursorController8OnUpdateEv()
{
    IMPORT func_002f0b8c
    ldrb r1, [r0, #0x5c]
    cmp r1, #0
    ldrne r0, [r0, #0x54]
    cmpne r0, #0
    beq L_2fa450
    b func_002f0b8c
L_2fa450
    bx lr
}
}
