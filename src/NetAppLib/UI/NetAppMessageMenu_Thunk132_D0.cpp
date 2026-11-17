// NetAppLib::UI::NetAppMessageMenu deleting destructor, +0x84 subobject @
// 0x004ca4b0 (retail span 0x004ca4b0..0x004ca4c4, 20 bytes), secondary vtable
// slot 0x4.
// Adjusts `this` back to the primary object by -0x84, runs
// App::Tool::MessageMenuView::~MessageMenuView on it and frees it through _ZdlPv.
//
// Image symbol: _ZThn132_N9NetAppLib2UI17NetAppMessageMenuD0Ev
//
// Embedded asm: adjustor thunk; the body is the -0x84-adjusted copy and cannot be
// written in C++ without emitting the primary object's symbol.
//
// C++ shape: MessageMenuView::~MessageMenuView() on the adjusted this, then delete.

extern "C"
{
__asm void _ZThn132_N9NetAppLib2UI17NetAppMessageMenuD0Ev()
{
    IMPORT _ZN3App4Tool15MessageMenuViewD1Ev
    IMPORT _ZdlPv
    sub r0, r0, #0x84
    push {r4, lr}
    bl _ZN3App4Tool15MessageMenuViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
