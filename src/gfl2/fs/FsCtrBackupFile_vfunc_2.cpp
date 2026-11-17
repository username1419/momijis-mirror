// gfl2::fs::FsCtrBackupFile::Open @ 0x00346acc (vtable slot 0x08, 192-byte
// retail span, 0x00346acc..0x00346b8c).
//
// Opens the save-data file for the requested mode. An already-open handle is
// closed first (vtable slots 0x24 then 0x0c), then the gfl2 mode is mapped to
// the CTR backup mode: 0 read becomes 1, 1 write becomes 6, and 2 commit runs
// the two commit hooks (func_0016cc68 with no argument, then func_0016a590 with
// the path) before also asking for 6. The position pair at +0x10 is cleared and
// UserFileSystem::TryOpenFile is handed the handle at +0x0c, the path and that
// mode. When func_00346918 accepts the result the open flag at +0x20, the mode
// byte at +0x24 and the status byte at +0x25 are published and the answer is
// true.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile7vfunc_2Ev
//
// Lane: asm. The pinned symbol takes three registers of arguments while
// FsCtrBackupFile.h declares the slot as `Open(void)`, so named parameters would
// mangle to a different symbol. The mode mapping also jumps into the middle of
// the commit branch with a `nop` on each side of the two hook calls, and the
// success path publishes three fields from one `cmp` with conditional stores no
// C++ statement order reproduces.
//
// C++ equivalent:
//   bool gfl2::fs::FsCtrBackupFile::Open(const u16* pPath, s32 mode, u32 unk)   // PKw path
//   {
//       if (this->IsOpen())                          // slot 0x24
//           this->Close();                           // slot 0x0c
//       u32 backupMode;
//       if (mode == 0)
//           backupMode = 1;                          // read
//       else if (mode == 1)
//           backupMode = 6;                          // write
//       else if (mode == 2)
//       {
//           func_0016cc68();                         // commit hook, no argument
//           func_0016a590(pPath);                    // commit hook, the path
//           backupMode = 6;
//       }
//       else
//       {
//           backupMode = 0;                          // no matching mode
//       }
//       this->dwUnk18 = 0;                           // +0x18 and +0x1c, inside m_unk10
//       this->dwUnk10 = 0;                           // +0x10 and +0x14
//       u32 openResult = UserFileSystem::TryOpenFile(&this->m_unkc, pPath, backupMode);
//       this->bUnk25 = func_00346918(openResult);     // +0x25 status flag
//       if (this->bUnk25 == 0)
//       {
//           this->bUnk24 = mode;                      // +0x24
//           this->dwUnk20 = 1;                        // +0x20 open flag
//           return true;
//       }
//       return false;
//   }
extern "C"
{
__asm void _ZN4gfl22fs15FsCtrBackupFile7vfunc_2Ev()
{
    IMPORT _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    IMPORT func_0016a590
    IMPORT func_0016cc68
    IMPORT func_00346918
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r5, r2
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_00346b04
    ldr r0, [r4]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
L_00346b04
    cmp r5, #2
    beq L_00346b2c
    cmp r5, #0
    mov r2, #0
    moveq r2, #1
    beq L_00346b44
    cmp r5, #1
    cmpne r5, #2
    beq L_00346b40
    b L_00346b44
L_00346b2c
    nop
    bl func_0016cc68
    mov r0, r6
    nop
    bl func_0016a590
L_00346b40
    mov r2, #6
L_00346b44
    mov r3, #0
    str r3, [r4, #24]
    str r3, [r4, #28]
    str r3, [r4, #16]
    mov r1, r6
    add r0, r4, #12
    str r3, [r4, #20]
    bl _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    str r0, [sp]
    mov r0, sp
    bl func_00346918
    cmp r0, #0
    strb r0, [r4, #37]
    moveq r0, #1
    strbeq r5, [r4, #36]
    streq r0, [r4, #32]
    movne r0, #0
    pop {r3, r4, r5, r6, r7, pc}
}
}
