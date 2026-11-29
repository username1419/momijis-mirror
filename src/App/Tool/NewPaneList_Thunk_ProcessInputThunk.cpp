// App::Tool::NewPaneList::ProcessInputThunk (non-virtual thunk to the
// app::ui::UIInputListener sub-object) @ 0x002d10a0 (retail span
// 0x002d10a0..0x002d10a8, 8 bytes).
// The listener sub-object at +0x80 forwards its button slot straight to the
// list's own ProcessInputThunk at 0x002d10a8.
//
// Image symbol: _ZThn128_N3App4Tool11NewPaneList17ProcessInputThunkEPvS2_
//
// Lane: compiler-generated non-virtual thunk (this+0x80) that falls through into
// the body at 0x002d10a8, followed by the `mov r0, r0` interworking barrier. C++
// has no syntax for the adjustor entry point and armcc emits no barrier for a
// fall-through.
#include <App/Tool/NewPaneList.h>

extern "C"
{
__asm void _ZThn128_N3App4Tool11NewPaneList17ProcessInputThunkEPvS2_()
{
    sub r0, r0, #0x80
    mov r0, r0
}
}
