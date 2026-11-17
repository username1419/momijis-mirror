// gflnet2::boss::BossFileReadThread::vfunc_2 @ 0x0041ccc8 (272-byte retail span, 0x0041ccc8..0x0041cdd8)
//
// Thread main of a BOSS file download: it opens the request at +0xc, asks the
// parameter block at +0x20 for the file size, allocates the buffer at +0x10 and
// reads the file in a loop that accumulates at +0x14. The status lives at +0x18
// and the stop flag at +0x8 is set only after a completed read; the thread
// object at +0x68 is killed on both exits.
//
// Image symbol: _ZN7gflnet24boss18BossFileReadThread7vfunc_2Ev
//
// Lane: asm. include/gflnet2/boss/BossFileReadThread.h carries the layout only as
// a comment block and declares no data members, so the C++ body cannot name +0x8,
// +0x10, +0x14 or the +0x20 parameter block; every callee is also still a raw
// stub (func_00265ae8, func_00265b08, func_00265bd4, func_00265c60,
// func_00360464).
//
// C++ equivalent:
//   void BossFileReadThread::vfunc_2()
//   {
//       m_bStop = false;
//       m_result18 = func_00265ae8(&m_param20, m_request0c);
//       if (m_result18 < 0)
//       {
//           goto fail;
//       }
//       m_param20.cb48 = 0;                                        // the eight words +0x48..+0x64
//       m_param20.cb4c = 0;
//       m_param20.cb50 = 0;
//       m_param20.cb54 = 0;
//       m_param20.cb58 = 0;
//       m_param20.cb5c = 0;
//       m_param20.cb60 = 0;
//       m_param20.cb64 = 0;
//       m_result18 = func_00265b08(&m_param20, 6, &m_param20.cb48, 0x20);
//       if (m_result18 < 0)
//       {
//           m_result18 = func_00265bd4(&m_param20);
//       }
//       else
//       {
//           m_read14 = 0;
//           m_p10 = func_00360464(m_pHeap4, m_param20.size58);
//           memset(m_p10, 0, m_param20.size58);
//           do
//           {
//               u32 moved = func_00265c60(&m_param20, pData, size);
//               if (moved == 0xfffffffc || moved == 0xfffffffd || moved > 0xfffffffd || (s32)moved < 0)
//               {
//                   goto fail;
//               }
//               pData += moved;
//               size -= moved;
//               m_read14 = m_read14 + moved;
//           } while (moved != 0);
//       }
//       m_bStop = true;
//       m_p68->Kill();
//       return;
//   fail:
//       m_result18 = func_00265bd4(&m_param20);
//       m_p68->Kill();
//   }
extern "C"
{
__asm void _ZN7gflnet24boss18BossFileReadThread7vfunc_2Ev()
{
    IMPORT __aeabi_memclr
    IMPORT func_00265ae8
    IMPORT func_00265b08
    IMPORT func_00265bd4
    IMPORT func_00265c60
    IMPORT func_00360464
    IMPORT func_00367acc
    push {r4, r5, r6, r7, r8, lr}
    mov r5, #0
    mov r4, r0
    strb r5, [r0, #8]
    ldr r1, [r0, #12]!
    add r0, r0, #20
    bl func_00265ae8
    ands r1, r0, #-2147483648
    str r0, [r4, #24]
    bmi L_0041cd98
    str r5, [r4, #72]
    str r5, [r4, #76]
    str r5, [r4, #80]
    str r5, [r4, #84]
    str r5, [r4, #88]
    str r5, [r4, #92]
    str r5, [r4, #96]
    mov r3, #32
    add r2, r4, #72
    mov r1, #6
    add r0, r4, #32
    str r5, [r4, #100]
    bl func_00265b08
    ands r1, r0, #-2147483648
    mov r7, #1
    str r0, [r4, #24]
    bpl L_0041cd44
    add r0, r4, #32
    bl func_00265bd4
    str r0, [r4, #24]
    b L_0041cdc8
L_0041cd44
    str r5, [r4, #20]
    ldr r0, [r4, #4]
    ldr r1, [r4, #88]
    bl func_00360464
    str r0, [r4, #16]
    ldr r1, [r4, #88]
    bl __aeabi_memclr
    ldr r5, [r4, #88]
    ldr r6, [r4, #16]
L_0041cd68
    add r0, r4, #32
    mov r2, r5
    mov r1, r6
    bl func_00265c60
    cmn r0, #4
    cmnne r0, #3
    beq L_0041cd98
    cmn r0, #2
    cmnne r0, #1
    beq L_0041cd98
    cmp r0, #0
    bge L_0041cdb0
L_0041cd98
    add r0, r4, #32
    bl func_00265bd4
    str r0, [r4, #24]
    ldr r0, [r4, #104]
    pop {r4, r5, r6, r7, r8, lr}
    b func_00367acc
L_0041cdb0
    ldr r1, [r4, #20]
    add r6, r6, r0
    sub r5, r5, r0
    add r0, r0, r1
    str r0, [r4, #20]
    bne L_0041cd68
L_0041cdc8
    strb r7, [r4, #8]
    ldr r0, [r4, #104]
    pop {r4, r5, r6, r7, r8, lr}
    b func_00367acc
}
}
