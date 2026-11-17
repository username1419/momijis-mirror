// App::Event::SuperTrainingEvent D1|complete: complete destructor: tail-calls GameSys::GameEvent::~GameEvent (0x0040705c); no member needs tearing down.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void __thiscall App::Event::SuperTrainingEvent::vfunc_0(void *this)
//
//   {
//     GameSys::GameEvent::~GameEvent(this);
//     return;
//   }
//
// Retail span 0x002ddcf4..0x002ddcf8 (4 bytes).
#include <App/Event/SuperTrainingEvent.h>

extern "C"
{
__asm void _ZN3App5Event18SuperTrainingEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
