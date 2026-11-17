// Field::MoveModel::FieldMoveCodeRideLaplace::~FieldMoveCodeRideLaplace @
// 0x003b5288 (16-byte retail span, 0x003b5288..0x003b5298), deleting variant,
// vtable slot 0x4.
// The base FieldMoveCodePlayer destructor is empty and is inlined away, so the
// body only deallocates the object; the complete variant is the separate tail
// branch at 0x003b5298.
//
// Image symbol: _ZN5Field9MoveModel24FieldMoveCodeRideLaplaceD0Ev
//
// C++ equivalent: `FieldMoveCodeRideLaplace::~FieldMoveCodeRideLaplace() { delete this; }`.
//
// Lane: asm-dtor. Retail wraps an interworking pad `mov r0, r0` in an otherwise
// empty `push {r4, lr}` / `pop {r4, lr}` frame before the `b _ZdlPv`, a schedule
// no C++ statement list produces; and a C++ definition here is the class's key
// function, so it would also place the complete variant and store the vptr
// through a _ZTVN5Field9MoveModel24FieldMoveCodeRideLaplaceE reference (retail
// table 0x0064a780, no scatter region).
#include <Field/MoveModel/FieldMoveCodeRideLaplace.h>

extern "C"
{
__asm void _ZN5Field9MoveModel24FieldMoveCodeRideLaplaceD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
