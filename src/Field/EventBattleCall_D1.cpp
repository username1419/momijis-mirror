// Field::EventBattleCall vtable slot 0x0: stores its vptr then tail-calls the GameSys::GameEvent destructor.
// C++ equivalent: Field::EventBattleCall::~EventBattleCall() {}

#include <Field/EventBattleCall.h>

extern "C"
{
__asm void _ZN5Field15EventBattleCallD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649dcc
}
}
