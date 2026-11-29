// NetEvent::TeamSelect::TeamSelectEvent::OnBoxEvent @ 0x00432e74 (retail span
// 0x00432e74..0x00432e78, 4 bytes).
//
// Empty override at primary vtable slot 0x20: the team-select event has no work
// for this notification and returns immediately.
//
// Image symbol: _ZN8NetEvent10TeamSelect15TeamSelectEvent10OnBoxEventEv
//
// Lane: asm. The body is a single `bx lr`, and the class has no header in the
// tree (there is no NetEvent/TeamSelectEvent.h), so there is no declaration to
// attach a C++ definition to; adding the virtual to a new header would insert
// into a vtable this port does not model.
//
// C++ equivalent:
//   void TeamSelectEvent::OnBoxEvent()
//   {
//   }

extern "C"
{
__asm void _ZN8NetEvent10TeamSelect15TeamSelectEvent10OnBoxEventEv()
{
    bx lr
}
}
