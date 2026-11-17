// app::event::FinderStudioCaptureEvent::~FinderStudioCaptureEvent @ 0x0031b738
// (4-byte retail span, 0x0031b738..0x0031b73c).
// Complete-object destructor (vtable slot 0x00). The class adds nothing to
// GameSys::GameEvent, so the body is the base destructor call as a tail branch.
//
// Image symbol: _ZN3app5event24FinderStudioCaptureEventD1Ev
//
// Lane: asm. The definition is the derived class's key function (first declared
// virtual of app::event::FinderStudioCaptureEvent, see
// include/app/event/FinderStudioCaptureEvent.h), so a C++ destructor emits
// `_ZTV<Class>`, which the raw data tail owns and the link has no region for.
//
// C++ equivalent:
//   app::event::FinderStudioCaptureEvent::~FinderStudioCaptureEvent() {}
//   // the GameSys::GameEvent destructor is the entire body
#include <app/event/FinderStudioCaptureEvent.h>

extern "C"
{
__asm void _ZN3app5event24FinderStudioCaptureEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
