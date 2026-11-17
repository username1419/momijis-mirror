// GameSys::GameProcManager::vfunc_1 @ 0x0036337c (retail span 0x0036337c..0x00363380,
// 4 bytes).
// Vtable slot 0x04, an empty override: the whole span is the 4-byte filler.
//
// Image symbol: _ZN7GameSys15GameProcManager7vfunc_1Ev
//
// Embedded asm: the C++ body is empty, so retail's `mov r0, r0` filler has to be written
// out to keep the 4-byte span.

#include <GameSys/GameProcManager.h>

extern "C"
{
// C++: void GameSys::GameProcManager::vfunc_1() { }
__asm void _ZN7GameSys15GameProcManager7vfunc_1Ev()
{
    mov r0, r0
}
}
