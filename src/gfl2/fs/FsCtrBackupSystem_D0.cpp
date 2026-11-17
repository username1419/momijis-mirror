// gfl2::fs::FsCtrBackupSystem deleting destructor @ 0x00349b84 (92-byte retail
// span, 0x00349b84..0x00349be0, two literal-pool words).
//
// Stores its vtable pointer, destroys the embedded FsCtrBackupFile, clears the
// singleton pointer at 0x006a0ec0 after asserting it was set, then frees the
// object through _ZdlPv.
//
// Image symbol: _ZN4gfl22fs17FsCtrBackupSystemD0Ev
//
// Lane: asm. Fixed vptr literal 0x0064872c and the D0/D1 group pin.
//
// C++ equivalent:
//   FsCtrBackupSystem::~FsCtrBackupSystem()
//   {
//       file.~FsCtrBackupFile();
//       if (g_pFsCtrBackupSystem == NULL) GFLassertStop(NULL, 0, NULL);
//       g_pFsCtrBackupSystem = NULL;
//   }
//   // deleting form adds operator delete(this).

extern "C"
{
__asm void _ZN4gfl22fs17FsCtrBackupSystemD0Ev()
{
    IMPORT _ZN4gfl22fs15FsCtrBackupFileD1Ev
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    ldr r1, [pc, #76]
    push {r4, r5, r6, lr}
    str r1, [r0]
    add r0, r0, #65536
    add r0, r0, #2576
    bl _ZN4gfl22fs15FsCtrBackupFileD1Ev
    ldr r5, [pc, #56]
    sub r4, r0, #65536
    sub r4, r4, #2576
    ldr r0, [r5]
    cmp r0, #0
    bne L_00349bc4
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_00349bc4
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064872c
    DCD 0x006a39c0
}
}
