// NetEvent::TeamSelect::TeamSelectEvent::~TeamSelectEvent (deleting) @ 0x004338e8
// (16-byte retail span, 0x004338e8..0x004338f8).
// Vtable slot 0x04. The event holds no state of its own, so the deleting
// destructor runs the NetEvent event base destructor and then releases the object.
//
// Image symbol: _ZN8NetEvent10TeamSelect15TeamSelectEventD0Ev
//
// Lane: asm. A C++ `~TeamSelectEvent()` emits the complete and deleting slots as
// one section and stores the class vptr, which references `_ZTV` (no scatter
// region). Retail keeps the two slots in separate 16-byte regions and this one
// never touches the vptr.
//
// C++ equivalent: NetEvent::TeamSelect::TeamSelectEvent::~TeamSelectEvent() { delete this; }   // +0x04
extern "C"
{
__asm void _ZN8NetEvent10TeamSelect15TeamSelectEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
