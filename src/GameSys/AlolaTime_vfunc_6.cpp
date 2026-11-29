// GameSys::AlolaTime::vfunc_6 @ 0x0040677c (retail span 0x0040677c..0x00406780,
// 4 bytes).
// Primary vtable slot 0x18: empty virtual of the "Alola" clock; the 4-byte body is
// the bare `mov r0,r0` filler retail keeps in an otherwise empty slot.
//
// Image symbol: _ZN7GameSys9AlolaTime7GetSecondEv
//
// Lane: assembly, register allocation. An empty C++ body compiles to `bx lr`
// (0xe12fff1e); retail's slot holds the interworking `mov r0,r0` (0xe1a00000),
// which no source form emits (notes/asm_to_cpp.md, "mov r0, r0 / fall-through
// bodies").
//
// C++ equivalent: void GameSys::AlolaTime::GetSecond() {}
#include <GameSys/AlolaTime.h>

extern "C"
{
__asm void _ZN7GameSys9AlolaTime7GetSecondEv()
{
    mov r0, r0
}
}
