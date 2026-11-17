// gfl2::thread::ThreadAdapter3ds::vfunc_2 @ 0x00367534 (40-byte retail span, 0x00367534..0x0036755c).
//
// Getter for the worker thread's priority. It reads the handle out of the
// nn::os thread object at +0x10, asks the kernel for the priority (raw
// `svcGetThreadPriority`, whose Result test retail inlines) and hands the value
// to func_00172dfc, whose result becomes the return value.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds7vfunc_2Ev
//
// Lane: asm. The handle is read through the header's `void* m_pThread` member,
// which retyping would exceed an additive header edit, and the svcGetThreadPriority
// Result check is inlined as `lsrs`/`blne` with the last call kept non-tail
// (`bl`, then `pop {r3, pc}`), a schedule no source form produces.
//
// C++ equivalent:
//   void ThreadAdapter3ds::vfunc_2()
//   {
//       s32 priority;
//       Result result = svcGetThreadPriority(&priority, this->pThread->handle);
//       if (result.IsFailure())
//           nn::os::CTR::detail::HandleInternalError(result);
//       return func_00172dfc(priority);           // identity not proven
//   }
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds7vfunc_2Ev()
{
    IMPORT func_0010efb0
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    IMPORT func_00172dfc
    push {r3, lr}
    ldr r0, [r0, #16]
    ldr r1, [r0]
    mov r0, sp
    bl func_0010efb0
    lsrs r1, r0, #31
    blne _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    ldr r0, [sp]
    bl func_00172dfc
    pop {r3, pc}
}
}
