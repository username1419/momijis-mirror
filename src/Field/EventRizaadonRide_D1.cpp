// Field::EventRizaadonRide::~EventRizaadonRide @ 0x0039c9a8 (retail span
// 0x0039c9a8..0x0039c9ac, 4 bytes).
// Complete-object destructor (vtable slot 0x0) of a subclass that adds nothing
// to GameSys::GameEvent: it only tail-calls the base destructor.
//
// Image symbol: _ZN5Field17EventRizaadonRideD1Ev
//
// Lane: asm. Destructor lane: the body is a single tail branch to the base
// teardown, while one C++ definition of ~EventRizaadonRide() emits the
// D0/D1/D2 trio plus _ZTV because the destructor is the class's first declared
// virtual (measured on src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::EventRizaadonRide::~EventRizaadonRide() {}

#include <Field/EventRizaadonRide.h>

extern "C"
{
__asm void _ZN5Field17EventRizaadonRideD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
