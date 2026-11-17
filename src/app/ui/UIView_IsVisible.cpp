// app::ui::UIView vtable slot 0x40: the visible flag, sign-extended (retail
// loads it with ldrsb, i.e. the field is a signed char).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   bool app::ui::UIView::IsVisible() const { return this->visible; }
//
// Retail span 0x004a9260..0x004a9268 (8 bytes).
extern "C"
{
__asm void _ZN3app2ui6UIView9IsVisibleEv()
{
    ldrsb r0, [r0, #0x6c]
    bx lr
}
}
