// gfl2::fs::FsCtrBackupFile::vfunc_4 @ 0x00346b8c (retail span 0x00346b8c..0x00346bf8, 108 bytes;
// vtable slot 4).
// Read: returns 0 when the file is closed, otherwise it calls nn::fs::detail::FileBase::TryRead on
// the handle at +0xc with the caller's buffer and size, passes the returned Result to the status
// helper at 0x00346918, stores the success flag at +0x25 and returns the byte count on success or 0
// on failure.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile7vfunc_4Ev
//
// Embedded asm: the read status travels in a stack word and the returned count is selected by a
// `ldreq`/`movne` pair on the helper's result.

extern "C"
{
// C++ shape: return 0 when the open test fails; otherwise TryRead into the buffer, record the
// status byte and return the count or 0.
__asm void _ZN4gfl22fs15FsCtrBackupFile7vfunc_4Ev()
{
    IMPORT _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    IMPORT func_00346918
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    sub sp, sp, #8
    mov r6, r2
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_00346bf0
    mov r0, #0
    str r0, [sp]
    mov r3, r6
    mov r2, r5
    mov r1, sp
    add r0, r4, #12
    bl _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    str r0, [sp, #4]
    add r0, sp, #4
    bl func_00346918
    cmp r0, #0
    strb r0, [r4, #37]
    ldreq r0, [sp]
    movne r0, #0
L_00346bf0
    add sp, sp, #8
    pop {r4, r5, r6, pc}
}
}
