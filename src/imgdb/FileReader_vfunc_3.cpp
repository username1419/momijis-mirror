// imgdb::FileReader::vfunc_3 @ 0x003be5ec (retail span 0x003be5ec..0x003be8f8,
// 780 bytes, plus the 8-byte literal pool at 0x003be8f0).
//
// Slot 0xc of the FileReader vtable: loads the file named by r2, or the window
// requested in r5/r6, into the buffer at +0x14 and reports success through the
// state byte at +0x28, which stays 0 only when the open, the size query, the
// seek, the allocation and the read all succeeded. The window is clamped to the
// file size at +0x20 and to the capacity at +0xc first; failures map onto the
// state byte (7 window larger than the buffer, 8 and 0xe for the two nn::fs
// description ranges, 5 for anything else) and the last nn::Result is kept at
// +0x2c. The nn::fs::FileBase local at sp+0xc is built on the vtable word
// 0x0063dba8 and released through CloseFile on every exit.
//
// Image symbol: _ZN5imgdb10FileReader4ReadEiPKwxj
//
// Lane: asm. The pin carries the signature imgdb/FileReader.h declares for the
// slot (int, const wchar_t*, s64, u32), i.e. r1, r2 and a three-word stack area,
// so the arguments only exist in registers and the stack; the FileBase local's
// handle word carries a bit-0 live marker that is tested with bics and tst before
// CloseFile, and the clamp is retail's 64-bit subs/sbc/rscs chain. Neither the
// local's vtable seeding nor the exit schedule has a C++ shape.
//
// C++ equivalent:
//   bool FileReader::vfunc_3(int a2, const wchar_t* pPath, s64 offset, u32 size)
//   {
//       nn::fs::FileBase file;                        // sp+0xc, vtable 0x0063dba8
//       ReleaseBuffer();                              // +0x14 through the +0x4 object, slot 1
//       m_state28 = 0;
//       m_result2c = UserFileSystem::TryOpenFile(&file, pPath, 1);
//       if ((m_result2c & 0x80000000) == 0)
//           m_result2c = file.TryGetSize(&m_fileSize20);
//       length = (size != 0) ? size : m_fileSize20;
//       length = Min(length, m_fileSize20 - offset);  // 64-bit, sbc/rscs chain in retail
//       if (m_capacity0c < length)
//       {
//           if (m_flag10 == 0)
//               m_state28 = 7;                        // window larger than the buffer
//           else
//               length = m_capacity0c;
//       }
//       if (m_state28 == 0 && offset != 0)
//           m_result2c = file.TrySeek(offset, 0);     // nn::fs::PositionBase 0
//       if (m_state28 == 0)
//       {
//           ReleaseBuffer();
//           m_length18 = length;
//           m_unk14 = (m_unk08 != 0) ? m_unk08 : m_pFileSystem04->vfunc_0(length, 32);
//           m_result2c = file.TryRead(&readCount, (void*)m_unk14, m_length18);
//           if ((m_result2c & 0x80000000) != 0 || m_length18 != readCount)
//               ReleaseBuffer();
//       }
//       CloseFileIfLive(&file);                       // bit 0 clear and non-zero
//       if ((m_result2c & 0x80000000) != 0)
//           m_state28 = MapFsResult(m_result2c, a2);   // func_003cacc8 first when a2 == 0
//       return m_state28 == 0;
//   }
#include <imgdb/FileReader.h>

extern "C"
{
__asm void _ZN5imgdb10FileReader4ReadEiPKwxj()
{
    IMPORT nndbgPanic
    IMPORT _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    IMPORT func_0016a9d4 // CloseFile
    IMPORT _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    IMPORT _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    IMPORT func_003cacc8
    IMPORT func_004912a0 // TryGetSize
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #36
    mov r4, r0
    mov r9, #0
    mov r8, r2
    ldr r0, [pc, #744]
    ldrd r6, [sp, #72]
    ldr r5, [sp, #80]
    str r9, [sp, #12]
    str r9, [sp, #16]
    str r9, [sp, #20]
    str r9, [sp, #24]
    str r9, [sp, #28]
    ldr r2, [r0]
    mov fp, r1
    add r1, sp, #8
    str r2, [sp, #8]
    ldr r2, [r2, #-48]
    ldr r0, [r0, #12]
    str r0, [r1, r2]
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003be668
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003be668
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003be668
    str r9, [r4, #20]
    str r9, [r4, #24]
    strb r9, [r4, #40]
    add sl, sp, #8
    mov r1, r8
    mov r2, #1
    add r0, sp, #12
    str r9, [sp, #24]
    str r9, [sp, #28]
    str r9, [sp, #16]
    str r9, [sp, #20]
    bl _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    ands r1, r0, #-2147483648
    str r0, [r4, #44]
    bmi l_003be840
    add r1, r4, #32
    add r0, sl, #4
    bl func_004912a0
    ands r1, r0, #-2147483648
    str r0, [r4, #44]
    bmi l_003be80c
    add r1, r4, #32
    cmp r5, #0
    ldm r1, {r1, r2}
    movne r0, #0
    ldreq r0, [r4, #36]
    ldreq r5, [r4, #32]
    subs r1, r1, r6
    sbc r2, r2, r7
    subs r3, r1, r5
    sbcs r3, r2, r0
    movlt r5, r1
    ldr r1, [r4, #12]
    movlt r0, r2
    subs r3, r1, r5
    rscs r0, r0, #0
    bge l_003be710
    ldrb r0, [r4, #16]
    cmp r0, #0
    moveq r0, #7
    movne r5, r1
    strbeq r0, [r4, #40]
l_003be710
    ldrb r0, [r4, #40]
    cmp r0, #0
    bne l_003be80c
    orrs r0, r6, r7
    beq l_003be744
    mov r2, r6
    mov r3, r7
    add r0, sl, #4
    str r9, [sp]
    bl _ZN2nn2fs6detail8FileBase7TrySeekExNS0_9PositionBaseE
    str r0, [r4, #44]
    ands r0, r0, #-2147483648
    bmi l_003be80c
l_003be744
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003be770
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003be770
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003be770
    str r5, [r4, #24]
    str r9, [r4, #20]
    ldr r0, [r4, #8]
    cmp r0, #0
    strne r0, [r4, #20]
    bne l_003be7a8
    ldr r0, [r4, #4]
    mov r1, r5
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r3, [r2]
    mov r2, #32
    blx r3
    str r0, [r4, #20]
l_003be7a8
    mov r2, r0
    ldr r3, [r4, #24]
    mov r1, sp
    add r0, sl, #4
    bl _ZN2nn2fs6detail8FileBase7TryReadEPiPvj
    ands r1, r0, #-2147483648
    str r0, [r4, #44]
    bmi l_003be7d8
    ldr r0, [r4, #24]
    ldr r1, [sp]
    cmp r0, r1
    beq l_003be80c
l_003be7d8
    ldr r1, [r4, #20]
    cmp r1, #0
    beq l_003be804
    ldr r0, [r4, #8]
    cmp r0, #0
    bne l_003be804
    ldr r0, [r4, #4]
    ldr r0, [r0]
    ldr r2, [r0]
    ldr r2, [r2, #4]
    blx r2
l_003be804
    str r9, [r4, #20]
    str r9, [r4, #24]
l_003be80c
    ldr r0, [sp, #12]
    bics r0, r0, #1
    beq l_003be834
    ldr r0, [sp, #12]
    tst r0, #1
    blne nndbgPanic
    ldr r0, [sp, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r9, [sp, #12]
l_003be834
    ldr r0, [r4, #44]
    ands r0, r0, #-2147483648
    bpl l_003be8ac
l_003be840
    cmp fp, #0
    ldreq r0, [r4, #44]
    bleq func_003cacc8
    ldr r0, [r4, #44]
    and r1, r0, #261120
    lsr r1, r1, #10
    cmp r1, #17
    bne l_003be880
    lsl r2, r0, #22
    lsr r2, r2, #22
    cmp r2, #130
    blt l_003be880
    cmp r2, #179
    movle r0, #8
    strble r0, [r4, #40]
    ble l_003be8ac
l_003be880
    cmp r1, #17
    bne l_003be8a4
    lsl r0, r0, #22
    lsr r0, r0, #22
    cmp r0, #280
    ldrge r1, [pc, #88]
    cmpge r1, r0
    movge r0, #14
    bge l_003be8a8
l_003be8a4
    mov r0, #5
l_003be8a8
    strb r0, [r4, #40]
l_003be8ac
    ldrb r0, [r4, #40]
    cmp r0, #0
    ldr r0, [sp, #12]
    moveq r4, #1
    movne r4, #0
    bics r0, r0, #1
    beq l_003be8e4
    ldr r0, [sp, #12]
    tst r0, #1
    blne nndbgPanic
    ldr r0, [sp, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r9, [sp, #12]
l_003be8e4
    add sp, sp, #36
    mov r0, r4
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0063dba8
    DCD 0x0000014e
}
}
