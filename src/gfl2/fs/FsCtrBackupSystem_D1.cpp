// gfl2::fs::FsCtrBackupSystem::~FsCtrBackupSystem @ 0x00349be0 (88-byte retail
// span, 0x00349be0..0x00349c38; the vptr literal 0x0064872c and the singleton
// pointer's address 0x006a39c0 are the two trailing words).
//
// Complete-object destructor. It stores the vptr, destroys the embedded
// FsCtrBackupFile at +0x10a10 and then clears the singleton pointer at
// 0x006a39c0, the word the constructor publishes. A null pointer there means the
// object was never published, and that branch goes to GFLassertStop instead.
//
// Image symbol: _ZN4gfl22fs17FsCtrBackupSystemD1Ev
//
// Lane: asm. A destructor, so the vptr literal 0x0064872c is stored and both
// pc-relative DCD words are part of the body. The assert is inlined as
// GFLassertStop(NULL, 0, NULL) on the null branch. FsCtrBackupSystem.h models
// the whole payload as `u8 m_unk4[0x10a40]`, so the FsCtrBackupFile sub-object
// has no member name and no destructor declaration to call.
//
// C++ equivalent:
//   gfl2::fs::FsCtrBackupSystem::~FsCtrBackupSystem()
//   {
//       this->vptr = 0x0064872c;
//       gfl2::fs::FsCtrBackupFile::~FsCtrBackupFile(&this->file);   // +0x10a10
//       if (g_pFsCtrBackupSystem == NULL)                            // 0x006a39c0
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       g_pFsCtrBackupSystem = NULL;
//   }
extern "C"
{
__asm void _ZN4gfl22fs17FsCtrBackupSystemD1Ev()
{
    IMPORT _ZN4gfl22fs15FsCtrBackupFileD1Ev
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    ldr r1, [pc, #72]
    push {r4, r5, r6, lr}
    str r1, [r0]
    add r0, r0, #65536
    add r0, r0, #2576
    bl _ZN4gfl22fs15FsCtrBackupFileD1Ev
    ldr r5, [pc, #52]
    sub r4, r0, #65536
    sub r4, r4, #2576
    ldr r0, [r5]
    cmp r0, #0
    bne L_00349c20
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_00349c20
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064872c
    DCD 0x006a39c0
}
}
