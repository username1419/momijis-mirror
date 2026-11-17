// imgdb::FileWriter::vfunc_2 @ 0x003bea2c (728-byte retail span,
// 0x003bea2c..0x003bed04).
//
// Opens the file and writes one block to it. When the create call fails with a
// file-system result (module 0x11, description 0xb4..0xc7) the SD archive is
// remounted and the create is retried; the write only runs after a succeeding
// open, and the state byte at +0x8 records 5, 7, 8, 9, 0xa, 0xe or 0 on success.
// Slot +0x8 of the vtable at 0x0064abe4.
//
// Image symbol: _ZN5imgdb10FileWriter7vfunc_2Ev
//
// Lane: asm. The pinned symbol spells no parameters while the body reads r1..r3
// and the stacked fourth argument, which imgdb::FileWriter.h declares as
// vfunc_2(int, const wchar_t*, const void*, u32); a C++ definition would carry
// _ZN5imgdb10FileWriter7vfunc_2EiPKwPKvj. Retail also keeps three
// `DCD 0xe320f000` call barriers inside the span.

#include <imgdb/FileWriter.h>

// C++ equivalent:
//   bool imgdb::FileWriter::vfunc_2(int a2, const wchar_t* pPath, const void* pData, u32 size)
//   {
//       UserFile file;  // vtable 0x0063dc18, released at every exit
//       u32 written = 0;
//
//       m_result0c = func_0016a514(pPath, NULL, size, NULL);
//       if (IsMountResult(m_result0c))
//           m_state08 = func_003c6dc8(a2, pPath);
//       if (!HasFailed(m_result0c))
//           m_result0c = TryOpenFile(&file, pPath, 2);
//       if (!HasFailed(m_result0c))
//           m_result0c = func_0016cf8c(&file, &written, pData, a2, 1);
//       if (!HasFailed(m_result0c) && written == size)
//           m_state08 = 0;
//       else
//           m_state08 = StateForResult(a2, pPath, m_result0c);  // 5/7/8/9/0xa/0xe
//       return m_state08 == 0;
//   }

extern "C"
{
__asm void _ZN5imgdb10FileWriter7vfunc_2Ev()
{
    IMPORT nndbgPanic
    IMPORT _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    IMPORT func_0016a514
    IMPORT func_0016a9d4
    IMPORT func_0016cc68
    IMPORT func_0016cf8c
    IMPORT func_003c6dc8
    IMPORT func_003cacc8
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub sp, sp, #32
    mov r8, #0
    mov r4, r0
    ldr r0, [pc, #696]
    ldr r5, [sp, #64]
    mov r7, r2
    str r8, [sp, #12]
    str r8, [sp, #16]
    str r8, [sp, #20]
    str r8, [sp, #24]
    str r8, [sp, #28]
    ldr r2, [r0]
    mov r9, r1
    add r1, sp, #8
    str r2, [sp, #8]
    ldr r2, [r2, #-48]
    ldr r0, [r0, #12]
    mov sl, r3
    mov r6, r8
    str r0, [r1, r2]
    bl func_0016cc68
    mov r3, r6
    mov r2, r5
    mov r0, r7
    bl func_0016a514
    and r1, r0, #261120
    str r0, [r4, #12]
    lsr r1, r1, #10
    cmp r1, #17
    bne l_003beb24
    lsl r0, r0, #22
    lsr r0, r0, #22
    cmp r0, #180
    blt l_003beb24
    cmp r0, #199
    bgt l_003beb24
    mov r1, r7
    mov r0, r9
    bl func_003c6dc8
    cmp r0, #0
    strb r0, [r4, #8]
    beq l_003beb08
    ldr r0, [sp, #12]
    bics r0, r0, #1
    beq l_003becb8
    ldr r0, [sp, #12]
    tst r0, #1
    bne l_003bec78
l_003beaf0
    ldr r0, [sp, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r8, [sp, #12]
    DCD 0xe320f000
    b l_003becb8
l_003beb08
    mov r6, #0
    bl func_0016cc68
    mov r3, r6
    mov r2, r5
    mov r0, r7
    bl func_0016a514
    str r0, [r4, #12]
l_003beb24
    ldr r0, [r4, #12]
    ands r0, r0, #-2147483648
    bmi l_003beb54
    mov r1, r7
    add r0, sp, #12
    mov r2, #2
    str r8, [sp, #24]
    str r8, [sp, #28]
    str r8, [sp, #16]
    str r8, [sp, #20]
    bl _ZN2nn2fs3CTR6MPCore6detail14UserFileSystem11TryOpenFileEPPvPKwj
    str r0, [r4, #12]
l_003beb54
    str r8, [sp, #4]
    ldr r0, [r4, #12]
    ands r0, r0, #-2147483648
    bmi l_003bebc4
    mov r0, #1
    str r0, [sp]
    mov r3, r5
    mov r2, sl
    add r1, sp, #4
    add r0, sp, #12
    bl func_0016cf8c
    str r0, [r4, #12]
    ldr r0, [sp, #12]
    bics r0, r0, #1
    beq l_003bebac
    ldr r0, [sp, #12]
    tst r0, #1
    blne nndbgPanic
    ldr r0, [sp, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r8, [sp, #12]
l_003bebac
    ldr r0, [r4, #12]
    ands r0, r0, #-2147483648
    bmi l_003bebc4
    ldr r0, [sp, #4]
    cmp r5, r0
    beq l_003becc4
l_003bebc4
    cmp r9, #0
    ldreq r0, [r4, #12]
    bleq func_003cacc8
    ldr r0, [r4, #12]
    and r1, r0, #261120
    lsr r1, r1, #10
    cmp r1, #17
    bne l_003bec04
    lsl r2, r0, #22
    lsr r2, r2, #22
    cmp r2, #260
    blt l_003bec04
    cmp r2, #280
    movlt r0, #9
    strblt r0, [r4, #8]
    blt l_003bec54
l_003bec04
    cmp r1, #17
    bne l_003bec28
    lsl r2, r0, #22
    lsr r2, r2, #22
    cmp r2, #130
    blt l_003bec28
    cmp r2, #179
    movle r0, #8
    ble l_003bec50
l_003bec28
    cmp r1, #17
    bne l_003bec8c
    lsl r2, r0, #22
    lsr r2, r2, #22
    cmp r2, #280
    blt l_003bec8c
    ldr r3, [pc, #184]
    cmp r2, r3
    movle r0, #14
    bgt l_003bec8c
l_003bec50
    strb r0, [r4, #8]
l_003bec54
    mov r1, r7
    mov r0, r9
    bl func_003c6dc8
    ldr r0, [sp, #12]
    bics r0, r0, #1
    beq l_003becb8
    ldr r0, [sp, #12]
    tst r0, #1
    beq l_003beaf0
l_003bec78
    DCD 0xe320f000
    bl nndbgPanic
    DCD 0xe320f000
    DCD 0xe320f000
    b l_003beaf0
l_003bec8c
    cmp r1, #17
    bne l_003becb0
    lsl r0, r0, #22
    lsr r0, r0, #22
    cmp r0, #200
    blt l_003becb0
    cmp r0, #219
    movle r0, #10
    ble l_003bec50
l_003becb0
    mov r0, #5
    b l_003bec50
l_003becb8
    add sp, sp, #32
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
l_003becc4
    strb r8, [r4, #8]
    ldr r0, [sp, #12]
    bics r0, r0, #1
    beq l_003becf0
    ldr r0, [sp, #12]
    tst r0, #1
    blne nndbgPanic
    ldr r0, [sp, #12]
    bic r0, r0, #1
    bl func_0016a9d4
    str r8, [sp, #12]
l_003becf0
    add sp, sp, #32
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x0063dc18
    DCD 0x0000014e
}
}
