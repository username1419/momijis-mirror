// Field::EventFieldRotopon::~EventFieldRotopon @ 0x0039c26c (4-byte retail span,
// 0x0039c26c..0x0039c270).
// Vtable slot 0: complete destructor. The class adds nothing to GameSys::GameEvent
// that needs destroying, so the body is a tail call to the base destructor.
//
// Image symbol: _ZN5Field17EventFieldRotoponD1Ev
//
// Lane: asm. `~EventFieldRotopon() {}` emits the deleting variant and a `_ZTV`
// reference as well, and this is the class's first declared virtual, so neither
// has a scatter region of its own.
#include <Field/EventFieldRotopon.h>

extern "C"
{
__asm void _ZN5Field17EventFieldRotoponD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
