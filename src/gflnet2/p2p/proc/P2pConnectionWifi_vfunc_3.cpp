// gflnet2::p2p::proc::P2pConnectionWifi::vfunc_3 @ 0x00416f58 (retail span
// 0x00416f58..0x004175e8, 1680 bytes, plus the 24-byte literal pool at 0x004175d0).
//
// vtable slot 0xc: the Wi-Fi connection state machine. The step word at +0x4 selects one
// of fifteen blocks, in order: wait for the Wi-Fi manager, build the Nex session,
// initialise the NexMatchMakingClient, search for a match, exchange station information,
// and report the outcome through the connection object's flag byte at +0x49. Every block
// advances the step word before it returns, and the shared tail turns the block's
// completion flag together with the byte at +0x19d into the returned bool, so a failure
// is only seen through that exit flag and not through the block that set it.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi6UpdateEPN4gfl24proc7ManagerE
//
// Lane: asm. The fifteen blocks are reached through two `ldrcc pc,[pc,r0,lsl #2]` jump
// tables whose entries are absolute code addresses, the calls are followed by the `nop`
// padding retail keeps after them, and the two default arms spell out `mov r0,#0..r3` plus
// the `mov r0,r0` barrier. A C++ switch would let armcc place the tables, the padding and
// the default-arm register setup itself, so the bytes would no longer be retail's.
//
// C++ equivalent:
//   bool P2pConnectionWifi::vfunc_3()
//   {
//       if (m_abort8)                                // +0x8
//       {
//           m_p20->m_flag49 = 0;                     // +0x20, flag byte at +0x49
//           return true;
//       }
//       switch (m_state4)                            // +0x4; 0..13 indexed, 14 and up reach the tail
//       {
//       case 0:  ... func_0040a654(m_pNexManager30) ...          m_state4 = 1;  break;
//       case 1:  ... func_0017dc00(this + 0x130) ...             m_state4 = 2;  break;
//       case 2:  ... func_00242248(this + 0x100), sub-state +0x140 ... m_state4 = 3 or 4;
//       case 3:  ... func_00409a7c(m_pNexManager30) ...          m_state4 = 4;  break;
//       case 4:  ... func_0040ef34(m_pMatchmaking34, m_pNexManager30 + 0x138) ... m_state4 = 5;
//       case 5:  ... m_mode24 selects func_0040ff48 / func_0040fdc4 / func_0041009c on
//                    (m_pMatchmaking34, m_listener2c, 1, NULL) ... m_state4 = 6;
//       case 6:  ... the byte at +0x198 and a global byte decide m_state4 = 5 or 7;
//       case 7:  ... func_0040fbb8 or func_0040fa34 on m_pMatchmaking34, then
//                    func_0049fcdc / func_001d32f8 / func_004125cc ... m_state4 = 8 or 10;
//       case 8:  ... m_bJoinRequest19b, func_0023ba60(0, 1), func_0040fcbc(m_pMatchmaking34)
//                    ... m_state4 = 9 or 11;
//       case 9:  ... m_bStationFound19c and m_p1c's byte at +0x2d, func_001f1c40(...)
//                    ... m_state4 = 12 or 11;
//       case 10: ... m_bUnk19a, then func_004175e8(this) ...     m_state4 = 11;  break;
//       case 11: ... func_00242248(this + 0xe0), sub-state +0xe0 ... m_state4 = 12 or 13;
//       case 12: ... func_004160f8(this) ...                     m_state4 = 13;  break;
//       case 13: ... func_0041434c(var_0066ece8) against m_p1c's byte at +0x1a,
//                    then m_p20's flag byte at +0x49 ...        return true;
//       }
//       if (m_bUnk19d != 0)                          // +0x19d, the exit flag
//       {
//           m_p20->m_flag49 = 1;
//           return true;
//       }
//       return false;
//   }
#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_0040a654
    IMPORT func_004125f8
    IMPORT func_0017dc00
    IMPORT func_001e3c68
    IMPORT func_001e4338
    IMPORT func_00242248
    IMPORT func_00183c5c
    IMPORT func_004125cc
    IMPORT func_00409a7c
    IMPORT func_0040ef34
    IMPORT func_00410208
    IMPORT func_0040fdc4
    IMPORT func_0040ff48
    IMPORT func_0041009c
    IMPORT func_0040fbb8
    IMPORT func_002422ec
    IMPORT func_002422d0
    IMPORT func_0040fa34
    IMPORT func_0049fcdc
    IMPORT func_001d32f8
    IMPORT func_0023ba60
    IMPORT func_0040fcbc
    IMPORT func_001f1c40
    IMPORT func_004175e8
    IMPORT func_004160f8
    IMPORT func_0041434c
    push	{r4, r5, r6, r7, lr}
    mov	r4, r0
    sub	sp, sp, #36
    ldrb	r0, [r0, #8]
    mov	r6, #0
    cmp	r0, #0
    beq     L_00416f88
    ldr	r0, [r4, #32]
    strb	r6, [r0, #73]
    mov	r0, #1
L_00416f80
    add	sp, sp, #36
    pop	{r4, r5, r6, r7, pc}
L_00416f88
    ldr	r0, [r4, #4]
    cmp	r0, #14
    ldrcc	pc, [pc, r0, lsl #2]
    b       L_00417598
    dcd     0x00416fd0
    dcd     0x00417008
    dcd     0x004170a8
    dcd     0x0041715c
    dcd     0x00417194
    dcd     0x004171e8
    dcd     0x00417298
    dcd     0x004172d4
    dcd     0x0041740c
    dcd     0x00417464
    dcd     0x00417494
    dcd     0x004174c0
    dcd     0x0041755c
    dcd     0x00417570
    ldr	r0, [r4, #48]
    bl      func_0040a654
    cmp	r0, #0
    movne	r0, #1
    beq     L_00416ff4
L_00416fe4
    mov	r1, #1
    eor	r0, r0, #1
    str	r1, [r4, #4]
    b       L_004174b4
L_00416ff4
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_00416fe4
    ldr	r0, [r4, #28]
    ldr	r2, [pc, #1472]
    ldr	r1, [pc, #1464]
    mov	r5, #1
    ldrb	r0, [r0, #26]
    strb	r5, [r2]
    ldr	r2, [pc, #1456]
    mov	r7, #2
    smulbb	r1, r0, r1
    add	r0, r7, r0, lsl #1
    str	r1, [r2]
    ldr	r1, [pc, #1440]
    str	r0, [r1]
    add	r0, r4, #304
    bl      func_0017dc00
    nop
    nop
    bl      func_001e3c68
    add	r1, r4, #304
    nop
    bl      func_001e4338
    cmp	r0, #0
    nop
    bne     L_0041709c
    add	r1, sp, #12
    mov	r0, sp
    strb	r6, [sp, #12]
    bl      func_00242248
    nop
    nop
    bl      func_00183c5c
    ldr	r3, [r4, #32]
    mov	r2, r0
    mov	r1, sp
    mov	r0, r3
    bl      func_004125cc
    mov	r5, r6
L_0041709c
    eor	r0, r5, #1
    str	r7, [r4, #4]
    b       L_004174b4
    ldrb	r0, [r4, #320]
    cmp	r0, #5
    ldrcc	pc, [pc, r0, lsl #2]
    b       L_0041713c
    dcd     0x004170cc
    dcd     0x004170d4
    dcd     0x004170cc
    dcd     0x004170dc
    dcd     0x00417118
    mov	r0, #1
    b       L_00417124
    mov	r0, #0
    b       L_00417124
    add	r1, sp, #12
    mov	r0, sp
    strb	r6, [sp, #12]
    bl      func_00242248
    nop
    nop
    bl      func_00183c5c
    ldr	r3, [r4, #32]
    mov	r2, r0
    mov	r1, sp
    mov	r0, r3
    bl      func_004125cc
    nop
    nop
    b       L_00417120
L_00417118
    ldr	r0, [r4, #32]
    bl      func_004125f8
L_00417120
    mov	r0, #2
L_00417124
    cmp	r0, #1
    moveq	r0, #3
    beq     L_004172cc
    cmp	r0, #2
    beq     L_004175b8
    b       L_004175ac
L_0041713c
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov     r0, r0
    nop
    nop
    b       L_00417118
    ldr	r0, [r4, #48]
    bl      func_00409a7c
    cmp	r0, #0
    movne	r0, #1
    beq     L_00417180
L_00417170
    mov	r1, #4
    eor	r0, r0, #1
    str	r1, [r4, #4]
    b       L_004174b4
L_00417180
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_00417170
    ldr	r0, [r4, #48]
    ldr	r0, [r0, #312]
    ldr	r2, [r4, #52]
    mov	r1, r0
    mov	r0, r2
    bl      func_0040ef34
    cmp	r0, #0
    nop
    beq     L_004171d4
    ldr	r0, [r4, #52]
    bl      func_00410208
    mov	r0, #1
L_004171c4
    mov	r1, #5
    eor	r0, r0, #1
    str	r1, [r4, #4]
    b       L_004174b4
L_004171d4
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_004171c4
    ldr	r0, [r4, #28]
    ldrb	r2, [r0, #26]
    ldrb	r3, [r0, #25]
    str	r6, [r4, #400]
    str	r6, [r4, #404]
    strb	r6, [r4, #408]
    strb	r6, [r4, #409]
    ldrb	r0, [r4, #36]
    cmp	r0, #0
    beq     L_00417240
    cmp	r0, #1
    beq     L_00417260
    cmp	r0, #2
    bne     L_00417280
    mov	r1, #1
    add	r0, r4, #56
    stm	sp, {r0, r1, r6}
    ldr	r0, [r4, #52]
    bl      func_0040fdc4
    nop
    nop
    b       L_00417274
L_00417240
    mov	r1, #1
    add	r0, r4, #56
    stm	sp, {r0, r1, r6}
    ldr	r0, [r4, #52]
    bl      func_0040ff48
    nop
    nop
    b       L_00417274
L_00417260
    add	r0, r4, #56
    str	r0, [sp]
    ldr	r0, [r4, #52]
    mov	r1, #1
    bl      func_0041009c
L_00417274
    cmp	r0, #0
    movne	r6, #1
    bne     L_00417288
L_00417280
    ldr	r0, [r4, #32]
    bl      func_004125f8
L_00417288
    mov	r0, #6
    str	r0, [r4, #4]
    eor	r0, r6, #1
    b       L_004174b4
    ldrb	r1, [r4, #408]
    add	r0, r4, #256
    cmp	r1, #0
    ldrbeq	r0, [r0, #153]
    cmpeq	r0, #0
    beq     L_004175ac
    ldr	r0, [pc, #808]
    ldrb	r0, [r0]
    cmp	r0, #0
    ldreq	r0, [r4, #404]
    cmpeq	r0, #0
    movne	r0, #7
    moveq	r0, #5
L_004172cc
    str	r0, [r4, #4]
    b       L_004175ac
    add	r1, sp, #12
    mov	r0, sp
    strb	r6, [sp, #12]
    bl      func_00242248
    ldrb	r0, [r4, #36]
    strb	r6, [r4, #411]
    strb	r6, [r4, #410]
    cmp	r0, #0
    beq     L_00417318
    cmp	r0, #1
    beq     L_0041737c
    cmp	r0, #2
    bne     L_00417398
    ldr	r0, [pc, #720]
    ldrb	r0, [r0]
    cmp	r0, #0
    beq     L_0041734c
L_00417318
    ldr	r0, [r4, #52]
    ldr	r0, [r0, #8]
    ldr	r2, [r4, #52]
    mov	r1, r0
    mov	r0, r2
    bl      func_0040fbb8
    strb	r0, [sp, #16]
    add	r1, sp, #16
    mov	r0, sp
    bl      func_002422ec
    nop
    nop
    b       L_00417398
L_0041734c
    mov	r0, #1
    strb	r0, [r4, #410]
    strb	r0, [sp, #28]
    add	r1, sp, #28
    add	r0, sp, #16
    bl      func_00242248
    mov	r1, r0
    mov	r0, sp
    bl      func_002422d0
    nop
    nop
    b       L_00417398
L_0041737c
    ldr	r0, [r4, #52]
    ldr	r1, [r4, #400]
    bl      func_0040fa34
    strb	r0, [sp, #16]
    add	r1, sp, #16
    mov	r0, sp
    bl      func_002422ec
L_00417398
    mov	r0, sp
    bl      func_0049fcdc
    cmp	r0, #0
    moveq	r6, #1
    beq     L_004173c8
    mov	r0, sp
    bl      func_001d32f8
    ldr	r3, [r4, #32]
    mov	r2, r0
    mov	r1, sp
    mov	r0, r3
    bl      func_004125cc
L_004173c8
    ldrb	r1, [r4, #36]
    eor	r0, r6, #1
    cmp	r1, #0
    beq     L_004173f8
    cmp	r1, #1
    beq     L_00417400
    cmp	r1, #2
    bne     L_00417404
    ldr	r1, [pc, #496]
    ldrb	r1, [r1]
    cmp	r1, #0
    beq     L_00417400
L_004173f8
    mov	r5, #8
    b       L_00417404
L_00417400
    mov	r5, #10
L_00417404
    str	r5, [r4, #4]
    b       L_004174b4
    ldrb	r0, [r4, #411]
    cmp	r0, #1
    bne     L_004175ac
    mov	r1, #1
    mov	r0, #0
    bl      func_0023ba60
    cmp	r0, #0
    movne	r0, #1
    beq     L_0041743c
L_00417430
    eors	r0, r0, #1
    bne     L_0041745c
    b       L_00417450
L_0041743c
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #0
    nop
    b       L_00417430
L_00417450
    ldr	r0, [r4, #52]
    bl      func_0040fcbc
    eor	r0, r0, #1
L_0041745c
    mov	r1, #9
    b       L_004174b0
    ldrb	r0, [r4, #412]
    cmp	r0, #1
    bne     L_004175ac
    ldr	r0, [r4, #28]
    ldrb	r0, [r0, #45]
    cmp	r0, #0
    beq     L_00417554
L_00417480
    ldr	r0, [r4, #52]
    bl      func_001f1c40
    nop
    nop
    b       L_00417554
    ldrb	r0, [r4, #410]
    cmp	r0, #1
    bne     L_004175ac
    mov	r0, r4
    bl      func_004175e8
    mov	r1, #11
    eor	r0, r0, #1
L_004174b0
    str	r1, [r4, #4]
L_004174b4
    cmp	r0, #0
    bne     L_004175b8
    b       L_004175ac
    ldrb	r0, [r4, #224]
    cmp	r0, #5
    ldrcc	pc, [pc, r0, lsl #2]
    b       L_00417524
    dcd     0x004174e4
    dcd     0x004174ec
    dcd     0x004174e4
    dcd     0x004174f4
    dcd     0x00417504
    mov	r0, #1
    b       L_00417510
    mov	r0, #0
    b       L_00417510
    mov	r1, sp
    add	r0, sp, #4
    strb	r6, [sp]
    bl      func_00242248
L_00417504
    ldr	r0, [r4, #32]
    bl      func_004125f8
    mov	r0, #2
L_00417510
    cmp	r0, #1
    beq     L_00417544
    cmp	r0, #2
    beq     L_004175b8
    b       L_004175ac
L_00417524
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov     r0, r0
    nop
    nop
    b       L_00417504
L_00417544
    ldr	r0, [r4, #28]
    ldrb	r0, [r0, #45]
    cmp	r0, #0
    bne     L_00417480
L_00417554
    mov	r0, #12
    b       L_004172cc
    mov	r0, r4
    bl      func_004160f8
    mov	r0, #13
    str	r0, [r4, #4]
    b       L_004175ac
    ldr	r0, [r4, #28]
    ldrb	r5, [r0, #26]
    ldr	r0, [pc, #100]
    ldr	r0, [r0]
    bl      func_0041434c
    cmp	r0, r5
    ldreq	r0, [r4, #32]
    strbeq	r6, [r0, #73]
    beq     L_004175c4
    b       L_004175ac
L_00417598
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov     r0, r0
L_004175ac
    ldrb	r0, [r4, #413]
    cmp	r0, #0
    beq     L_00416f80
L_004175b8
    ldr	r0, [r4, #32]
    mov	r1, #1
    strb	r1, [r0, #73]
L_004175c4
    add	sp, sp, #36
    mov	r0, #1
    pop	{r4, r5, r6, r7, pc}
    dcd     0x00002710
    dcd     0x006790f7
    dcd     0x00679174
    dcd     0x00691628
    dcd     0x0066ecf6
    dcd     0x0066ece8
}
}
