// Field::MoveModel::FieldMoveCodeRideRoba2::~FieldMoveCodeRideRoba2 @ 0x003b4d18
// (retail span 0x003b4d18..0x003b4d28, 16 bytes).
//
// Deleting destructor at vtable slot 0x4. The inherited destruction is the no-op
// armcc wrote as `mov r0, r0`, so the body is the frame save, that barrier and the
// operator delete tail call.
//
// Image symbol: _ZN5Field9MoveModel22FieldMoveCodeRideRoba2D0Ev
//
// Lane: asm. The deleting variant has no C++ source form, and the `mov r0, r0`
// barrier between the frame pop and the `b _ZdlPv` tail call is not reachable from
// source.
//
// C++ equivalent:
//   Field::MoveModel::FieldMoveCodeRideRoba2::~FieldMoveCodeRideRoba2()
//   {
//       // deleting variant: FieldMoveCodePlayer releases nothing, operator delete(this)
//   }

#include <Field/MoveModel/FieldMoveCodeRideRoba2.h>

extern "C"
{
__asm void _ZN5Field9MoveModel22FieldMoveCodeRideRoba2D0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
