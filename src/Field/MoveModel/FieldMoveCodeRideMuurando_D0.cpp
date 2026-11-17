// Field::MoveModel::FieldMoveCodeRideMuurando deleting destructor @ 0x003b6034 (retail
// span 0x003b6034..0x003b6044, 16 bytes).
// Vtable slot 0x4. The base destructor has nothing to tear down, so only the operator
// delete remains after the empty body.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeRideMuurandoD0Ev
//
// Embedded asm: the empty base destructor survives as a `mov r0, r0` barrier between the
// frame push and pop, and the delete is a fixed `b _ZdlPv` tail call.

#include <Field/MoveModel/FieldMoveCodeRideMuurando.h>

extern "C"
{
// C++: FieldMoveCodeRideMuurando::~FieldMoveCodeRideMuurando() { }
__asm void _ZN5Field9MoveModel25FieldMoveCodeRideMuurandoD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    mov	r0, r0
    pop	{r4, lr}
    b	_ZdlPv
}
}
