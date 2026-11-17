// NetAppLib::UI::NetAppMessageMenu deleting destructor @ 0x004745bc (retail span
// 0x004745bc..0x004745cc, 16 bytes).
// The menu owns a single App::Tool::MessageMenuView: its complete-object
// destructor runs first and operator delete then frees the menu itself. Runs
// through vtable slot +0x04 when the message menu is released.
//
// Image symbol: _ZN9NetAppLib2UI17NetAppMessageMenuD0Ev
//
// Lane: asm, destructor pair. One C++ definition of `~NetAppMessageMenu()`
// emits both the D1 and D0 symbols plus a relocatable _ZTV reference, while
// retail pins D0 alone and reaches the owned view's D1 directly.
//
// C++ equivalent:
//   ~NetAppMessageMenu() { m_view.~MessageMenuView(); delete this; }
extern "C"
{
__asm void _ZN9NetAppLib2UI17NetAppMessageMenuD0Ev()
{
    IMPORT _ZN3App4Tool15MessageMenuViewD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3App4Tool15MessageMenuViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
