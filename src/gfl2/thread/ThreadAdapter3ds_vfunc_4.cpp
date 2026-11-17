// gfl2::thread::ThreadAdapter3ds::vfunc_4 @ 0x003676b4 (retail span
// 0x003676b4..0x00367744, 144 bytes; the trailing words are the thread entry at
// 0x00367794 and the stack-info pointers 0x005618a8, 0x00561920 and 0x00561900).
//
// Table slot 4: initialises the adapter's event, then starts the worker thread
// through nn::os::Thread::TryInitializeAndStartImpl, building the type-info and
// entry arrays on the stack and taking the stack area's block and size from the
// thread object at +0x14. A failing result is reported through
// nn::os::CTR::detail::HandleInternalError.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds7vfunc_4Ev
//
// Embedded asm: the entry function and the stack-info pointers are taken from this
// section's literal pool, and the two start-info blocks are filled word by word on
// the stack; no source form reproduces that layout.
//
// C++ shape: m_pEvent->Initialize(); then start the thread with the assembled
// TypeInfo, the entry function and this as the argument.
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds7vfunc_4Ev()
{
    IMPORT _ZN4gfl26thread5Event10InitializeEv
    IMPORT _ZN2nn2os6Thread25TryInitializeAndStartImplERKNS0_8TypeInfoEPFvjEPKvjiib
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    sub sp, sp, #52
    bl _ZN4gfl26thread5Event10InitializeEv
    ldr ip, [r4, #16]
    str r4, [sp, #24]
    ldr r0, [r4, #20]
    mov r4, #4
    str r4, [sp, #32]
    ldr r4, [pc, #84]
    mov r1, #16
    mvn r3, #1
    str r4, [sp, #36]
    ldr r4, [pc, #72]
    ldr r2, [pc, #60]
    str r4, [sp, #40]
    ldr r4, [pc, #64]
    str r4, [sp, #44]
    ldr r5, [r0, #28]
    ldr r0, [r0, #32]
    mov r4, #0
    add r0, r0, r5
    stmia sp, {r0, r1, r3, r4}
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
