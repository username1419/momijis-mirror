// GameSys::DllReadThread::~DllReadThread @ 0x004021b4 (retail span
// 0x004021b4..0x004021f0, 60 bytes, plus the 4-byte literal pool at
// 0x004021ec).
//
// Deleting destructor (vtable slot 0x04): stores the vptr, releases the module
// manager at +0x58 through its vtable slot 1 when it is still set, and hands the
// object to operator delete.
//
// Image symbol: _ZN7GameSys13DllReadThreadD0Ev
//
// Lane: asm. The body opens with the fixed vptr literal 0x0064bb5c, and any C++
// destructor definition emits the deleting variant next to the complete one, so
// the pair cannot be split across the two pins this class needs.
//
// C++ equivalent:
//   GameSys::DllReadThread::~DllReadThread()
//   {
//       if (m_pModuleManager58 != NULL)
//           m_pModuleManager58->vfunc_1();       // the module manager's slot 1
//       operator delete(this);
//   }

#include <GameSys/DllReadThread.h>

extern "C"
{
__asm void _ZN7GameSys13DllReadThreadD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #44]
    ldr r1, [r0, #88]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_004021e0
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
L_004021e0
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064bb5c
}
}
