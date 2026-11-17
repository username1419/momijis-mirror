// NetEvent::Live::LiveEvent::~LiveEvent (deleting) @ 0x0043cb30 (16-byte retail
// span, 0x0043cb30..0x0043cb40).
// Vtable slot 0x04. Runs NetEvent::NetEventBase's complete-object destructor and
// then releases the object; the live event's own member teardown lives in the
// complete-object slot at 0x0043cb40.
//
// Image symbol: _ZN8NetEvent4Live9LiveEventD0Ev
//
// Lane: asm. A C++ `~LiveEvent()` emits the complete and deleting slots as one
// section and stores the class vptr, which references `_ZTV` (no scatter region).
// Retail keeps the two slots in separate 16-byte regions and this one never
// touches the vptr.
//
// C++ equivalent: NetEvent::Live::LiveEvent::~LiveEvent() { delete this; }   // +0x04
extern "C"
{
__asm void _ZN8NetEvent4Live9LiveEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
