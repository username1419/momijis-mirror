// gfl2::sound::SoundSystem::~SoundSystem (deleting variant) @ 0x00365a3c
// (retail span 0x00365a3c..0x00365a4c, 16 bytes).
//
// Deleting destructor at vtable slot 1: runs the complete-object destructor at 0x00365a4c and
// tail-branches to operator delete with the same `this`.
//
// Image symbol: _ZN4gfl25sound11SoundSystemD0Ev
//
// Lane: asm. The D0 form is emitted beside a virtual destructor and is never written by hand: a C++
// `~SoundSystem()` definition produces only the D1 body, and the `bl` plus `b _ZdlPv` pair belongs to
// the same key-function TU that would emit `_ZTV11SoundSystem`.
//
// C++ equivalent:
//   SoundSystem::~SoundSystem()   // deleting variant: ~SoundSystem(); operator delete(this);
extern "C"
{
__asm void _ZN4gfl25sound11SoundSystemD0Ev()
{
    IMPORT _ZN4gfl25sound11SoundSystemD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl25sound11SoundSystemD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
