// Field::EventFieldmapClose::~EventFieldmapClose @ 0x0039cee0 (retail span
// 0x0039cee0..0x0039cee4, 4 bytes).
// Complete-object destructor (vtable slot 0x0) of a subclass that adds nothing
// to GameSys::GameEvent: it only tail-calls the base destructor.
//
// Image symbol: _ZN5Field18EventFieldmapCloseD1Ev
//
// Lane: asm. Destructor lane: the whole body is a tail branch to the base
// teardown, and one C++ definition of ~EventFieldmapClose() would instead emit
// the D0/D1/D2 trio plus _ZTV (it is the class's first declared virtual); the
// shape is the one measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp.
//
// C++ equivalent:
//   Field::EventFieldmapClose::~EventFieldmapClose() {}

#include <Field/EventFieldmapClose.h>

extern "C"
{
__asm void _ZN5Field18EventFieldmapCloseD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
