// NetEvent::JoinFestaOpenEvent::~JoinFestaOpenEvent (complete object) @
// 0x004381c0 (16-byte retail span, 0x004381c0..0x004381d0; the pool word ends
// the span).
// Vtable slot 0x0: republish the vtable and tail-branch to the
// Field::EventMapJumpCore base destructor.
//
// Image symbol: _ZN8NetEvent18JoinFestaOpenEventD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064c9ac; C++ would
// reference `_ZTV<Class>` (no scatter region) and emit D0/D1 in one section.
//
// C++ equivalent:
//   NetEvent::JoinFestaOpenEvent::~JoinFestaOpenEvent()   // +0x00
//   {
//   }
extern "C"
{
__asm void _ZN8NetEvent18JoinFestaOpenEventD1Ev()
{
    IMPORT _ZN5Field16EventMapJumpCoreD1Ev
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZN5Field16EventMapJumpCoreD1Ev
    dcd 0x0064c9ac
}
}
