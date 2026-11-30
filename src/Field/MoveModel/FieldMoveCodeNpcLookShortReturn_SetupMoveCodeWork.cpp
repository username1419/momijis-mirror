// Field::MoveModel::FieldMoveCodeNpcLookShortReturn vtable slot 0x8: runs the NPC branch
// setup, then ORs bits 0x11 into the move-code work word at +0x38 (and mirrors it at +0x2c).
// C++ equivalent: void FieldMoveCodeNpcLookShortReturn::SetupMoveCodeWork(FieldMoveCodeWork* pWork)
//                 {
//                     FieldMoveCodeNpc::SetupMoveCodeWork(pWork);
//                     u32* p = (u32*)FieldMoveCodeManager::GetMoveCodeWork(pWork, 0x38);
//                     p[0xb] = *p = *p | 0x11;
//                 }

#include <Field/MoveModel/FieldMoveCodeNpcLookShortReturn.h>

extern "C"
{
__asm void _ZN5Field9MoveModel31FieldMoveCodeNpcLookShortReturn17SetupMoveCodeWorkEPv()
{
    IMPORT _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    IMPORT func_003aea3c
    push	{r4, lr}
    mov	r4, r1
    bl	_ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    mov	r1, #56
    mov	r0, r4
    bl	func_003aea3c
    ldr	r1, [r0]
    orr	r1, r1, #17
    str	r1, [r0]
    str	r1, [r0, #44]
    pop	{r4, pc}
}
}
