// poke_3d::model::BaseModel::UpdateAnimation @ 0x0042a26c (retail span
// 0x0042a26c..0x0042a340, 212 bytes).
//
// Steps the animation controller at +0x20 by one frame, then copies the step's
// output into the low half of every slot record: for each of the records in the
// array at +0xd4 (the count is the word at +0xc of the object at +0xcc), 40 of
// the record's 44 bytes move from +0x20 down to +0x4. The frame value the step
// produced comes back in s0, held across the loop in s16.
//
// Image symbol: _ZN7poke_3d5model9BaseModel15UpdateAnimationEj
//
// Lane: asm. The body opens with a dead `mov r3, r1` and carries a `mov r0, r0`
// barrier after the step call; the copy is five vldr/vstr float pairs, one word
// pair and a vldmia/vstmia quadruple walking both halves of the record in place,
// which no C++ member assignment reproduces register for register.
//
// C++ equivalent:
//   f32 BaseModel::UpdateAnimation()
//   {
//       UNK_TYPE block[5];                          // sp, the step's working block
//       func_004255a0(m_unk20, block, 0);           // 24-byte helper at 0x004255a0
//       f32 frame = func_00425008(block);           // 20-byte helper at 0x00425008
//       u32 count = m_countD8;                      // word at +0xc of the +0xcc object
//       for (u32 i = 0; i < count; i++)
//       {
//           UNK_TYPE* pRecord = &m_unkd4[11 * i];   // +0xd4 array, record stride 0x2c
//           if (pRecord == NULL)
//               continue;
//           // 40 of the record's 44 bytes move from +0x20 to +0x4
//       }
//       return frame;
//   }

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel15UpdateAnimationEj()
{
    IMPORT func_00425008
    IMPORT func_004255a0
    push {r4, r5, lr}
    mov r4, r0
    mov r3, r1
    vpush {d8}
    sub sp, sp, #20
    ldr r1, [r4, #32]
    mov r0, sp
    mov r2, #0
    bl func_004255a0
    mov r0, sp
    bl func_00425008
    vmov.f32 s16, s0
    mov r0, sp
    mov r0, r0
    ldr r0, [r4, #212]
    cmp r0, #0
    beq |L0042a330|
    ldr r0, [r4, #204]
    mov r2, #0
    ldr r5, [r0, #12]
    cmp r5, #0
    bls |L0042a330|
|L0042a2c4|
    ldr r0, [r4, #212]
    add r1, r2, r2, lsl #1
    add r1, r1, r2, lsl #3
    ldr r1, [r0, r1, lsl #2]!
    cmp r1, #0
    beq |L0042a324|
    add r1, r1, #32
    add r0, r0, #4
    vldr s0, [r1]
    vstr s0, [r0]
    vldr s0, [r1, #4]
    vstr s0, [r0, #4]
    vldr s0, [r1, #8]
    vstr s0, [r0, #8]
    vldr s0, [r1, #12]
    vstr s0, [r0, #12]
    vldr s0, [r1, #16]
    vstr s0, [r0, #16]
    ldr ip, [r1, #20]
    add r1, r1, #24
    str ip, [r0, #20]
    add r0, r0, #24
    vldmia r1, {s0-s3}
    vstmia r0, {s0-s3}
|L0042a324|
    add r2, r2, #1
    cmp r2, r5
    bcc |L0042a2c4|
|L0042a330|
    add sp, sp, #20
    vmov.f32 s0, s16
    vpop {d8}
    pop {r4, r5, pc}
}
}
