// gfl2::thread::ThreadAdapter3ds::vfunc_3 @ 0x0036755c (retail span
// 0x0036755c..0x00367590, 52 bytes). vtable slot 0x0c.
//
// Sets the priority of the adapter's nn::os thread: the caller's priority goes
// through func_00172dc0 first and the converted value is handed to `svc 0x0c`
// on the thread handle. A negative result leaves through
// nn::os::CTR::detail::HandleInternalError as a tail call that reuses the
// frame's pop.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds11SetPriorityEi
//
// Lane: asm. `svc 0x0c` performs the priority change and the error arm ends in
// a `b` tail call out of a shared `pop {r4, lr}`; the pinned symbol
// (`vfunc_3Ev`) also declares no parameters while retail takes the priority in
// r1, which the header's parameterless declaration cannot express either.
//
// C++ equivalent:
//   void vfunc_3(u32 priority)
//   {
//       s32 converted = func_00172dc0(priority);                  // identity not proven
//       Result result = SetThreadPriority(*(u32*)m_pThread, converted);   // `svc 0x0c`
//       if (result < 0)
//           nn::os::CTR::detail::HandleInternalError(result);
//   }
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds11SetPriorityEi()
{
    IMPORT func_00172dc0
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    mov r2, r0
    push {r4, lr}
    ldr r4, [r2, #16]
    mov r0, r1
    bl func_00172dc0
    mov r1, r0
    ldr r0, [r4]
    svc 0x0c
    lsrs r1, r0, #31
    beq L_0036758c
    pop {r4, lr}
    b _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
L_0036758c
    pop {r4, pc}
}
}
