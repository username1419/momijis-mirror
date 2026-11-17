// Field::MoveModel::FieldMoveCodeRideKentaros vtable slot 0x4: deleting destructor -
// the (empty) base destructor was inlined to a nop before the operator delete tail call.
// C++ equivalent: Field::MoveModel::FieldMoveCodeRideKentaros::~FieldMoveCodeRideKentaros() { delete this; }

#include <Field/MoveModel/FieldMoveCodeRideKentaros.h>

extern "C"
{
__asm void _ZN5Field9MoveModel25FieldMoveCodeRideKentarosD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov	r0, r0
    pop	{r4, lr}
    b	_ZdlPv
}
}
