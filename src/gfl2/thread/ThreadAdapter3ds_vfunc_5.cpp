// gfl2::thread::ThreadAdapter3ds::vfunc_5 @ 0x0036761c (retail span
// 0x0036761c..0x003676b4, 152 bytes).
// Starts the adapter with the caller's stack size: initialise the wait event,
// fill the nn::os::TypeInfo from the adapter's stack area and the three entry
// words, then hand any failing nn::Result to
// nn::os::CTR::detail::HandleInternalError. Runs once per thread start.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds7vfunc_5Ev
//
// Lane: asm, arity. Retail reads the requested stack size from r1, but the pin is
// the no-parameter spelling `...7vfunc_5Ev`, and
// include/gfl2/thread/ThreadAdapter3ds.h declares the slot as
// `vfunc_5(u32 stackSize)`. A C++ definition carrying that parameter mangles
// differently, so the :gdef: pin could not resolve.
//
// C++ equivalent:
//   this->m_pEvent->Initialize();
//   nn::os::Thread::TypeInfo info = { 4, Entry, Cookie, Frame };
//   this->m_pThread->TryInitializeAndStartImpl(&info, Entry, this, stackSize,
//                                              priority, -2, false);

extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds7vfunc_5Ev()
{
    IMPORT _ZN4gfl26thread5Event10InitializeEv
    IMPORT _ZN2nn2os6Thread25TryInitializeAndStartImplERKNS0_8TypeInfoEPFvjEPKvjiib
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    sub sp, sp, #52
    mov r5, r1
    bl _ZN4gfl26thread5Event10InitializeEv
    ldr ip, [r4, #16]
    str r4, [sp, #24]
    ldr r0, [r4, #20]
    mov r3, #4
    str r3, [sp, #32]
    ldr r3, [pc, #88]
    add lr, sp, #8
    mvn r1, #1
    str r3, [sp, #36]
    ldr r3, [pc, #76]
    ldr r2, [pc, #64]
    str r3, [sp, #40]
    ldr r3, [pc, #68]
    str r3, [sp, #44]
    ldr r4, [r0, #28]
    ldr r0, [r0, #32]
    mov r3, #0
    stmia lr, {r1, r3}
    add r0, r0, r4
    stmia sp, {r0, r5}
    add r3, sp, #24
    add r1, sp, #32
    mov r0, ip
    bl _ZN2nn2os6Thread25TryInitializeAndStartImplERKNS0_8TypeInfoEPFvjEPKvjiib
    lsrs r1, r0, #31
    blne _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    add sp, sp, #52
    pop {r4, r5, pc}
    DCD 0x00367794
    DCD 0x005618a8
    DCD 0x00561920
    DCD 0x00561900
}
}
