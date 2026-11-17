// Main::StartEvent::~StartEvent (complete object) @ 0x00328060 (retail span
// 0x00328060..0x00328064, 4 bytes).
// The complete-object destructor of the start-event game flow. It has nothing of
// its own to tear down and only tail-calls the GameSys::GameEvent base destructor at
// 0x0040705c, which is where the event's state is released.
//
// Image symbol: _ZN4Main10StartEventD1Ev
//
// Lane: assembly. Only the complete-object half of a destructor: C++ emits D0, D1
// and D2 from one `~StartEvent()` definition, and the class's key function is the
// destructor it declares first, so the TU would emit _ZTVN4Main10StartEventE, which
// retail keeps in the raw data tail (notes/asm_to_cpp.md).

#include <Main/StartEvent.h>

extern "C"
{
__asm void _ZN4Main10StartEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
