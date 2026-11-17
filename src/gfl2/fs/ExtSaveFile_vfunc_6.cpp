// gfl2::fs::ExtSaveFile slot 6: Seek(origin, offset); the gfl2 origin
// enum is mapped to the CTR one and the call goes to
// nn::fs::detail::FileBase::TrySeek.
//
// C++ equivalent:
//   void gfl2::fs::ExtSaveFile::Seek(int origin, s32 offset)
//   {
//     u32 ctrOrigin = (origin == 0) ? 0 : (origin == 1) ? 1 : (origin == 2) ? 2 : 0;
//     this->result = TrySeek(&this->file, ctrOrigin, offset);
//     this->field_0x2c = FUN_003434f8(&this->result);
//   }
//
// Retail span 0x003439a8..0x00343a20 (120 bytes).
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFile7vfunc_6Ev()
{
    IMPORT _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    IMPORT func_003434f8
    push {r4, r5, lr}
    cmp r1, #0
    mov r4, r0
    sub sp, sp, #12
    mov r5, r2
    moveq r0, #0
    beq L_003439f4
    cmp r1, #1
    moveq r0, #1
    beq L_003439f4
    cmp r1, #2
    moveq r0, #2
    beq L_003439f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_003439f4
    str r0, [sp]
    mov r2, r5
    asr r3, r5, #31
    add r0, r4, #12
    bl _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    str r0, [sp, #4]
    add r0, sp, #4
    bl func_003434f8
    strb r0, [r4, #44]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
