// gflnet2::friends::FriendLoginThread::vfunc_2 @ 0x0041f0ec (retail span
// 0x0041f0ec..0x0041f1b4, 200 bytes, plus the 8-byte literal pool at 0x0041f1ac).
//
// Thread main (vtable slot 0x8) of the friend login. It waits on the login request
// reached through +0x4 until the request is gone or m_bDone is set, sleeping 50 ms
// between waits. It then takes the lock at +0x14, hands the frdu last-response
// wrapper to the callback at +0x8 while m_bDone is still clear, leaves the lock and
// calls func_00367acc on the thread object at +0x20.
//
// Image symbol: _ZN7gflnet27friends17FriendLoginThread7vfunc_2Ev
//
// Lane: asm. The poll is an inline supervisor `svc 0x24` (the nn::os wait on the
// handle reached through +0x4) with its own bit-31 test and a conditional `blne` into
// nn::os::CTR::detail::HandleInternalError, the wait result is compared with
// 0xff800000 through a shifted operand (`cmp r6, r5, lsl #22`, so only the low ten
// bits of the result word take part), and the 50 ms sleep is the pool literal
// 0x02faf080 ns. No source form produces that schedule.
//
// C++ equivalent:
//   void FriendLoginThread::vfunc_2()
//   {
//       if (m_p4 == NULL || m_bDone) goto finish;
//       while (!m_bDone)
//       {
//           Result result = /* svc 0x24: wait on *m_p4, timeout 0 */;
//           if (result < 0)
//           {
//               nn::os::CTR::detail::HandleInternalError(result);
//           }
//           if (result != 0xff800000) goto finish;    // only the low ten bits are read
//           nn::os::Thread::SleepImpl(50000000);       // 50 ms as nn::fnd::TimeSpan
//       }
//   finish:
//       m_lock14.Enter();                             // nn::os::CriticalSection at +0x14
//       if (!m_bDone && m_unk8 != NULL)               // +0x8, callback
//       {
//           (m_unk8->vfunc_0)(nn::frdu::GetLastResponseResultWrapper());   // vtable slot 0
//       }
//       m_lock14.Leave();
//       func_00367acc(m_p20);                         // +0x20, thread object
//   }
extern "C"
{
__asm void _ZN7gflnet27friends17FriendLoginThread7vfunc_2Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT _ZN3ctr4frdu28GetLastResponseResultWrapperEv
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    IMPORT func_00367acc
    push	{r3, r4, r5, r6, r7, lr}
    mov	r4, r0
    ldr	r0, [r0, #4]
    cmp	r0, #0
    beq |L0041f158|
    ldrb	r0, [r4, #16]
    cmp	r0, #0
    ldreq	r6, [pc, #156]
    bne |L0041f158|
|L0041f110|
    ldr	r0, [r4, #4]
    mov	r2, #0
    mov	r3, r2
    ldr	r0, [r0]
    svc	0x00000024
    mov	r5, r0
    lsrs	r0, r0, #31
    movne	r0, r5
    blne _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    cmp	r6, r5, lsl #22
    nop
    bne |L0041f158|
    ldr	r0, [pc, #104]
    mov	r1, #0
    bl _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    ldrb	r0, [r4, #16]
    cmp	r0, #0
    beq |L0041f110|
|L0041f158|
    add	r5, r4, #20
    mov	r0, r5
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldrb	r0, [r4, #16]
    cmp	r0, #0
    bne |L0041f198|
    ldr	r6, [r4, #8]
    cmp	r6, #0
    beq |L0041f198|
    bl _ZN3ctr4frdu28GetLastResponseResultWrapperEv
    str	r0, [sp]
    ldr	r0, [r6]
    mov	r1, sp
    ldr	r2, [r0]
    mov	r0, r6
    blx r2
|L0041f198|
    mov	r0, r5
    bl _ZN2nn2os15CriticalSection5LeaveEv
    ldr	r0, [r4, #32]
    pop	{r3, r4, r5, r6, r7, lr}
    b func_00367acc
    dcd 0xff800000
    dcd 0x02faf080
}
}
