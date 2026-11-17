// App::Tool::TalkWindow::~TalkWindow (deleting form) @ 0x002d0cd0 (retail span 0x002d0cd0..0x002d0ce0, 16 bytes).
//
// Deleting destructor of the dialogue window: it saves `this`, runs the app::ui::UIView base destructor and then
// branches to func_00301810 with the same pointer. Retail reaches the deallocation leaf by tail branch, so the
// object is released with the pointer still in r0 and no frame to unwind.
//
// Image symbol: _ZN3App4Tool10TalkWindowD0Ev
//
// Lane: asm. `~TalkWindow` is the class key function (include/App/Tool/TalkWindow.h declares it as the first
// virtual), so a C++ definition would emit `_ZTV10TalkWindow` while retail keeps the table in its raw data tail.
// The deallocation callee is also not `_ZdlPv`: the import list carries func_00301810, whose identity is
// unproven here, and a C++ destructor would name _ZdlPv instead.
//
// C++ equivalent:
//   ~TalkWindow() {}          // app::ui::UIView::~UIView runs first
//   func_00301810(this);      // deallocation leaf, reached by tail branch in retail

#include <App/Tool/TalkWindow.h>

extern "C"
{
__asm void _ZN3App4Tool10TalkWindowD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT func_00301810
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b func_00301810
}
}
