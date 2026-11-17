// Field::MoveModel::FieldMoveCodeRideKairiky::~FieldMoveCodeRideKairiky @ 0x003b4fdc
// (retail span 0x003b4fdc..0x003b4fec, 16 bytes).
// Deleting destructor (primary vtable slot 0x04) of an otherwise empty move-code
// class: the base destructor is inlined away and only operator delete runs.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeRideKairikyD0Ev
//
// Lane: assembly. The destructor is the first virtual declared in the class body,
// so one C++ definition emits the class's key-function `_ZTV` (and D1 as well as
// D0) which retail keeps in the raw data tail. The body also contains the
// interworking `mov r0,r0` barrier between the prologue and the `b _ZdlPv` tail,
// which no source form produces.
//
// C++ equivalent: FieldMoveCodeRideKairiky::~FieldMoveCodeRideKairiky() { delete this; }

#include <Field/MoveModel/FieldMoveCodeRideKairiky.h>

extern "C"
{
__asm void _ZN5Field9MoveModel24FieldMoveCodeRideKairikyD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
