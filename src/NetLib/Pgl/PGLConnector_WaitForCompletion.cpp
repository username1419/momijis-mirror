// NetLib::Pgl::PGLConnector vtable slot 0x14: pump the Nex manager while the
// session object at +0xb5c reports work to do, then return 1.
// C++ equivalent:
//   u32 PGLConnector::WaitForCompletion()
//   {
//       while (m_pB5c && *(s8 *)(m_pB5c + 5)) {
//           if (m_pB5c) func_003eb708();
//           gflnet2::nex::NexManager::Dispatch(
//               SingletonAccessor<gflnet2::nex::NexManager>::GetInstance(), 0x1e, false);
//           nn::os::Thread::Sleep(1000000);
//       }
//       return 1;
//   }
extern "C"
{
__asm void _ZN6NetLib3Pgl12PGLConnector17WaitForCompletionEv()
{
    IMPORT func_003eb708
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040ae9c
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    push    {r4, lr}
    mov     r4, r0
L_loop
    ldr     r0, [r4, #0xb5c]
    cmp     r0, #0
    beq     L_ret
    ldrsb   r0, [r0, #5]
    cmp     r0, #0
    nop
    beq     L_ret
    ldr     r0, [r4, #0xb5c]
    cmp     r0, #0
    blne    func_003eb708
    nop
    nop
    bl      _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    mov     r2, #0
    mov     r1, #0x1e
    bl      func_0040ae9c
    ldr     r0, [pc, #24]
    mov     r1, #0
    bl      _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    nop
    nop
    b       L_loop
L_ret
    mov     r0, #1
    pop     {r4, pc}
    DCD 0x000f4240
}
}
