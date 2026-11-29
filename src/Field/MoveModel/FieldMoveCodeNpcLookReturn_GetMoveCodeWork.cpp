// Field::MoveModel::FieldMoveCodeNpcLookReturn::SetupMoveCodeWork @ 0x004bbb90 (retail
// span 0x004bbb90..0x004bbbbc, 44 bytes).
// Runs the generic NPC move-code setup, then sets bit 0 of the work block's
// +0x38 flags word and mirrors the same word into +0x2c.
//
// Image symbol: _ZN5Field9MoveModel26FieldMoveCodeNpcLookReturn17SetupMoveCodeWorkEPv
//
// Lane: asm. Arity: the work record arrives in the second register, is forwarded
// to FieldMoveCodeNpc::SetupMoveCodeWork and then to
// FieldMoveCodeManager::GetMoveCodeWork (func_003aea3c) with size 0x38, while the
// pin spells the slot `Ev`; declaring the parameter renames the symbol to
// `...SetupMoveCodeWorkEPv`. The base callee's own pin has the same `Ev` spelling and is
// declared with both registers in the sibling TU
// src/Field/MoveModel/FieldMoveCodeNpcMeetShort_SetupMoveCodeWork.cpp.
//
// C++ equivalent:
//   void FieldMoveCodeNpcLookReturn::SetupMoveCodeWork(void* pWork)
//   {
//       FieldMoveCodeNpc::SetupMoveCodeWork(pWork);
//       u32* pFlags = GetMoveCodeWork(pWork, 0x38);
//       u32 flags = *pFlags | 0x1;
//       *pFlags = flags;
//       pFlags[0xb] = flags;   // +0x2c
//   }

#include <Field/MoveModel/FieldMoveCodeNpcLookReturn.h>

extern "C"
{
__asm void _ZN5Field9MoveModel26FieldMoveCodeNpcLookReturn17SetupMoveCodeWorkEPv()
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
    orr	r1, r1, #1
    str	r1, [r0]
    str	r1, [r0, #44]
    pop	{r4, pc}
}
}
