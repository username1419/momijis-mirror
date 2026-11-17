// app::event::ZukanEvent::~ZukanEvent @ 0x00319c00 (retail span
// 0x00319c00..0x00319c04, 4 bytes).
//
// Complete-object destructor: the class holds no members that need destroying
// and does not reinstall a vptr, so the whole body is a tail branch into
// GameSys::GameEvent's complete-object destructor.
//
// Image symbol: _ZN3app5event10ZukanEventD1Ev
//
// Lane: asm. Destructor, and the body is one 4-byte `b` into
// _ZN7GameSys9GameEventD1Ev with no vptr store of its own; armcc compiles a
// source destructor into a frame that returns to the caller instead of branching
// away. No app::event::ZukanEvent header exists in include/, so there is also no
// class this TU could define the destructor for.
//
// C++ equivalent:
//   app::event::ZukanEvent::~ZukanEvent()
//   {
//       // no members with a destructor; the base teardown is the whole job
//   }
extern "C"
{
__asm void _ZN3app5event10ZukanEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
