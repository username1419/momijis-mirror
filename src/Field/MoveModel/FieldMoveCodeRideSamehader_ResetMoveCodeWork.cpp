// Field::MoveModel::FieldMoveCodeRideSamehader::ResetMoveCodeWork @ 0x004bbbc0 (retail span
// 0x004bbbc0..0x004bbc30, 112 bytes).
//
// Runs the inherited player ride setup, asks for the 0x200-byte extended work block
// and copies the 32 rotation quaternions of the ride model into it, four floats per
// entry with the w component stored first; the work record then takes move-code id
// 6 at +0x4. A failed extended-work request falls through the zeroed argument block
// that stands in for the compiled-out assert.
//
// Image symbol: _ZN5Field9MoveModel26FieldMoveCodeRideSamehader17ResetMoveCodeWorkEPv
//
// Lane: asm. Three blockers: the pinned symbol declares no parameter while the body
// reads r1 as the work record; the extended-work NULL test is an argument block with
// r0..r3 zeroed by hand and then repeated through the `mov r0, r0` barrier, the
// inlined-assert shape no source form emits; and the copy loop is a `ldm`/`stm` pair
// with the post-increment offsets retail chose, which a float-by-float store loop
// re-schedules.
//
// C++ equivalent:
//   void Field::MoveModel::FieldMoveCodeRideSamehader::ResetMoveCodeWork()
//   {
//       FieldMoveCodePlayer::ResetMoveCodeWork(pWork);                  // r1, the work record
//       f32* pDst = GetMoveCodeExtendWork(pWork, 0x200);      // func_003aea68
//       for (u32 i = 0; i < 32; i++, pDst += 4)
//       {
//           // pWork->dwUnk0 is the actor; its +0xf8 word is the model asked for
//           // the quaternion
//           const f32* pQuat = GetRotationQuat(pModel);       // func_004c1c8c
//           pDst[0] = pQuat[0];
//           pDst[1] = pQuat[1];
//           pDst[2] = pQuat[2];
//           pDst[3] = pQuat[3];        // retail stores element 3 before the triple
//       }
//       dwUnk4 = 6;                    // move-code id
//   }

#include <Field/MoveModel/FieldMoveCodeRideSamehader.h>

extern "C"
{
__asm void _ZN5Field9MoveModel26FieldMoveCodeRideSamehader17ResetMoveCodeWorkEPv()
{
    IMPORT _ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv
    IMPORT func_003aea68          // GetMoveCodeExtendWork
    IMPORT func_004c1c8c          // GetRotationQuat
    push	{r4, r5, r6, lr}
    mov	r5, r1
    bl	_ZN5Field9MoveModel19FieldMoveCodePlayer7ResetMoveCodeWorkEv
    mov	r1, #512
    mov	r0, r5
    bl	func_003aea68
    movs	r6, r0
    bne	loc_4bbbf4
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov	r0, r0
|loc_4bbbf4|
    mov	r4, #0
|loc_4bbbf8|
    ldr	r0, [r5]
    ldr	r0, [r0, #248]
    bl	func_004c1c8c
    ldm	r0, {r1, r2, r3}
    add	ip, r6, r4, lsl #4
    ldr	r0, [r0, #12]
    add	r4, r4, #1
    cmp	r4, #32
    str	r0, [ip, #12]
    stm	ip, {r1, r2, r3}
    bcc	loc_4bbbf8
    mov	r0, #6
    str	r0, [r5, #4]
    pop	{r4, r5, r6, pc}
}
}
