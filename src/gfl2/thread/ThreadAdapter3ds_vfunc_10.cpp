// gfl2::thread::ThreadAdapter3ds::vfunc_10 @ 0x00367744 (retail span
// 0x00367744..0x00367794, 80 bytes, the last four being the literal 0xff800000
// at 0x00367790). vtable slot 0x28.
//
// Waits on the adapter's nn::os thread object with no timeout, so a frame or
// shutdown path never blocks on it. A handle of zero reports "not waited" at
// once; a negative supervisor result goes through
// nn::os::CTR::detail::HandleInternalError, and the answer handed back is the
// timeout test, which retail evaluates on the result's low ten bits.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds8vfunc_10Ev
//
// Lane: asm. `svc 0x24` carries the wait itself, followed by the `lsrs`/`blne`
// error tail into nn::os::CTR::detail::HandleInternalError and a `cmp` against
// the literal 0xff800000 that compares the result shifted left by 22; no source
// form emits the supervisor instruction or that comparison.
//
// C++ equivalent:
//   bool vfunc_10()
//   {
//       u32 handle = *(u32*)m_pThread;              // m_pThread holds {handle, state}
//       if (handle == 0)
//           return false;
//       Result result = WaitSynchronization(handle, 0, 0);   // `svc 0x24`, no timeout
//       if (result < 0)
//           nn::os::CTR::detail::HandleInternalError(result);
//       return (result & 0x3ff) == 0x3fe;
//   }
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds8vfunc_10Ev()
{
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    push {r4, lr}
    ldr r0, [r0, #16]
    ldr r1, [r0]
    cmp r1, #0
    moveq r0, #0
    beq L_0036778c
    mov r2, #0
    mov r3, r2
    mov r0, r1
    svc 0x24
    lsrs r1, r0, #31
    mov r4, r0
    blne _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    ldr r0, [pc, #16]
    cmp r0, r4, lsl #22
    movne r0, #1
    moveq r0, #0
    eor r0, r0, #1
L_0036778c
    pop {r4, pc}
    DCD 0xff800000
}
}
