// App::Tool::NewPaneList::ProcessTouchInputThunk (+0x80 adjusting thunk) @ 0x002d14e4 (retail span 0x002d14e4..0x002d14ec,
// 8 bytes).
//
// The slot word that an app::ui::UIInputListener pointer reaches: it subtracts the 0x80 offset of that sub-object
// and then falls through, without branching, into the real body at 0x002d14ec with the primary pointer in r0 and
// the arguments in r1/r2. The second half of the stub is a `mov r0, r0` barrier, so the two words are a
// deliberate pair rather than a branch to the body.
//
// Image symbol: _ZThn128_N3App4Tool11NewPaneList22ProcessTouchInputThunkEPvi
//
// Lane: asm. The whole function is the adjustor: `sub r0, r0, #0x80` followed by a scheduling barrier, and the
// body it reaches lives in its own TU at 0x002d14ec. armcc produces that pair only while emitting the class
// vtable, which retail keeps in its raw data tail, so no C++ TU can define it.
//
// C++ equivalent:
//   // app::ui::UIInputListener sub-object of App::Tool::NewPaneList at +0x80.
//   void* pPrimary = (u8*)this - 0x80; // the cast is the thunk's own `sub r0, r0, #0x80`
//   ((App::Tool::NewPaneList*)pPrimary)->ProcessTouchInputThunk(pTouch, b); // falls through into 0x002d14ec

#include <App/Tool/NewPaneList.h>

extern "C"
{
__asm void _ZThn128_N3App4Tool11NewPaneList22ProcessTouchInputThunkEPvi()
{
    sub r0, r0, #0x80
    mov r0, r0
}
}
