// Field::MoveModel::FieldMoveCodeTraffic::ResetMoveCodeWork @ 0x004bb628 (retail span
// 0x004bb628..0x004bb668, 64 bytes).
//
// Starts the route-walking move code: it stamps move-code id 7 on the work record
// and then clears the 0x20-byte payload that follows the id, one word at a time.
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveCodeTraffic17ResetMoveCodeWorkEPv
//
// Lane: asm. The pinned symbol declares no parameter while the body moves r1 into
// r0 as the work pointer before the push, so the C++ definition that matches the
// symbol cannot name the work record and the header's `ResetMoveCodeWork(void* pWork)` mangles
// to ...7ResetMoveCodeWorkEPv. The eight zero stores also share the single zero in r1, which
// retail re-materialises once.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveCodeTraffic::ResetMoveCodeWork(void* pWork)
//   {
//       dwUnk4 = 7;                                  // move-code id
//       u32* pWork20 = GetMoveCodeWork(pWork, 0x20); // func_003aea3c
//       pWork20[0] = pWork20[1] = pWork20[2] = pWork20[3] = 0;
//       pWork20[4] = pWork20[5] = pWork20[6] = pWork20[7] = 0;
//   }

#include <Field/MoveModel/FieldMoveCodeTraffic.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveCodeTraffic17ResetMoveCodeWorkEPv()
{
    IMPORT func_003aea3c          // GetMoveCodeWork
    mov r0, r1
    mov r1, #7
    push {r4, lr}
    str r1, [r0, #4]
    mov r1, #0x20
    bl func_003aea3c
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #12]
    str r1, [r0, #16]
    str r1, [r0, #20]
    str r1, [r0, #24]
    str r1, [r0, #28]
    pop {r4, pc}
}
}
