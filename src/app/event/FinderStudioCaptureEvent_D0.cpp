// app::event::FinderStudioCaptureEvent::~FinderStudioCaptureEvent @ 0x0031b728
// (retail span 0x0031b728..0x0031b738, 16 bytes).
// Deleting destructor: the event owns no member that needs tearing down, so the
// body is a `mov r0, r0` interworking barrier and a tail call to operator delete.
// The event system deletes the event object when it ends.
//
// Image symbol: _ZN3app5event24FinderStudioCaptureEventD0Ev
//
// C++ equivalent: operator delete(this);  // no member needs tearing down
//
// Lane: asm. Deleting-destructor pin (D1 is pinned separately at 0x0031b738)
// plus the `mov r0, r0` barrier between the prologue and the epilogue that
// notes/asm_to_cpp.md lists as a blocker; a C++ destructor emits the three
// variants as one group and no barrier.
#include <app/event/FinderStudioCaptureEvent.h>

extern "C"
{
__asm void _ZN3app5event24FinderStudioCaptureEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
