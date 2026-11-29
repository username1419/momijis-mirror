// App::Tool::TalkWindow::vfunc_25 @ 0x002d0320 (retail span 0x002d0320..0x002d0324, 4 bytes),
// vtable slot 0x64.
// Empty override: the slot exists for the interface and has no work to do.
//
// Image symbol: _ZN3App4Tool10TalkWindow6NoOp25Ev
//
// Embedded asm: the whole body is `bx lr`, a bare return with nothing to port; the slot is carried
// here so its address stays covered by one file.

#include <App/Tool/TalkWindow.h>

// C++ shape: void App::Tool::TalkWindow::IsButtonTrigger() { }
__asm void App::Tool::TalkWindow::NoOp25()
{
    bx lr
}
