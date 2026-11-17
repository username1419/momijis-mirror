// Savedata::QRReaderSaveData::vfunc_4 @ 0x00453e24 (128-byte retail span,
// 0x00453e24..0x00453ea4).
//
// Save interface slot +0x10: clears the 0x1c8-byte payload, seeds the scan quota
// and the two 3600-second timers, clears the second block at +0x18 and the island
// scan counters that follow it. The heap argument a caller passes is not read.
//
// Image symbol: _ZN8Savedata16QRReaderSaveData7vfunc_4Ev
//
// Lane: asm. The pinned symbol takes no parameters while the header declares
// `vfunc_4(void* pHeap)`, so the C++ definition would mangle to ...EPv and lose the
// pin; the body itself is plain payload initialisation.
//
// C++ equivalent:
//   void QRReaderSaveData::vfunc_4(void* pHeap)
//   {
//       memset(m_payload08, 0, kPayloadSize);
//       m_payload08[0x00] = 0;
//       m_payload08[0x01] = 0;
//       m_payload08[0x02] = 100;                  // scan quota
//       m_payload08[0x03] = 0;
//       m_nUnk00c = 3600;
//       m_nUnk00e = 3600;
//       m_dwUnk010 = 0;
//       m_dwUnk014 = 0;
//       memset(m_unk018, 0, 0x140);
//       m_dwUnk158 = 0;
//       for (s32 i = 0; i < 5; i++) m_anUnk15c[i] = 0;
//       m_dwUnk168 = 0;
//       m_dwUnk16c = 0;
//   }
extern "C"
{
__asm void _ZN8Savedata16QRReaderSaveData7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r1, #456
    add r0, r0, #8
    bl __aeabi_memclr4
    mov r0, #0
    strb r0, [r4, #8]
    mov r3, #100
    strb r0, [r4, #9]
    strb r3, [r4, #10]
    mov r2, #3600
    strb r0, [r4, #11]
    strh r2, [r4, #12]
    mov r1, r0
    strh r2, [r4, #14]
    strd r0, [r4, #16]
    mov r5, r0
    mov r1, #320
    add r0, r4, #24
    bl __aeabi_memclr4
    add r0, r4, #256
    str r5, [r4, #344]
    strh r5, [r0, #92]
    strh r5, [r0, #94]
    strh r5, [r0, #96]
    mov r1, #0
    add r4, r4, #360
    strh r5, [r0, #98]
    mov r2, r1
    strh r5, [r0, #100]
    stm r4, {r1, r2}
    pop {r4, r5, r6, pc}
}
}
