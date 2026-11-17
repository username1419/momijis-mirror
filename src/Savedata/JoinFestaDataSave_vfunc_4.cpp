// Savedata::JoinFestaDataSave::vfunc_4 @ 0x00454fe8 (retail span
// 0x00454fe8..0x004551b8, 464 bytes): resets the Festival Plaza join data. It
// clears the payload, stamps the format tag, seals the creation date into the
// ten 0x18-byte member records, seeds their ids from the default table, then
// allocates the message data, copies the three summary strings into it and
// releases it.
//
// Image symbol: _ZN8Savedata17JoinFestaDataSave7vfunc_4Ev
//
// Lane: asm. Retail keeps two interworking `mov r0, r0` barriers and three
// `nop` words in the middle of the body (in front of the default-id fill, the
// clock read and the message-data null test) where armcc's own scheduling
// leaves nothing; notes/asm_to_cpp.md lists the `mov r0, r0` barrier as a shape
// no source form reproduces. The rest of the body is the sequence below.
//
//   void JoinFestaDataSave::vfunc_4(void* pHeap)
//   {
//       memset(m_payload08, 0, kPayloadSize);          // 0x3998 bytes
//       m_nFormatTag = 1;                             // +0x542
//       gfl2::system::Date date;
//       date.Construct();                             // 0x003673e8
//       date.GetNow();                                // 0x003671d0
//       date.GetParameters(m_payload08 + 0x2f0);      // 0x004b7d50
//       for (u32 i = 0; i < 10; i++)                  // 10 x 0x18-byte records
//       {
//           pRecords[i].bUnk00 = 0;                   // +0x208
//           pRecords[i].dwUnk08 = 0;                  // +0x210
//           pRecords[i].dwUnk10 = 0;                  // +0x218
//           pRecords[i].dwUnk14 = 0;                  // +0x21c
//       }
//       for (u32 i = 0; i < 6; i++) m_aUnk30c0[i] = 0;
//       func_00487d8c(m_nFormatTag, pRecords);
//       m_dwUnk20 = func_003fbfa4();
//       func_00454d04(this);
//       gfl2::str::MsgData* pMsg = new (pHeap) gfl2::str::MsgData(print::GetMessageArcId(10), 0x33, pHeap);
//       gfl2::str::StrBuf buf(0x100, pHeap);
//       pMsg->GetString(0, &buf); buf.PutStr(m_aSummary0, 21);
//       pMsg->GetString(1, &buf); buf.PutStr(m_aSummary1, 13);
//       pMsg->GetString(2, &buf); buf.PutStr(m_aSummary2, 13);
//       delete pMsg;
//   }
extern "C"
{
__asm void _ZN8Savedata17JoinFestaDataSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT _ZN4gfl26system4DateC1Ev
    IMPORT _ZN4gfl26system4Date6GetNowEPS1_
    IMPORT func_004b7d50
    IMPORT func_00487d8c
    IMPORT func_003fbfa4
    IMPORT func_00454d04
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN5print15GetMessageArcIdEj
    IMPORT _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE
    IMPORT func_0035ccd4
    IMPORT func_0035e614
    IMPORT func_004b68fc
    IMPORT _ZN4gfl23str6StrBufD1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r1, [pc, #432]
    sub sp, sp, #48
    add r0, r0, #8
    bl __aeabi_memclr4
    ldr r1, [pc, #420]
    ldr r5, [pc, #420]
    mov r0, #1
    strh r0, [r1, r4]
    add r0, sp, #40
    str r5, [sp, #32]
    bl _ZN4gfl26system4DateC1Ev
    bl _ZN4gfl26system4Date6GetNowEPS1_
    add r8, sp, #32
    add r1, sp, #40
    mov r0, sp
    bl func_004b7d50
    vldmia sp, {s0-s7}
    add r0, r4, #760
    mov r1, #0
    mov r7, r1
    vstmia r0, {s0-s7}
|L_00455048|
    add r2, r1, r1, lsl #1
    mov r3, #0
    add r2, r4, r2, lsl #3
    add r0, r2, #536
    strb r7, [r2, #520]
    add r1, r1, #1
    mov ip, r3
    str r7, [r2, #528]
    and r1, r1, #255
    stm r0, {r3, ip}
    cmp r1, #10
    bcc |L_00455048|
    add r0, r4, #12288
    add r1, r4, #520
    str r7, [r0, #192]
    str r7, [r0, #196]
    str r7, [r0, #200]
    str r7, [r0, #204]
    str r7, [r0, #208]
    str r7, [r0, #212]
    ldr r0, [pc, #272]
    ldrh r0, [r0, r4]
    bl func_00487d8c
    add r0, r8, #8
    str r5, [sp, #32]
    mov r0, r0
    nop
    nop
    bl func_003fbfa4
    str r0, [r4, #32]
    mov r0, r4
    bl func_00454d04
    mov r1, r6
    mov r0, #48
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq |L_00455104|
    mov r0, #10
    bl _ZN5print15GetMessageArcIdEj
    mov r1, r0
    mov r3, r6
    mov r2, #51
    mov r0, r5
    str r7, [sp]
    bl _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE
    mov r5, r0
|L_00455104|
    mov r2, r6
    mov r1, #256
    add r0, sp, #8
    bl func_0035ccd4
    add r2, sp, #8
    mov r1, #0
    mov r0, r5
    bl func_0035e614
    add r1, r4, #1024
    mov r2, #21
    add r1, r1, #280
    add r0, sp, #8
    bl func_004b68fc
    add r2, sp, #8
    mov r1, #1
    mov r0, r5
    bl func_0035e614
    add r1, r4, #12288
    mov r2, #13
    add r1, r1, #140
    add r0, sp, #8
    bl func_004b68fc
    add r2, sp, #8
    mov r1, #2
    mov r0, r5
    bl func_0035e614
    add r1, r4, #12288
    mov r2, #13
    add r1, r1, #166
    add r0, sp, #8
    bl func_004b68fc
    cmp r5, #0
    nop
    beq |L_0045519c|
    ldr r0, [r5]
    ldr r1, [r0, #4]
    mov r0, r5
    blx r1
|L_0045519c|
    add r0, sp, #8
    bl _ZN4gfl23str6StrBufD1Ev
    add sp, sp, #48
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00003998
    DCD 0x00000542
    DCD 0x0064bb34
}
}
