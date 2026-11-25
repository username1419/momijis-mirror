// Field::MoveModel::FieldMoveCodeRideKentaros::vfunc_2 @ 0x004bbb28 (24-byte
// retail span, 0x004bbb28..0x004bbb40).
//
// Starts the Kentaros ride move code: runs the player ride setup and then stores
// the move-code id 5 at work+0x4.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeRideKentaros17ResetMoveCodeWorkEPv
//
// Lane: asm. The pin spells no parameters while the body takes the work pointer
// from r1 and the header declares `void vfunc_2(void* pWork)`; the matching C++
// name mangles to ...7vfunc_2EPv, so the symbol would need a repin.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveCodeRideKentaros::vfunc_2(void* pWork)
//   {
//       FieldMoveCodePlayer::vfunc_2(pWork);
//       *((u32*)pWork + 1) = 5;
//   }

#include <Field/MoveModel/FieldMoveCodeRideKentaros.h>

extern "C"
{
__asm void _ZN5Field9MoveModel25FieldMoveCodeRideKentaros17ResetMoveCodeWorkEPv()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayer7vfunc_2Ev
    push	{r4, lr}
    mov	r4, r1
    bl	_ZN5Field9MoveModel19FieldMoveCodePlayer7vfunc_2Ev
    mov	r0, #5
    str	r0, [r4, #4]
    pop	{r4, pc}
}
}
