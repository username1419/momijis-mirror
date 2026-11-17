// App::Event::FieldDemoEvent::~FieldDemoEvent @ 0x002db8e0 (16-byte retail span,
// 0x002db8e0..0x002db8f0; the 1-word pool ends the span).
// Complete-object destructor: stores the class vptr 0x00645d24 (vtable
// 0x00645d1c plus the two-word group header) and tail-calls
// GameSys::GameEvent::~GameEvent; the class adds no members of its own.
//
// Image symbol: _ZN3App5Event14FieldDemoEventD1Ev
//
// Embedded asm: the vptr is a fixed pool literal, and `~FieldDemoEvent() {}` is
// the class's key function, so C++ would reference
// `_ZTVN3App5Event14FieldDemoEventE` and also emit the D0 variant; neither the
// vtable nor D0 has a scatter region.
//
// C++ equivalent:
//   App::Event::FieldDemoEvent::~FieldDemoEvent()
//   {
//       GameSys::GameEvent::~GameEvent();
//   }
#include <App/Event/FieldDemoEvent.h>

extern "C"
{
__asm void _ZN3App5Event14FieldDemoEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645d24
}
}
