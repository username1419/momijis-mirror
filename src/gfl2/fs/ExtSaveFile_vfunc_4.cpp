// gfl2::fs::ExtSaveFile::Read @ 0x00343944 (vtable slot 0x10, 100-byte retail
// span, 0x00343944..0x003439a8).
//
// Reads from the open file into the caller's buffer. After the IsOpen check
// (vtable slot 0x24, which returns in the same register as the result) it passes
// the handle at +0x0c, an out-count on the stack, the destination and the size
// to nn::fs::detail::FileBase::TryRead, keeps that call's status at +0x28,
// converts it with func_003434f8 and stores the flag at +0x2c. The count is
// returned unless the flag is set, in which case the answer is 0.
//
// Image symbol: _ZN4gfl22fs11ExtSaveFile7vfunc_4Ev
//
// Lane: asm. The pinned symbol takes no argument beyond `this`, while the body
// reads the destination in r1 and the size in r2; ExtSaveFile.h declares the
// slot as `Read(void)`, so a C++ definition that named those parameters would
// mangle to a different symbol and leave the retail one undefined. The result
// converter func_003434f8 has no proven identity either.
//
// C++ equivalent:
//   u32 gfl2::fs::ExtSaveFile::Read(void* pDst, u32 size)
//   {
//       u32 readCount = 0;
//       if (this->IsOpen())                                      // slot 0x24
//       {
//           this->m_unk28 = nn::fs::detail::FileBase::TryRead(&this->m_unkc, &readCount, pDst, size);
//           this->m_unk2c[0] = func_003434f8(&this->m_unk28);    // status converter
//           if (this->m_unk2c[0])
//               readCount = 0;
//       }
//       return readCount;
//   }
extern "C"
{
__asm void _ZN4gfl22fs11ExtSaveFile7vfunc_4Ev()
{
    IMPORT _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    IMPORT func_003434f8
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    ldr r0, [r0]
    mov r6, r2
    ldr r1, [r0, #36]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_003439a4
    mov r0, #0
    str r0, [sp]
    mov r3, r6
    mov r2, r5
    mov r1, sp
    add r0, r4, #12
    bl _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    str r0, [r4, #40]
    add r0, r4, #40
    bl func_003434f8
    cmp r0, #0
    strb r0, [r4, #44]
    ldreq r0, [sp]
    movne r0, #0
L_003439a4
    pop {r3, r4, r5, r6, r7, pc}
}
}
