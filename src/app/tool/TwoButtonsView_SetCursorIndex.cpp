// app::tool::TwoButtonsView vtable slot 0x54: select entry 0 or 1 of the
// embedded cursor controller.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void TwoButtonsView::SetCursorIndex(s32 kind)
//   {
//     if (kind == 0) this->cursor.MoveTo(0);   // this + 0xa4
//     if (kind == 1) this->cursor.MoveTo(1);
//   }
//
// Retail span 0x002f7a38..0x002f7a64 (44 bytes).
extern "C"
{
__asm void _ZN3app4tool14TwoButtonsView14SetCursorIndexEi()
{
    IMPORT func_002fa28c
    cmp r1, #0
    beq L_2f7a54
    cmp r1, #1
    bne L_2f7a60
    mov r1, #1
    add r0, r0, #0xa4
    b func_002fa28c
L_2f7a54
    mov r1, #0
    add r0, r0, #0xa4
    b func_002fa28c
L_2f7a60
    bx lr
}
}
