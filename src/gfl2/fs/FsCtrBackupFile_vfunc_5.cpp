// gfl2::fs::FsCtrBackupFile::Write @ 0x00346ca8 (vtable slot 0x14, 116-byte
// retail span, 0x00346ca8..0x00346d1c).
//
// Writes through the open backup handle. After the IsOpen check (vtable slot
// 0x24) it calls func_0016cf8c with the handle at +0x0c, an out-count on the
// stack, the caller's source and size and the stack word it was given, then runs
// the status through func_00346918, stores that flag at +0x25 and returns the
// count written, or 0 when the flag is set.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile7vfunc_5Ev
//
// Lane: asm. The pinned symbol takes no argument beyond `this` while the body
// reads r1, r2, r3 and a stack word, and FsCtrBackupFile.h declares the slot as
// `Write(void)`, so a C++ definition cannot name those parameters without
// changing the symbol. Both callees are unresolved func_ imports.
//
// C++ equivalent:
//   u32 gfl2::fs::FsCtrBackupFile::Write(void* pSrc, u32 size, u32 a4, u32 a5)
//   {
//       u32 written = 0;
//       if (!this->IsOpen())                 // slot 0x24
//           return written;
//       u32 status = func_0016cf8c(&this->m_unkc, &written, pSrc, size, a5);
//       this->bUnk25 = func_00346918(status);    // +0x25
//       if (this->bUnk25)
//           return 0;
//       return written;
//   }
extern "C"
{
__asm void _ZN4gfl22fs15FsCtrBackupFile7vfunc_5Ev()
{
    IMPORT func_0016cf8c
    IMPORT func_00346918
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    sub sp, sp, #12
    mov r7, r2
    mov r5, r3
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_00346d14
    mov r0, #0
    str r0, [sp, #4]
    mov r3, r7
    mov r2, r6
    add r1, sp, #4
    add r0, r4, #12
    str r5, [sp]
    bl func_0016cf8c
    str r0, [sp, #8]
    add r0, sp, #8
    bl func_00346918
    cmp r0, #0
    strb r0, [r4, #37]
    ldreq r0, [sp, #4]
    movne r0, #0
L_00346d14
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
