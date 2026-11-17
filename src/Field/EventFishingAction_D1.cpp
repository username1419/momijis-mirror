// Field::EventFishingAction::~EventFishingAction @ 0x0039e078 (retail span 0x0039e078..0x0039e088, 16 bytes,
// plus the 4-byte literal pool at 0x0039e084).
//
// Complete-object destructor: stores the class vptr 0x00649ff0 and tail-branches to the GameSys::GameEvent
// destructor. The class owns nothing besides the event's own state, so no member teardown is emitted.
//
// Image symbol: _ZN5Field18EventFishingActionD1Ev
//
// Lane: asm. Key function plus the fixed vptr literal 0x00649ff0, so a C++ definition would emit
// `_ZTV18EventFishingAction` while retail keeps the table in its raw data tail.
//
// C++ equivalent:
//   ~EventFishingAction() {} // stores vptr 0x00649ff0, then GameSys::GameEvent::~GameEvent

#include <Field/EventFishingAction.h>

extern "C"
{
__asm void _ZN5Field18EventFishingActionD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649ff0
}
}
