// gflnet2::boss::BossCheckNewArrivalDataThread::vfunc_2 @ 0x0041da24 (retail span
// 0x0041da24..0x0041dab4, 144 bytes, plus the 8-byte literal pool at 0x0041daac).
//
// Thread main (vtable slot 0x8) of the boss new-arrival check. It clears
// m_bNewArrival, waits on the wait object at +0x10 with a -1 timeout and stores the
// returned response code at +0xc. A code equal to 0xd840f846 releases the wait
// object and stops there; a negative code, or 0xd840f845, either raises
// m_bNewArrival from the halfword at +0x14 or does nothing, and both paths call
// func_00367acc on the request object at +0x24. The thread then sleeps 16 ticks.
//
// Image symbol: _ZN7gflnet24boss29BossCheckNewArrivalDataThread7vfunc_2Ev
//
// Lane: asm. The two `nop`s after `bl func_00367acc` are retail's branch-relaxation
// padding inside the taken arm, the negative timeout is materialised as a register
// immediate (`mvn r0,#0`), and the tail is `mov r0,#16; b
// gfl2::thread::ThreadStatic::CurrentSleep`, so the sleep length is written into the
// return register of a function that never returns a value.
//
// C++ equivalent:
//   void BossCheckNewArrivalDataThread::vfunc_2()
//   {
//       m_bNewArrival = false;                          // +0x8
//       m_result = func_00265324(&m_unk10, -1);         // +0xc, wait object at +0x10
//       if (m_result == 0xd840f846)
//       {
//           func_00264458(&m_unk10);                    // releases the wait object
//       }
//       else if (m_result < 0 || m_result == 0xd840f845)
//       {
//           if (m_result != 0xd840f845 && m_unk14 != 0)
//           {
//               m_bNewArrival = true;
//           }
//           func_00367acc(m_p24);                       // +0x24
//       }
//       gfl2::thread::ThreadStatic::CurrentSleep(16);
//   }
extern "C"
{
__asm void _ZN7gflnet24boss29BossCheckNewArrivalDataThread7vfunc_2Ev()
{
    IMPORT func_00264458
    IMPORT func_00265324
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_00367acc
    push	{r4, lr}
    mov	r4, r0
    mov	r0, #0
    strb	r0, [r4, #8]
    add	r1, r4, #16
    mvn	r0, #0
    bl func_00265324
    ldr	r1, [pc, #100]
    str	r0, [r4, #12]
    cmp	r0, r1
    bne |L0041da5c|
    add	r0, r4, #16
    bl func_00264458
    b |L0041daa0|
|L0041da5c|
    ldr	r1, [pc, #76]
    lsrs	r2, r0, #31
    cmpne	r0, r1
    beq |L0041da80|
|L0041da6c|
    ldr	r0, [r4, #36]
    bl func_00367acc
    nop
    nop
    b |L0041daa0|
|L0041da80|
    cmp	r0, r1
    beq |L0041daa0|
    add	r0, r4, #16
    ldrh	r0, [r0, #4]
    cmp	r0, #0
    movne	r0, #1
    strbne	r0, [r4, #8]
    b |L0041da6c|
|L0041daa0|
    pop	{r4, lr}
    mov	r0, #16
    b _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    dcd 0xd840f846
    dcd 0xd840f845
}
}
