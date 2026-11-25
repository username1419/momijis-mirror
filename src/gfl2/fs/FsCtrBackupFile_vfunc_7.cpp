// gfl2::fs::FsCtrBackupFile::GetSize @ 0x004b2cfc (vtable slot 0x1c, 84-byte
// retail span, 0x004b2cfc..0x004b2d50).
//
// Reports the size of the open backup file. After the IsOpen check (vtable slot
// 0x24) it zeroes an s64 out-parameter, has func_004912a0 fill it in for the
// handle at +0x0c, and returns that value unless bit 31 of the returned status is
// set, in which case the answer is 0.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile7GetSizeEv
//
// Lane: asm. The failure path sets only r0 (`movlt r0,#0`) and leaves the high
// half of the s64 as the status call left it, so the answer is not a `return 0`
// pair; FsCtrBackupFile.h also declares the slot as `GetSize(void)` while the
// status call and its out-pointer have no prototype anywhere in the tree.
//
// C++ equivalent:
//   s64 gfl2::fs::FsCtrBackupFile::GetSize()
//   {
//       if (!this->IsOpen())                     // slot 0x24
//           return 0;
//       s64 size = 0;
//       s32 status = func_004912a0(&this->m_unkc, &size);
//       if (status < 0)                          // bit 31 is the failure bit
//           return 0;
//       return size;
//   }
extern "C"
{
__asm void _ZN4gfl22fs15FsCtrBackupFile7GetSizeEv()
{
    IMPORT func_004912a0
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    sub sp, sp, #8
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_004b2d48
    mov r0, #0
    mov r1, r0
    strd r0, [sp]
    mov r1, sp
    add r0, r4, #12
    bl func_004912a0
    and r0, r0, #-2147483648
    cmp r0, #0
    ldrdge r0, [sp]
    movlt r0, #0
L_004b2d48
    add sp, sp, #8
    pop {r4, pc}
}
}
