// Field::MoveModel::FieldMoveCodeNpcMeet::SetupMoveCodeWork @ 0x004bb5fc (44-byte retail
// span, 0x004bb5fc..0x004bb628).
//
// Starts the "meet" NPC move code: runs the shared NPC setup, then sets bit 0x04
// in the first word of the 0x38-byte work word and mirrors the result at +0x2c,
// which marks the greeting as armed.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeNpcMeet17SetupMoveCodeWorkEPv
//
// Lane: asm. The pin spells no parameters while the body takes the work pointer
// from r1 and the header declares `void SetupMoveCodeWork(void* pWork)`; the matching C++
// name mangles to ...7SetupMoveCodeWorkEPv, so the symbol would need a repin.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveCodeNpcMeet::SetupMoveCodeWork(void* pWork)
//   {
//       FieldMoveCodeNpc::SetupMoveCodeWork(pWork);
//       u32* pWorkWord = FieldMoveCodeManager::GetMoveCodeWork(pWork, 0x38);
//       pWorkWord[0xb] = *pWorkWord = *pWorkWord | 4;
//   }

#include <Field/MoveModel/FieldMoveCodeNpcMeet.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveCodeNpcMeet17SetupMoveCodeWorkEPv()
{
    IMPORT _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    IMPORT func_003aea3c
    push {r4, lr}
    mov r4, r1
    bl _ZN5Field9MoveModel16FieldMoveCodeNpc7SetupMoveCodeWorkEv
    mov r1, #0x38
    mov r0, r4
    bl func_003aea3c
    ldr r1, [r0]
    orr r1, r1, #4
    str r1, [r0]
    str r1, [r0, #0x2c]
    pop {r4, pc}
}
}
