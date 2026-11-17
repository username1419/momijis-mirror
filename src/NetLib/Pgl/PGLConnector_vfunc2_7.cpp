// NetLib::Pgl::PGLConnector::vfunc2_7 @ 0x004cf098 (retail span
// 0x004cf098..0x004cf104, 108 bytes; the word at 0x004cf100 is 0xf4240).
// Secondary vtable (offset-to-top -4) slot +0x1c: the same Nex pump as primary
// slot +0x14, reached through the subobject at +4. It waits while the session at
// +0xb5c is live and flagged at +5, letting the Nex manager dispatch message type
// 0x1e once per second, and returns 1.
//
// Image symbol: _ZN6NetLib3Pgl12PGLConnector8vfunc2_7Ev
//
// Lane: asm. Two spellings (one plain loop, one with a named connection local)
// reach 108/108 and reproduce the `nop` pads, but armcc keeps the object in
// `push {r4, r5, r6, lr}`, hoists the 0xf4240 pool word into r5 before the loop
// and folds the second `ldr [r4,#0xb5c]` / `cmp r0,#0` / `blne` into the first
// test, while retail keeps the two-instruction frame `push {r4, lr}`, loads the
// time span inside the loop and keeps the reload (`DIFF +0x0`, from the frame on).
// The pin is also a `_ZThn`-style subobject entry, which C++ only emits for a
// compiler-generated adjustor thunk.
//
// C++ equivalent:
//   u32 PGLConnector::vfunc2_7()
//   {
//       PGLConnector* pBase = (PGLConnector*)((u8*)this - 4);
//       while (pBase->m_pB5c != NULL && pBase->m_pB5c->m_bUnk05 != 0) {
//           if (pBase->m_pB5c != NULL) func_003eb708(pBase->m_pB5c);
//           NexManager::Dispatch(SingletonAccessor<gflnet2::nex::NexManager>::GetInstance(), 0x1e, 0);
//           nn::os::Thread::SleepImpl(1000000);
//       }
//       return 1;
//   }
extern "C"
{
__asm void _ZN6NetLib3Pgl12PGLConnector8vfunc2_7Ev()
{
    IMPORT func_003eb708
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex10NexManagerEE11GetInstanceEv
    IMPORT func_0040ae9c
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    push    {r4, lr}
    sub     r4, r0, #4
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
