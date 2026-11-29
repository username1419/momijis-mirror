// Field::MoveModel::FieldMoveCodeGimmickEncountPatrol vtable slot 0x8 (vfunc_2): clears the 0x1c-byte move-code work block.
//
// C++ equivalent: void FieldMoveCodeGimmickEncountPatrol::ResetMoveCodeWork(FieldMoveCodeWork* pWork)
//                 {
//                     u32* p = (u32*)FieldMoveCodeManager::GetMoveCodeWork(pWork, 0x1c);
//                     p[0] = p[1] = p[2] = 0; p[3] = 0.0f; p[4] = p[5] = 0; p[6] = 0.0f;
//                 }
//
// Retail span 0x004bbea0..0x004bbedc (60 bytes).
#include <Field/MoveModel/FieldMoveCodeGimmickEncountPatrol.h>

extern "C"
{
__asm void _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountPatrol17ResetMoveCodeWorkEPv()
{
    IMPORT func_003aea3c          // FieldMoveCodeManager::GetMoveCodeWork
	mov	r0, r1
	mov	r1, #28
	push	{r4, lr}
	bl	func_003aea3c
	mov	r1, #0
	str	r1, [r0]
	vldr	s0, [pc, #24]
	str	r1, [r0, #4]
	str	r1, [r0, #8]
	vstr	s0, [r0, #12]
	str	r1, [r0, #16]
	str	r1, [r0, #20]
	vstr	s0, [r0, #24]
	pop	{r4, pc}
	DCD 0x00000000
}
}
