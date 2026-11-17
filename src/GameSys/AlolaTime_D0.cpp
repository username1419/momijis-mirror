// GameSys::AlolaTime::~AlolaTime (deleting) @ 0x00406f2c (32-byte retail span,
// 0x00406f2c..0x00406f4c).
//
// Deleting destructor, vtable slot +0x04: restores the class vptr and releases
// the object through operator delete. Nothing else is destroyed, so the body is
// the vptr store plus the tail call; the complete-object form at 0x00406f4c is a
// bare return.
//
// Image symbol: _ZN7GameSys9AlolaTimeD0Ev
//
// Lane: asm. The vptr is a fixed literal (0x0064bbb4) and the object address is
// advanced by the store's writeback (`str r1, [r0], #8`) before being restored;
// a C++ destructor references `_ZTV<Class>` and has no writeback addressing, and
// the D0/D1 pair shares one pin.
#include <GameSys/AlolaTime.h>

// C++ equivalent:
//   GameSys::AlolaTime::~AlolaTime()
//   {
//       m_vptr = 0x0064bbb4;  // the class's only vtable
//   }
extern "C"
{
__asm void _ZN7GameSys9AlolaTimeD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #8
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
    DCD 0x0064bbb4
}
}
