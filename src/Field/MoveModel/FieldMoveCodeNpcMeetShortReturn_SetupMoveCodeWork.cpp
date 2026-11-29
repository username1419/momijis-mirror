// Field::MoveModel::FieldMoveCodeNpcMeetShortReturn::SetupMoveCodeWork @ 0x004bbc80 (retail
// span 0x004bbc80..0x004bbcac, 44 bytes).
//
// Runs the inherited NPC move-code setup, asks for the 0x38-byte work record and
// sets bit 0x10 in the record's flag word, mirroring the same value into the word
// 0x2c bytes further on in that record.
//
// Image symbol: _ZN5Field9MoveModel31FieldMoveCodeNpcMeetShortReturn17SetupMoveCodeWorkEPv
//
// Lane: asm. The body takes the work record from r1 while r0 still holds the
// unused this, but the pinned symbol declares no parameter, so the declaration the
// header carries (`SetupMoveCodeWork(void* pWork)`) mangles to ...7SetupMoveCodeWorkEPv and cannot be
// the definition here.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveCodeNpcMeetShortReturn::SetupMoveCodeWork()
//   {
//       FieldMoveCodeNpc::SetupMoveCodeWork(pWork);                // r1, the work record
//       u32* pWork38 = GetMoveCodeWork(pWork, 0x38);     // func_003aea3c
//       *pWork38 |= 0x10;
//       pWork38[0xb] = *pWork38;                         // +0x2c in the record
//   }

#include <Field/MoveModel/FieldMoveCodeNpcMeetShortReturn.h>

extern "C"
{
__asm void _ZN5Field9MoveModel31FieldMoveCodeNpcMeetShortReturn17SetupMoveCodeWorkEPv()
{
    IMPORT _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv          // FieldMoveCodeNpc::SetupMoveCodeWork
    IMPORT func_003aea3c          // GetMoveCodeWork
    push	{r4, lr}
    mov	r4, r1
    bl	_ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    mov	r1, #56
    mov	r0, r4
    bl	func_003aea3c
    ldr	r1, [r0]
    orr	r1, r1, #16
    str	r1, [r0]
    str	r1, [r0, #44]
    pop	{r4, pc}
}
}
