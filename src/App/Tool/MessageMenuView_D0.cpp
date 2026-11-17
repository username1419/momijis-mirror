// App::Tool::MessageMenuView::~MessageMenuView (deleting) @ 0x002d43d4
// (16-byte retail span, 0x002d43d4..0x002d43e4).
//
// Deleting destructor of the message menu view: it runs the non-deleting
// destructor of the same class and then hands the storage to operator delete,
// in a frame of its own (`pop {r4, lr}; b _ZdlPv`).
//
// Image symbol: _ZN3App4Tool15MessageMenuViewD0Ev
//
// Lane: this span carries neither a vptr store nor member teardown, so the asm
// body is only the pinned D0 entry. A C++ destructor definition would emit the
// D1 body here as well and make this TU the class's key function, placing
// _ZTVN3App4Tool15MessageMenuViewE, which has no scatter region.
extern "C"
{
__asm void _ZN3App4Tool15MessageMenuViewD0Ev()
{
    IMPORT _ZN3App4Tool15MessageMenuViewD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3App4Tool15MessageMenuViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
