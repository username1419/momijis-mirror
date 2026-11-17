// GameSys::GameProc::~GameProc @ 0x0040651c (retail span 0x0040651c..0x00406554,
// 56 bytes).
// Deleting destructor (primary vtable slot 0x04): stores the vptr, frees the
// memory block at +0x14 through gfl2::heap::GflHeapFreeMemoryBlock and tail-calls
// operator delete.
//
// Image symbol: _ZN7GameSys8GameProcD0Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ definition emits `_ZTV<GameProc>` into this section while
// retail's table lives in the raw data tail. The vptr store itself uses the fixed
// literal 0x00649304 from the pool word at 0x00406550, which a C++ destructor
// cannot name.
//
// C++ shape:
//   ~GameProc()
//   {
//       m_vptr = <literal 0x00649304>;                     // +0x00
//       if (m_pBlock14 != NULL) { GflHeapFreeMemoryBlock(m_pBlock14); m_pBlock14 = NULL; }
//   }
#include <GameSys/GameProc.h>

extern "C"
{
__asm void _ZN7GameSys8GameProcD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #36]
    ldr r0, [r0, #20]
    str r1, [r4]
    cmp r0, #0
    beq L_00406544
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r1, #0
    str r1, [r4, #20]
L_00406544
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00649304
}
}
