// gflnet2::p2p::P2pAutoScanThread::vfunc_2 @ 0x00415d84 (retail span 0x00415d84..0x00415f94, 528 bytes).
// Wireless auto-scan worker. Each outer pass waits for the P2P singleton at 0x006905a0 to go
// idle, starts a scan, then up to five times drains the discovered peers: the 200-byte
// advertisement at +0x14 is copied out, tested against the local peer table and accepted or
// rejected with the 13-byte command buffer at 0x0061c468. The worker exits after killing its
// thread.
//
// Image symbol: _ZN7gflnet23p2p17P2pAutoScanThread7vfunc_2Ev
//
// Lane: asm. Retail interleaves an interworking `nop` into every branch arm
// (`cmp r0,#0; nop; beq`, `movs r7,r0; nop; beq`), a schedule no C++ statement produces, and
// the class has no header in this tree to define the slot in. The same source shape is also
// duplicated by retail's inliner at three sites.
//
// C++ equivalent:
//   void P2pAutoScanThread::vfunc_2()
//   {
//       while (!m_abort4) {
//           WaitForPeersIdle();
//           if (!StartScan()) continue;
//           for (u32 i = 0; i < 5; i++) {
//               u32 peers = DrainPeers();
//               if (peers == 0) break;
//               for (u32 j = 0; j < peers; j++) {
//                   if (!AcceptPeer(j)) continue;
//                   PeerAccepted();
//                   KillThread(m_pThread08);
//                   return;
//               }
//           }
//       }
//       KillThread(m_pThread08);
//   }
extern "C"
{
__asm void _ZN7gflnet23p2p17P2pAutoScanThread7vfunc_2Ev()
{
    IMPORT func_0035fd80
    IMPORT func_00367430
    IMPORT func_00408bf0
    IMPORT func_004bf738
    IMPORT func_00412cd4
    IMPORT func_00408b60
    IMPORT func_004a0a6c
    IMPORT func_0041b14c
    IMPORT func_00412d40
    IMPORT func_00408990
    IMPORT func_00367acc
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r5, r0
    sub sp, sp, #12
    mov sl, #0
    mov fp, #1
    ldr r0, [r0, #12]
    ldr r9, =0x006905a0
    str r0, [sp]
|L_415da4|
    ldrb r0, [r5, #4]
    cmp r0, #0
    bne |L_415f38|
|L_415db0|
    nop
    bl func_0035fd80
    cmp r0, #0
    nop
    beq |L_415de4|
    bl func_0035fd80
    ldr r0, [r0, #4]
    cmp r0, #0
    beq |L_415de4|
    bl func_00367430
    nop
    nop
    b |L_415db0|
|L_415de4|
    ldr r0, [r9]
    mov r1, #1
    bl func_00408bf0
    cmp r0, #0
    nop
    beq |L_415da4|
|L_415dfc|
    nop
    bl func_0035fd80
    cmp r0, #0
    nop
    beq |L_415e30|
    bl func_0035fd80
    ldr r0, [r0, #4]
    cmp r0, #0
    beq |L_415e30|
    bl func_00367430
    nop
    nop
    b |L_415dfc|
|L_415e30|
    mov r8, #0
|L_415e34|
    ldr r0, [r9]
    bl func_004bf738
    movs r7, r0
    nop
    beq |L_415f48|
    ldr r0, [sp]
    bl func_00412cd4
    cmp r0, #0
    nop
    beq |L_415f00|
    cmp r7, #0
    mov r4, #0
    bls |L_415f48|
|L_415e68|
    ldr r0, [r9]
    mov r1, r4
    bl func_00408b60
    movs r6, r0
    nop
    beq |L_415ef0|
    mov r2, #200
    add r1, r5, #20
    bl func_004a0a6c
    add r1, r5, #20
    add r0, sp, #4
    str r1, [r0]
    add r0, sp, #4
    nop
    bl func_0041b14c
    mov r2, r0
    ldr r0, [sp]
    mov r3, r1
    bl func_00412d40
    cmp r0, #0
    nop
    beq |L_415ef0|
    ldr r2, =0x0061c468
    ldr r0, [r9]
    mov r1, r6
    mov r3, #13
    bl func_00408990
    cmp r0, #0
    strbne fp, [r5, #224]
    strbeq sl, [r5, #224]
    ldr r0, [r5, #8]
    bl func_00367acc
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
|L_415ef0|
    add r4, r4, #1
    cmp r4, r7
    bcc |L_415e68|
    b |L_415f48|
|L_415f00|
    ldr r0, [r9]
    mov r1, #0
    bl func_00408b60
    cmp r0, #0
    nop
    beq |L_415f38|
    mov r1, r0
    ldr r2, =0x0061c468
    ldr r0, [r9]
    mov r3, #13
    bl func_00408990
    cmp r0, #0
    strbne fp, [r5, #224]
    strbeq sl, [r5, #224]
|L_415f38|
    ldr r0, [r5, #8]
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_00367acc
|L_415f48|
    nop
    bl func_0035fd80
    cmp r0, #0
    nop
    beq |L_415f7c|
    bl func_0035fd80
    ldr r0, [r0, #4]
    cmp r0, #0
    beq |L_415f7c|
    bl func_00367430
    nop
    nop
    b |L_415f48|
|L_415f7c|
    add r8, r8, #1
    cmp r8, #5
    blt |L_415e34|
    b |L_415da4|
}
}
