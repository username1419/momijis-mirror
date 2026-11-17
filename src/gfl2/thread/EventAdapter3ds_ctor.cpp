// gfl2::thread::EventAdapter3ds::EventAdapter3ds @ 0x00367488 (retail span
// 0x00367488..0x003674b8, 48 bytes; the trailing word is the vptr literal
// 0x00649578).
//
// Constructor: publishes the vptr, zeroes the light event's first two words at +0x4
// and +0x8, then initialises the event in the signalled state through
// nn::os::LightEvent::Initialize.
//
// Image symbol: _ZN4gfl26thread15EventAdapter3dsC1Ev
//
// Embedded asm: the vptr store is a fixed literal, which no C++ spelling produces
// without an unplaceable _ZTV reference.
//
// C++: EventAdapter3ds::EventAdapter3ds() { m_lightEvent.Initialize(true); }
#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace thread
{
__asm EventAdapter3ds::EventAdapter3ds()
{
    IMPORT _ZN2nn2os10LightEvent10InitializeEi
    stmdb sp!, {r4, lr}
    mov r4, r0
    ldr r0, =0x00649578
    mov r1, #0
    strd r0, r1, [r4]
    str r1, [r4, #8]
    mov r1, #1
    add r0, r4, #4
    bl _ZN2nn2os10LightEvent10InitializeEi
    mov r0, r4
    ldmia sp!, {r4, pc}
}
} // namespace thread
} // namespace gfl2
