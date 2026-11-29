// Field::MoveModel::FieldMoveCodeGimmickEncountEscape vtable slot 0x8 (vfunc_2): sets work+0x4 to 0xb (escape) and clears the 0x24-byte work block.
//
// C++ equivalent: void FieldMoveCodeGimmickEncountEscape::ResetMoveCodeWork(FieldMoveCodeWork* pWork)
//                 {
//                     u32* p = (u32*)FieldMoveCodeManager::GetMoveCodeWork(pWork, 0x24);
//                     p[1] = 0xb; p[0] = p[1] = p[2] = p[3] = 0;
//                     p[4] = 0.0f; p[5] = p[6] = 0; p[7] = 0.0f; p[8] = 2;
//                 }
//
// Retail span 0x004bbe44..0x004bbe94 (80 bytes).
#include <Field/MoveModel/FieldMoveCodeGimmickEncountEscape.h>

extern "C"
{
__asm void _ZN5Field9MoveModel33FieldMoveCodeGimmickEncountEscape17ResetMoveCodeWorkEPv()
{
    IMPORT func_003aea3c          // FieldMoveCodeManager::GetMoveCodeWork
	mov	r0, r1
	mov	r1, #11
	push	{r4, lr}
	str	r1, [r0, #4]
	mov	r1, #36
	bl	func_003aea3c
	mov	r1, #0
	str	r1, [r0]
	str	r1, [r0, #4]
	vldr	s0, [pc, #32]
	str	r1, [r0, #8]
	str	r1, [r0, #12]
	vstr	s0, [r0, #16]
	str	r1, [r0, #20]
	str	r1, [r0, #24]
	mov	r2, #2
	vstr	s0, [r0, #28]
	str	r2, [r0, #32]
	pop	{r4, pc}
	DCD 0x00000000
}
}
