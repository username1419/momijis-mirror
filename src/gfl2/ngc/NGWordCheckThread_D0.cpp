// gfl2::ngc::NGWordCheckThread::~NGWordCheckThread (deleting) @ 0x0035c6f0
// (96-byte retail span, 0x0035c6f0..0x0035c750). Republishes the thread vtable
// word, releases the running thread at +0x08 and the ThreadFunc body at +0x04
// through their deleting-destructor slots and clears each pointer, then deletes
// the object.
//
// Image symbol: _ZN4gfl23ngc17NGWordCheckThreadD0Ev
//
// Lane: asm. Deleting destructor: C++ emits the D1/D0 group and a relocatable
// vptr store where retail stores the fixed word 0x00649060 from a literal, and
// retail tail-branches to `_ZdlPv` rather than falling into it.
//
// C++ equivalent:
//   NGWordCheckThread::~NGWordCheckThread()
//   {
//       if (m_pThread != NULL) // +0x08
//       {
//           delete m_pThread;  // nn::thread::Thread, vtable slot +0x04
//           m_pThread = NULL;
//       }
//       if (m_pFunc != NULL) // +0x04
//       {
//           delete m_pFunc;    // ThreadFunc, vtable slot +0x04
//           m_pFunc = NULL;
//       }
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl23ngc17NGWordCheckThreadD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, [pc, #76]
    ldr r1, [r0, #8]
    mov r5, #0
    str r2, [r0]
    cmp r1, #0
    beq L_0035c724
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    str r5, [r4, #8]
L_0035c724
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0035c740
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_0035c740
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00649060
}
}
