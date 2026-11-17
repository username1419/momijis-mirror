// Savedata::GameTime::~GameTime, complete-object variant @ 0x004598a8 (4-byte
// retail span, 0x004598a8..0x004598ac).
// Empty: the play-clock state is the 0x58 bytes inline at +0x8, so the
// complete-object destructor has nothing to release and returns immediately.
//
// Image symbol: _ZN8Savedata8GameTimeD1Ev
//
// Lane: asm. ~GameTime is the first virtual declared in
// include/Savedata/GameTime.h, so a C++ definition of it is the class's key
// function: this TU would also have to place _ZTVN8Savedata8GameTimeE, whose
// retail bytes sit in the raw data tail with no scatter region, and it would emit
// the deleting variant that retail keeps in a TU of its own at 0x004598a4.
#include <Savedata/GameTime.h>

extern "C"
{
__asm void _ZN8Savedata8GameTimeD1Ev()
{
    bx lr
}
}
