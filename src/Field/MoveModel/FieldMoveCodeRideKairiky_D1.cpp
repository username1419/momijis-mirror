// Field::MoveModel::FieldMoveCodeRideKairiky::~FieldMoveCodeRideKairiky @
// 0x003b4fec (4-byte retail span, 0x003b4fec..0x003b4ff0).
// Complete destructor, primary vtable slot 0x00. RideKairiky adds no members and
// has no destructor body of its own, so retail tail-branches straight to the
// FieldMoveCodePlayer complete destructor.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeRideKairikyD1Ev
//
// Embedded asm: the body is a single branch to the base class complete
// destructor. C++ emits a vptr store referencing _ZTVFieldMoveCodeRideKairiky
// (which lives in the raw data tail and has no scatter region) and then calls
// the base, so the pinned tail branch has no source form.
#include <Field/MoveModel/FieldMoveCodeRideKairiky.h>

extern "C"
{
// C++ shape: `~FieldMoveCodeRideKairiky() {}`, whose base subobject destructor is
// FieldMoveCodePlayer's.
__asm void _ZN5Field9MoveModel24FieldMoveCodeRideKairikyD1Ev()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
    b _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
}
}
