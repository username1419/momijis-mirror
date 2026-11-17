// Field::EventBattleDll::~EventBattleDll @ 0x00395bd8 (retail span 0x00395bd8..0x00395bdc, 4 bytes).
//
// Complete-object destructor. The class adds nothing to GameSys::GameEvent that needs releasing, so the body is a
// single tail branch to that base destructor and the class vptr is never stored here.
//
// Image symbol: _ZN5Field14EventBattleDllD1Ev
//
// Lane: asm. `~EventBattleDll` is the class key function (include/Field/EventBattleDll.h declares it as the first
// virtual), so a C++ definition would emit `_ZTV14EventBattleDll` while retail keeps the table in its raw data
// tail. The four bytes are also exactly the `b` that an empty destructor's tail call becomes, which armcc only
// emits for an out-of-line destructor.
//
// C++ equivalent:
//   ~EventBattleDll() {} // GameSys::GameEvent::~GameEvent runs as the tail branch

#include <Field/EventBattleDll.h>

extern "C"
{
__asm void _ZN5Field14EventBattleDllD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
