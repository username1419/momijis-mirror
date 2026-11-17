// gflnet2::p2p::IrP2pThread::vfunc_2 @ 0x004138a0 (retail span 0x004138a0..0x004138f4, 84 bytes).
// IR P2P iteration: asks the state machine published at 0x00690598 whether this pass is a
// receive, dispatches to the receive or send helper with the two words at +0x24/+0x28 and the
// 0xa2 command byte, then kills the worker thread.
//
// Image symbol: _ZN7gflnet23p2p11IrP2pThread7vfunc_2Ev
//
// Lane: asm. Retail puts an interworking `nop` between the `receive` label and its `bl`
// (`... bl func_004135d4; b kill; receive: nop; bl func_00413310`), which no C++ statement
// emits, and neither IrP2pThread nor the object published at 0x00690598 is declared in a
// header, so the vtable slot 14 call has no C++ spelling.
//
// C++ shape:
//   void IrP2pThread::vfunc_2()
//   {
//       P2pState* pState = *(P2pState**)0x00690598;
//       if (pState->IsReceivePass())
//           func_00413310(this, m_p24, m_p28, 0xa2);
//       else
//           func_004135d4(this, m_p24, m_p28, 0xa2);
//       func_00367acc(m_pThread08);
//   }
extern "C"
{
__asm void _ZN7gflnet23p2p11IrP2pThread7vfunc_2Ev()
{
    IMPORT func_004135d4
    IMPORT func_00413310
    IMPORT func_00367acc
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00690598
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #56]
    blx r1
    add r1, r4, #36
    cmp r0, #0
    ldm r1, {r1, r2}
    mov r3, #162
    mov r0, r4
    beq |receive|
    bl func_004135d4
    b |kill|
|receive|
    nop
    bl func_00413310
|kill|
    ldr r0, [r4, #8]
    pop {r4, lr}
    b func_00367acc
}
}
