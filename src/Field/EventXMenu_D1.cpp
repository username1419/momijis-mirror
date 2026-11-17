// Field::EventXMenu::~EventXMenu @ 0x0037cbd4 (retail span 0x0037cbd4..0x0037cbd8,
// 4 bytes).
//
// Complete-object destructor at vtable slot 0x0. EventXMenu adds no member that
// needs destroying and does not re-store its vptr, so the body is one branch to
// GameSys::GameEvent's complete destructor at 0x0040705c.
//
// Image symbol: _ZN5Field10EventXMenuD1Ev
//
// Lane: asm. A destructor; C++ has no separate complete variant to write, and
// defining `~EventXMenu()` would also emit _ZTV<EventXMenu> (the destructor is the
// class's first declared virtual), which retail keeps in the raw data tail.
//
// C++ equivalent:
//   Field::EventXMenu::~EventXMenu()
//   {
//       // GameSys::GameEvent::~GameEvent() runs; nothing of its own to release
//   }

#include <Field/EventXMenu.h>

extern "C"
{
__asm void _ZN5Field10EventXMenuD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
