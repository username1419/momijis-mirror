// app::tool::ScrollPane::~ScrollPane @ 0x002f213c (retail span
// 0x002f213c..0x002f2140, 4 bytes, no literal pool).
//
// Complete-object destructor, vtable slot 0x00. Retail's whole body is a bare
// return, so the class contributes no teardown of its own; the same address is
// the element destructor ScrollPaneManager's deleting destructor pins for its
// +0x148 array.
//
// Image symbol: _ZN3app4tool10ScrollPaneD1Ev
//
// Lane: asm. It is a destructor whose entire retail body is one `bx lr`, and
// app::tool::ScrollPane has no class header in this tree, so there is neither a
// declaration to define nor a four-byte member body to reproduce.
//
// C++ equivalent:
//   ScrollPane::~ScrollPane() {}                  // complete object, slot 0x00
extern "C"
{
__asm void _ZN3app4tool10ScrollPaneD1Ev()
{
    bx lr
}
}
