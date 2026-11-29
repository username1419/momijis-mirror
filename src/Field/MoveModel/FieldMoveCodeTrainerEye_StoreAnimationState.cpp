// Field::MoveModel::FieldMoveCodeTrainerEye::StoreAnimationState @ 0x004bb738 (retail span
// 0x004bb738..0x004bb7c4, 140 bytes, plus the 8-byte literal pool at 0x004bb7bc).
//
// Snapshots the head-turn animation state into the 0x3c-byte work record: when the
// actor's +0xc0 word is set it copies the model's current frame to +0x1c and the
// absolute step to +0x20, with a step below 1e-6 taken as no motion and stored as
// zero. The check runs on the step twice, so the second read is a real reload.
//
// Image symbol: _ZN5Field9MoveModel23FieldMoveCodeTrainerEye19StoreAnimationStateEPNS0_17FieldMoveCodeWorkE
//
// Lane: asm. The pinned symbol declares no parameter while the body reads r1 as the
// work record, so the header's `StoreAnimationState(void* pWork)` mangles to ...7StoreAnimationStateEPv and
// cannot be the definition. The magnitude test also runs on the raw float bits
// (`vmov r0, s0` then an integer `cmp` against the pool word 0x358637bd) with the
// 1e-6 constant and the 0.0f fallback in the pool at 0x004bb7bc, which a C++ float
// comparison does not produce.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveCodeTrainerEye::StoreAnimationState(void* pWork)
//   {
//       f32* pWork3c = GetMoveCodeWork(pWork, 0x3c);        // func_003aea3c
//       if (dwUnkC0 == 0)                                   // pWork->dwUnk0->dwUnkC0
//           return;
//       pWork3c[7] = GetAnimationFrame(pModel, 0, 0x1f);    // +0x1c, func_004c1e08
//       f32 step = GetAnimationStepFrame(pModel, 0, 0x1f);  // func_004c1f94
//       pWork3c[8] = (fabsf(step) <= 1e-6f) ? 0.0f          // +0x20
//                                          : GetAnimationStepFrame(pModel, 0, 0x1f);
//   }

#include <Field/MoveModel/FieldMoveCodeTrainerEye.h>

extern "C"
{
__asm void _ZN5Field9MoveModel23FieldMoveCodeTrainerEye19StoreAnimationStateEPNS0_17FieldMoveCodeWorkE()
{
    IMPORT func_003aea3c          // GetMoveCodeWork
    IMPORT func_004c1e08          // GetAnimationFrame
    IMPORT func_004c1f94          // GetAnimationStepFrame
    push {r4, r5, r6, lr}
    mov r4, r1
    mov r1, #60
    mov r0, r4
    bl func_003aea3c
    mov r5, r0
    ldr r0, [r4]
    ldr r1, [r0, #192]
    cmp r1, #0
    beq L_004bb7b8
    ldr r0, [r0, #248]
    mov r2, #31
    mov r1, #0
    bl func_004c1e08
    vstr s0, [r5, #28]
    ldr r0, [r4]
    mov r2, #31
    mov r1, #0
    ldr r0, [r0, #248]
    bl func_004c1f94
    vabs.f32 s0, s0
    ldr r1, [pc, #40]
    vmov r0, s0
    cmp r0, r1
    vldrle s0, [pc, #32]
    ble L_004bb7b4
    ldr r0, [r4]
    mov r2, #31
    mov r1, #0
    ldr r0, [r0, #248]
    bl func_004c1f94
L_004bb7b4
    vstr s0, [r5, #32]
L_004bb7b8
    pop {r4, r5, r6, pc}
    DCD 0x358637bd
    DCD 0x00000000
}
}
