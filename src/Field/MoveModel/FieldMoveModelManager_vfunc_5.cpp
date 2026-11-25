// Field::MoveModel::FieldMoveModelManager::vfunc_5 @ 0x003b18ec (retail span
// 0x003b18ec..0x003b19e8, 252 bytes, plus the 8-byte literal pool at
// 0x003b19e0).
//
// Hides the models that crowd slot 1 (vtable slot 0x14): slot 1 takes its slot
// 0x60 call first, the vector its slot 0x20 returns is latched, and every loaded
// model in slots 2..34 whose length against that vector is at or below the
// 0x46399d74 threshold gets the same slot 0x60 call. Only the first and third
// components of the difference survive, because both y operands are the same
// 0.0f pool word.
//
// Image symbol: _ZN5Field9MoveModel21FieldMoveModelManager16HideNearbyModelsEv
//
// Lane: asm. FieldMoveModelManager.h carries no member layout, so the 35 slots
// at +0x0c and the model's vector virtual (slot 0x20) are untyped here; retail
// also compares the f32 bits of the square root with an integer `cmp` after
// `vmov r0, s0`, and keeps the latched components in s18/s19 across two indirect
// calls, a floating-point register schedule no source statement reproduces
// reliably.
//
// C++ equivalent:
//   FieldMoveModel* pFirst = aSlots0x0c[0];
//   if (pFirst->dwUnkC0 != 0 && pFirst->dwUnkBc != 0)
//       pFirst->vfunc_24();                        // model slot 0x60
//   f32* pFirstVector = pFirst->vfunc_8();         // model slot 0x20
//   f32 firstX = pFirstVector[0];
//   f32 firstZ = pFirstVector[2];
//   for (u32 i = 2; i < 35; i++)
//   {
//       FieldMoveModel* pModel = aSlots0x0c[i];
//       if (pModel->dwUnkC0 == 0 || pModel->dwUnkBc == 0)
//           continue;
//       f32* pVector = pModel->vfunc_8();          // model slot 0x20
//       f32 dx = firstX - pVector[0];
//       f32 dz = firstZ - pVector[2];
//       if (sqrtf(dx * dx + dz * dz) <= threshold) // threshold = 0x46399d74
//           pModel->vfunc_24();                    // model slot 0x60
//   }

#include <Field/MoveModel/FieldMoveModelManager.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldMoveModelManager16HideNearbyModelsEv()
{
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    vpush {d8-d10}
    ldr r0, [r0, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b191c
    ldr r1, [r0]
    ldr r1, [r1, #96]
    blx r1
L_003b191c
    ldr r0, [r5, #12]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    vldr s18, [r0]
    ldr r0, [r5, #12]
    vldr s16, [pc, #164]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    vmov.f32 s17, s16
    ldr r7, [pc, #148]
    vldr s19, [r0, #8]
    mov r4, #2
L_003b1954
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #12]
    ldr r1, [r0, #192]
    cmp r1, #0
    ldrne r1, [r0, #188]
    cmpne r1, #0
    beq L_003b19cc
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    vldr s20, [r0]
    ldr r0, [r6, #12]
    ldr r1, [r0]
    ldr r1, [r1, #32]
    blx r1
    vsub.f32 s2, s18, s20
    vsub.f32 s0, s17, s16
    vldr s1, [r0, #8]
    vsub.f32 s1, s19, s1
    vmul.f32 s2, s2, s2
    vmla.f32 s2, s0, s0
    vmla.f32 s2, s1, s1
    vsqrt.f32 s0, s2
    vmov r0, s0
    cmp r0, r7
    bgt L_003b19cc
    ldr r0, [r6, #12]
    ldr r1, [r0]
    ldr r1, [r1, #96]
    blx r1
L_003b19cc
    add r4, r4, #1
    cmp r4, #35
    bcc L_003b1954
    vpop {d8-d10}
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00000000
    DCD 0x46399d74
}
}
