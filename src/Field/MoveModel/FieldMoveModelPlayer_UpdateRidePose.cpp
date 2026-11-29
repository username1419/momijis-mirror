// Field::MoveModel::FieldMoveModelPlayer::UpdateRidePose @ 0x003aa7fc (224-byte retail
// span, 0x003aa7fc..0x003aa8dc).
//
// Refreshes the ride pose: when the ride model at +0x4b4 and the presence word at
// +0x4b8 are both set it copies the pose (0x28..0x4c) and the second matrix
// (0x50..0x8c) into the player's pose buffer and raises the pose flag at +0x6c0,
// otherwise it clears that flag. Both paths end in a call to RideOffMoveModel
// (0x003af224).
//
// Image symbol: _ZN5Field9MoveModel20FieldMoveModelPlayer14UpdateRidePoseEv
//
// Lane: asm. The state byte store is a masked read-modify-write that retail
// performs on an uninitialised `ip` (`bic ip, ip, #0xff` before `orr ip, ip, lr`),
// the two struct copies are the fixed vldmia/vstmia s0-s26 schedule, and the
// epilogue keeps the `vpush {d8-d13}` frame across the call with a `mov r0, r0`
// barrier; no source expression produces any of those.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveModelPlayer::UpdateRidePose()
//   {
//       // +0x4b4 ride pose pointer, +0x4b8 presence word, +0x6c0 pose flag
//       if (pRidePose == NULL || hasRidePose == 0)
//       {
//           hasPose = 0;
//       }
//       else
//       {
//           hasPose = 1;
//           pose = *pRidePose;           // +0x28..0x4c copied to +0x6c4
//           matrix = pRidePose->matrix;  // +0x50..0xbc copied to +0x6ec
//       }
//       RideOffMoveModel(this);
//   }

#include <Field/MoveModel/FieldMoveModelPlayer.h>

extern "C"
{
__asm void _ZN5Field9MoveModel20FieldMoveModelPlayer14UpdateRidePoseEv()
{
    IMPORT func_003af224
    push {r4, lr}
    mov r4, r0
    vpush {d8-d13}
    add r2, r0, #0x400
    mov r1, #0
    add r2, r2, #0xb4
    ldr r0, [r0, #0x4b4]
    cmp r0, #0
    ldrne r3, [r4, #0x4b8]
    cmpne r3, #0
    streq r1, [r4, #0x6c0]
    beq L_003aa8c4
    mov r1, #1
    str r1, [r4, #0x6c0]
    add r3, r0, #0x3c
    ldrb lr, [r0, #0x2c]
    vldr s5, [r0, #0x28]
    vldr s4, [r0, #0x30]
    vldr s0, [r0, #0x48]
    add r1, r4, #0x400
    vldmia r3, {s1-s3}
    add r3, r0, #0x34
    ldrh r0, [r0, #0x4c]
    add r1, r1, #0x2c4
    vldmia r3, {s6-s7}
    mov r3, r0
    bic ip, ip, #0xff
    add r0, r4, #0x400
    orr ip, ip, lr
    vstr s5, [r1]
    add r0, r0, #0x2cc
    strb ip, [r4, #0x6c8]
    vstr s4, [r0]
    add r0, r4, #0x6d0
    add lr, r1, #0x14
    vstmia r0, {s6-s7}
    add r0, r4, #0x400
    vstr s0, [r1, #0x20]
    add r0, r0, #0x2ec
    vstmia lr, {s1-s3}
    strh r3, [r1, #0x24]
    ldr r1, [r2]
    add r3, r1, #0x50
    add r1, r1, #0x90
    vldmia r3, {s0-s15}
    vldmia r1, {s16-s26}
    vstmia r0, {s0-s15}
    add r0, r4, #0x400
    add r0, r0, #0x32c
    vstmia r0, {s16-s26}
L_003aa8c4
    mov r0, r4
    bl func_003af224
    vpop {d8-d13}
    mov r0, r4
    pop {r4, lr}
    mov r0, r0
}
}
