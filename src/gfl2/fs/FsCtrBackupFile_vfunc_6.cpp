// gfl2::fs::FsCtrBackupFile slot 6 (Seek): maps the gfl2 origin to the
// CTR one and seeks the backup file handle.
//
// Retail span 0x00346bf8..0x00346c70 (120 bytes).
extern "C"
{
__asm void _ZN4gfl22fs15FsCtrBackupFile7vfunc_6Ev()
{
    IMPORT _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    IMPORT func_00346918
    push {r4, r5, lr}
    cmp r1, #0
    mov r4, r0
    sub sp, sp, #12
    mov r5, r2
    moveq r0, #0
    beq L_00346c44
    cmp r1, #1
    moveq r0, #1
    beq L_00346c44
    cmp r1, #2
    moveq r0, #2
    beq L_00346c44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_00346c44
    str r0, [sp]
    mov r2, r5
    asr r3, r5, #31
    add r0, r4, #12
    bl _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    str r0, [sp, #4]
    add r0, sp, #4
    bl func_00346918
    strb r0, [r4, #37]
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
