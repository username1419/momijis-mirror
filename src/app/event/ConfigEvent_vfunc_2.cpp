// app::event::ConfigEvent::vfunc_2 @ 0x00319c64 (8-byte retail span,
// 0x00319c64..0x00319c6c).
// Vtable slot 0x08, a constant predicate: every query reports the configuration
// event as still running, so the event is never finished by this slot.
//
// Image symbol: _ZN3app5event11ConfigEvent7vfunc_2Ev
#include <app/event/ConfigEvent.h>

bool app::event::ConfigEvent::vfunc_2()
{
    return true;
}
