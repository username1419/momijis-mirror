// Savedata::MyStatus::vfunc_4 @ 0x00459a8c (464-byte retail span,
// 0x00459a8c..0x00459c5c).
//
// Save interface slot +0x10: initialises the trainer card. It clears the 0xc0
// payload, seeds the transferable id and principal id, optionally fills the id
// fields from a 0x1008-byte temporary the heap argument pays for, reads the region
// and language codes, writes the default trainer icon and outfit parameter, and
// publishes the "new outfit" flag.
//
// Image symbol: _ZN8Savedata8MyStatus7vfunc_4Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the heap
// from r1 (the header declares `vfunc_4(void*)`), so a C++ definition cannot keep
// the mangled name; retail also keeps `nop` markers before the region code and the
// outfit-flag helpers, which no source form emits.
//
// C++ equivalent:
//   void MyStatus::vfunc_4(void* pHeap)
//   {
//       memset(m_payload08, 0, kPayloadSize);
//       u64 id = func_00174210(0x1b50);
//       m_dwUnk028 = id;
//       m_dwUnk020 = id;
//       m_dwUnk030 = func_00288468();
//       m_dwUnk010 = 0;
//       m_dwUnk014 = 0;
//       m_dwUnk018 = 0;
//       m_dwUnk01c = 0;
//       if (pHeap == NULL)
//       {
//           m_dwUnk034 = 0;
//           m_nUnk038 = 0;
//           m_nUnk03a = 0;
//       }
//       else
//       {
//           u8* pRecord = new (pHeap) u8[0x1008];
//           if (pRecord != NULL)
//           {
//               memset(pRecord, 0, 0x1008);
//               func_0017413c(pRecord);
//               m_nUnk03a = *(u16*)(pRecord + 0x1006);
//               m_nUnk038 = *(u16*)(pRecord + 0x1004);
//               m_dwUnk034 = *(u32*)pRecord;
//               delete pRecord;
//           }
//       }
//       m_nUnk03c = _ZN3ctr4cfgu17GetRegion_paddingEv();
//       m_nUnk00c = 0x20;
//       m_nUnk03d = func_003ffbd0();
//       m_nUnk00d = 1;
//       memset(m_unk040, 0, 0x1a);
//       func_00307194(m_nUnk00d, m_unk05c);
//       // default DressUpParam through func_003ff780 then func_003f87d0
//       if (func_001743dc() == 0) m_nUnk03f = 0;
//       else { u32 value = func_001743fc(); m_bUnk03e = value != 0; if (m_nUnk03f != value) m_nUnk03f = value; }
//   }
extern "C"
{
__asm void _ZN8Savedata8MyStatus7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_00174210
    IMPORT func_00288468
    IMPORT func_004d1b9c
    IMPORT func_0017413c
    IMPORT _ZdlPv
    IMPORT _ZN3ctr4cfgu17GetRegion_paddingEv
    IMPORT func_003ffbd0
    IMPORT func_00307194
    IMPORT func_003ff780
    IMPORT func_003f87d0
    IMPORT func_001743dc
    IMPORT func_001743fc
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, r1
    sub sp, sp, #92
    mov r1, #192
    add r0, r0, #8
    bl __aeabi_memclr4
    mov r6, #0
    strb r6, [r4, #200]
    ldr r0, [pc, #412]
    str r6, [r4, #8]
    bl func_00174210
    strd r0, [r4, #40]
    strd r0, [r4, #32]
    bl func_00288468
    mov r3, r0
    mov r0, #0
    str r0, [r4, #16]
    add r7, r4, #24
    str r3, [r4, #48]
    mov ip, r0
    str r0, [r4, #20]
    stm r7, {r0, ip}
    movs r1, r5
    beq |L_00459b48|
    ldr r7, [pc, #352]
    mov r2, #1
    mov r0, r7
    bl func_004d1b9c
    movs r5, r0
    strbeq r6, [r4, #200]
    beq |L_00459b54|
    mov r1, r7
    bl __aeabi_memclr4
    mov r0, r5
    strb r6, [r4, #200]
    bl func_0017413c
    add r0, r5, #4096
    ldrh r2, [r0, #6]
    strh r2, [r4, #58]
    ldrh r1, [r0, #4]
    mov r0, r5
    strh r1, [r4, #56]
    ldr r1, [r5]
    str r1, [r4, #52]
    bl _ZdlPv
    b |L_00459b54|
|L_00459b48|
    strh r6, [r4, #58]
    strh r6, [r4, #56]
    str r6, [r4, #52]
|L_00459b54|
    nop
    bl _ZN3ctr4cfgu17GetRegion_paddingEv
    strb r0, [r4, #60]
    mov r0, #32
    strb r0, [r4, #12]
    bl func_003ffbd0
    strb r0, [r4, #61]
    mov r1, #1
    strb r1, [r4, #13]
    mov r1, #26
    add r0, r4, #64
    bl __aeabi_memclr4
    ldrb r0, [r4, #13]
    add r1, r4, #92
    bl func_00307194
    mvn r0, #0
    mov r3, #0
    strh r0, [sp, #8]
    strh r0, [sp, #12]
    add r1, sp, #8
    mov r2, r3
    strh r0, [sp, #10]
    strh r0, [sp, #14]
    strh r0, [sp, #16]
|L_00459bb4|
    add ip, r1, r3, lsl #1
    add r3, r3, #1
    add r2, r2, #2
    add r5, r1, r3, lsl #1
    strh r0, [ip, #10]
    cmp r2, #14
    add r3, r3, #1
    strh r0, [r5, #10]
    bcc |L_00459bb4|
    strb r6, [r1, #38]
    strb r6, [r1, #39]
    ldrb r0, [r4, #13]
    bl func_003ff780
    add r0, sp, #8
    strb r6, [r4, #111]
    vldmia r0, {s0-s7}
    add r0, sp, #48
    vstmia r0, {s0-s7}
    ldrd r0, [sp, #40]
    strd r0, [sp, #80]
    add r1, sp, #48
    add r0, r4, #92
    bl func_003f87d0
    mov r5, #0
    nop
    bl func_001743dc
    cmp r0, #0
    strbeq r6, [r4, #63]
    beq |L_00459c44|
    bl func_001743fc
    ldrb r1, [r4, #63]
    cmp r0, #0
    movne r5, #1
    moveq r5, #0
    cmp r1, r0
    strbne r0, [r4, #63]
|L_00459c44|
    bics r0, r5, #1
    strbeq r5, [r4, #62]
    add sp, sp, #92
    pop {r4, r5, r6, r7, pc}
    DCD 0x00001b50
    DCD 0x00001008
}
}
