// GameSys::GameProcManager::~GameProcManager @ 0x004026cc (16-byte retail span,
// 0x004026cc..0x004026dc; vtable slot 0x08, deleting variant).
// Deleting destructor of the game's process manager: it replaces
// gfl2::proc::Manager's deleting destructor in the table and has no member to
// release, so the body is an empty frame around operator delete and, as in every
// empty D0 retail emits, the base destructor is not chained.
//
// Image symbol: _ZN7GameSys15GameProcManagerD0Ev
//
// C++ equivalent: `~GameProcManager() {}` then `operator delete(this)`.
//
// Lane: asm. The body is an empty r4 frame around the `mov r0, r0` interworking
// pad word and a tail branch into operator delete; a C++ destructor definition
// emits the complete-object body into this same TU as well, and retail keeps no
// such D1 for this class anywhere in the image (slot 0x00 is inherited from
// 0x0036324c), so that code would have no retail address.
#include <GameSys/GameProcManager.h>

extern "C"
{
__asm void _ZN7GameSys15GameProcManagerD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
