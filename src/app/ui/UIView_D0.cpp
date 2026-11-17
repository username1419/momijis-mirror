// app::ui::UIView deleting destructor (vtable slot 6).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void app::ui::UIView::~UIView()            // deleting variant
//   {
//     ~UIView();                               // complete object destructor
//     operator delete(this);
//   }
//
// Retail span 0x002eee90..0x002eeea0 (16 bytes).
extern "C"
{
__asm void _ZN3app2ui6UIViewD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
