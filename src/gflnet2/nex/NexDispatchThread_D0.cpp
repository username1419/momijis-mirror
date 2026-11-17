// gflnet2::nex::NexDispatchThread::~NexDispatchThread @ 0x0040d2e4 (retail span 0x0040d2e4..0x0040d330, 76 bytes).
// Deleting destructor: re-points the vptr, releases the NexManager client held at +0x18 through
// slot 1 of its vtable, stores -1 at +0x14 and hands the storage to operator delete.
//
// Image symbol: _ZN7gflnet23nex17NexDispatchThreadD0Ev
//
// Lane: asm. Two shapes no C++ destructor produces: the vptr is a fixed literal
// (`ldr r2,=0x0064bcfc`, no relocatable _ZTV in this build) and the teardown ends with
// `mvn r0,#0; str r0,[r4,#20]`, an explicit -1 store plus a null store at +0x18; one C++
// `~NexDispatchThread(){}` would also emit D0 and D1 together.
//
// C++ equivalent:
//   NexDispatchThread::~NexDispatchThread()
//   {
//       if (m_pClient18 != NULL) { m_pClient18->vfunc_1(); m_pClient18 = NULL; }
//       m_nUnk14 = -1;
//   }   // +0x04 deleting; the compiler appends operator delete
extern "C"
{
__asm void _ZN7gflnet23nex17NexDispatchThreadD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x0064bcfc
    ldr r1, [r0, #24]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq |no_client|
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    mov r0, #0
    str r0, [r4, #24]
|no_client|
    mvn r0, #0
    str r0, [r4, #20]
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
