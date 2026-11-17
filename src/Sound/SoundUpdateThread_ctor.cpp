// Sound::SoundUpdateThread::SoundUpdateThread @ 0x003bcc1c (retail span
// 0x003bcc1c..0x003bcca0, 132 bytes): publishes the class vtable, allocates the
// wake-up event on the given heap, initializes it, then allocates the worker
// thread with a 0x1000-byte stack and starts it at priority 0xf.
//
// Image symbol: _ZN5Sound17SoundUpdateThreadC1EPN4gfl24heap11CtrHeapBaseE
//
// Lane: asm. The body stores the fixed vptr literal 0x0064abc0, which C++ can
// only reach as `_ZTV<SoundUpdateThread>`, and the vtable bytes are part of the
// raw data tail. The equivalent body:
//
//   m_pThread = 0;                                             // +0x04
//   m_pEvent  = 0;                                             // +0x08
//   m_pEvent  = new (pHeap) gfl2::thread::Event(pHeap);
//   m_pEvent->Initialize();
//   m_pThread = new (pHeap) gfl2::thread::Thread(this, pHeap, true, 0x1000);
//   m_pThread->Start(0xf);
#include <Sound/SoundUpdateThread.h>

namespace Sound
{
__asm SoundUpdateThread::SoundUpdateThread(gfl2::heap::CtrHeapBase* pHeap)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    IMPORT _ZN4gfl26thread5Event10InitializeEv
    IMPORT _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj
    IMPORT _ZN4gfl26thread6Thread5StartEj

    stmdb sp!, {r3, r4, r5, lr}
    mov r5, r1
    ldr r1, =0x0064abc0
    mov r4, r0
    mov r0, #0x0
    str r0, [r4, #0x4]
    str r1, [r4, #0x0]
    str r0, [r4, #0x8]
    mov r1, r5
    mov r0, #0x8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0x0
    movne r1, r5
    blne _ZN4gfl26thread5EventC1EPNS_4heap11CtrHeapBaseE
    str r0, [r4, #0x8]
    bl _ZN4gfl26thread5Event10InitializeEv
    mov r1, r5
    mov r0, #0x8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0x0
    beq l_noThread
    mov r1, #0x1000
    str r1, [sp, #0x0]
    mov r3, #0x1
    mov r2, r5
    mov r1, r4
    bl _ZN4gfl26thread6ThreadC1EPNS0_15ThreadInterfaceEPNS_4heap11CtrHeapBaseEbj
l_noThread
    mov r1, #0xf
    str r0, [r4, #0x4]
    bl _ZN4gfl26thread6Thread5StartEj
    mov r0, r4
    ldmia sp!, {r3, r4, r5, pc}
}
} // namespace Sound
