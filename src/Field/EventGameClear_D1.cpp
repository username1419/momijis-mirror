// Field::EventGameClear vtable slot 0x0: tail call to the GameSys::GameEvent destructor 0x0040705c.
// C++ equivalent: Field::EventGameClear::~EventGameClear() {}

#include <Field/EventGameClear.h>

extern "C"
{
__asm void _ZN5Field14EventGameClearD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
