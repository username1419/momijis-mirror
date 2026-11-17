// NetEvent::JoinFestaOpenEvent::~JoinFestaOpenEvent (deleting) @ 0x004381a4
// (28-byte retail span, 0x004381a4..0x004381c0; the pool word ends the span).
// Vtable slot 0x4: republish the vtable, run the Field::EventMapJumpCore base
// destructor, then release the event through operator delete.
//
// Image symbol: _ZN8NetEvent18JoinFestaOpenEventD0Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064c9ac; C++ would
// reference `_ZTV<Class>` (no scatter region) and emit D0/D1 in one section.
//
// C++ equivalent:
//   NetEvent::JoinFestaOpenEvent::~JoinFestaOpenEvent()   // +0x04
//   {
//       delete this;
//   }
extern "C"
{
__asm void _ZN8NetEvent18JoinFestaOpenEventD0Ev()
{
    IMPORT _ZN5Field16EventMapJumpCoreD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0]
    bl _ZN5Field16EventMapJumpCoreD1Ev
    pop {r4, lr}
    b _ZdlPv
    dcd 0x0064c9ac
}
}
