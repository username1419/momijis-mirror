// Field::EventScriptCall vtable slot 0x0: tail call to the GameSys::GameEvent destructor 0x0040705c.
// C++ equivalent: Field::EventScriptCall::~EventScriptCall() {}

#include <Field/EventScriptCall.h>

extern "C"
{
__asm void _ZN5Field15EventScriptCallD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
