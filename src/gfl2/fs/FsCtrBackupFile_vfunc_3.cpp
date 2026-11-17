// gfl2::fs::FsCtrBackupFile::vfunc_3 (Close) @ 0x00346c70 (56-byte retail span,
// 0x00346c70..0x00346ca8).
//
// Closes the backup file handle at +0xc, panicking on an odd handle, then clears
// the handle and the open flag at +0x20.
//
// Image symbol: _ZN4gfl22fs15FsCtrBackupFile7vfunc_3Ev
//
// Lane: asm. The header names the slot `Close`, so a C++ definition would mangle
// as ...5CloseEv and lose the pin; the odd-handle probe also keeps retail's
// `bics`/`tst` assert shape.
//
// C++ equivalent:
//   void FsCtrBackupFile::Close()
//   {
//       u32 handle = m_unkc;
//       if ((handle & ~1) != 0)
//       {
//           if ((handle & 1) != 0) nndbgPanic();
//           func_0016a9d4(handle & ~1);   // nn::fs handle close
//           m_unkc = 0;
//       }
//       m_unk20 = 0;
//   }

extern "C"
{
__asm void _ZN4gfl22fs15FsCtrBackupFile7vfunc_3Ev()
{
    IMPORT nndbgPanic
    IMPORT func_0016a9d4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    mov r5, #0
    bics r1, r0, #1
    beq L_00346ca0
    tst r0, #1
    blne nndbgPanic
    ldr r0, [r4, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r5, [r4, #12]
L_00346ca0
    str r5, [r4, #32]
    pop {r4, r5, r6, pc}
}
}
