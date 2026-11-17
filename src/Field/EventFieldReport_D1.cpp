// Field::EventFieldReport::~EventFieldReport @ 0x0039a42c (retail span
// 0x0039a42c..0x0039a43c, 16 bytes, 4 of them the vptr literal).
// Complete-object destructor (vtable slot 0x0): installs the class vptr and
// tail-calls the GameSys::GameEvent destructor.
//
// Image symbol: _ZN5Field16EventFieldReportD1Ev
//
// Lane: asm. Destructor lane: fixed vptr literal 0x00649e5c from the pool word
// at 0x0039a438 plus a tail branch to the base teardown; a C++ definition
// references _ZTV and adds the D0 sibling (measured on
// src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::EventFieldReport::~EventFieldReport() {}   // then GameSys::GameEvent's

#include <Field/EventFieldReport.h>

extern "C"
{
__asm void _ZN5Field16EventFieldReportD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00649e5c
}
}
