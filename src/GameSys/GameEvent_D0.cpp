// GameSys::GameEvent deleting destructor (vtable slot 0x04): the empty destructor
// followed by operator delete.
//
// Retail span 0x00407054..0x00407058 (4 bytes, `b _ZdlPv`).
#include <GameSys/GameEvent.h>

extern "C"
{
__asm void _ZN7GameSys9GameEventD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
