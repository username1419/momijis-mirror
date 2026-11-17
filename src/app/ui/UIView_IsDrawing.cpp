// app::ui::UIView vtable slot 0x44: whether the 2D layout util still has
// draw work queued; false when the view has no util yet.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   bool app::ui::UIView::IsDrawing() const
//   {
//     return this->g2DUtil != NULL && this->g2DUtil->IsDrawing();
//   }
//
// Retail span 0x004a9244..0x004a9260 (28 bytes).
extern "C"
{
__asm void _ZN3app2ui6UIView9IsDrawingEv()
{
    IMPORT func_004aaecc
    ldr r1, [r0, #0x60]
    mov r0, #0
    cmp r1, #0
    beq done
    mov r0, r1
    b func_004aaecc
done
    bx lr
}
}
