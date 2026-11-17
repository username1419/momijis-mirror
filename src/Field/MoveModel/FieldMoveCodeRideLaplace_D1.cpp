// Field::MoveModel::FieldMoveCodeRideLaplace vtable slot 0x0: the class has no
// members, so its complete destructor tail-calls the FieldMoveCodePlayer one.
// C++ equivalent: FieldMoveCodeRideLaplace::~FieldMoveCodeRideLaplace() {}

#include <Field/MoveModel/FieldMoveCodeRideLaplace.h>

extern "C"
{
__asm void _ZN5Field9MoveModel24FieldMoveCodeRideLaplaceD1Ev()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
    b _ZN5Field9MoveModel19FieldMoveCodePlayerD1Ev
}
}
