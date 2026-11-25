// Field::MoveModel::FieldMoveCodeNpcAzukariya::vfunc_2 @ 0x004bbaa8 (36-byte
// retail span, 0x004bbaa8..0x004bbacc).
//
// Starts the Azukariya (day-care) NPC move code: runs the shared NPC setup, then
// asks the move-code manager for the 0x38-byte work word and mirrors its first
// word at +0x2c.
//
// Image symbol: _ZN5Field9MoveModel25FieldMoveCodeNpcAzukariya17SetupMoveCodeWorkEPv
//
// Lane: asm. The pin spells no parameters while the body takes the work pointer
// from r1 and the header declares `void vfunc_2(void* pWork)`; the matching C++
// name mangles to ...7vfunc_2EPv, so the symbol would need a repin.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveCodeNpcAzukariya::vfunc_2(void* pWork)
//   {
//       FieldMoveCodeNpc::vfunc_2(pWork);
//       u32* pWorkWord = FieldMoveCodeManager::GetMoveCodeWork(pWork, 0x38);
//       pWorkWord[0xb] = pWorkWord[0];
//   }

#include <Field/MoveModel/FieldMoveCodeNpcAzukariya.h>

extern "C"
{
__asm void _ZN5Field9MoveModel25FieldMoveCodeNpcAzukariya17SetupMoveCodeWorkEPv()
{
    IMPORT func_003aea3c
    IMPORT _ZN5Field9MoveModel16FieldMoveCodeNpc7vfunc_2Ev
    push {r4, lr}
    mov r4, r1
    bl _ZN5Field9MoveModel16FieldMoveCodeNpc7vfunc_2Ev
    mov r1, #56
    mov r0, r4
    bl func_003aea3c
    ldr r1, [r0]
    str r1, [r0, #44]
    pop {r4, pc}
}
}
