// app::tool::FingerCursor::~FingerCursor @ 0x002f2a14 (retail span
// 0x002f2a14..0x002f2a48, 52 bytes, plus the 4-byte vptr literal 0x00646840 at
// 0x002f2a44).
//
// Deleting destructor of the finger cursor: installs its own vtable, releases
// the button manager it drives, tears down the 2D resources, destroys the
// app::ui::UIView base and hands the object to operator delete.
//
// Image symbol: _ZN3app4tool12FingerCursorD0Ev
//
// Lane: asm. Deleting destructor that stores the fixed vptr literal 0x00646840
// and ends in a tail branch to _ZdlPv; there is also no app::tool::FingerCursor
// header in include/, so the asm TU is the only place the class exists.
//
// C++ equivalent:
//   app::tool::FingerCursor::~FingerCursor()
//   {
//       ReleaseButtonManager(this);      // func_002edd88
//       Delete2D(this);                  // func_002eec24
//       // app::ui::UIView::~UIView
//       operator delete(this);           // func_00301810
//   }
extern "C"
{
__asm void _ZN3app4tool12FingerCursorD0Ev()
{
    IMPORT func_002edd88        // ReleaseButtonManager
    IMPORT func_002eec24        // Delete2D
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT func_00301810        // _ZdlPv, operator delete
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00646840
    str r0, [r4]
    mov r0, r4
    bl func_002edd88
    mov r0, r4
    bl func_002eec24
    mov r0, r4
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b func_00301810
}
}
