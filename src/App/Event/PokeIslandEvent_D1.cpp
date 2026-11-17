// App::Event::PokeIslandEvent::~PokeIslandEvent @ 0x002dc94c (retail span
// 0x002dc94c..0x002dc974, 40 bytes, plus the 4-byte literal pool at
// 0x002dc970).
//
// Complete-object destructor: stores the secondary vptr (0x00645db4) at +0x224,
// destroys the two IntermediateData members through 0x002e7c40 at +0x224 and
// +0x124, then tail-calls GameSys::GameEvent::~GameEvent. `this` is recovered for
// that last call by subtracting: the second destructor leaves its argument in r0
// and 0x124 is taken off it again.
//
// Image symbol: _ZN3App5Event15PokeIslandEventD1Ev
//
// Lane: asm. A destructor with a fixed vptr literal, plus a `this` that only
// exists as an arithmetic chain through the two destructor results
// (`str r1,[r0],#548`, `sub r0,r0,#256`, `sub r0,r0,#292`); no source form
// reproduces the literal store or that recovery.
//
// C++ equivalent:
//   App::Event::PokeIslandEvent::~PokeIslandEvent()
//   {
//       m_unk224.~IntermediateData();                 // func_002e7c40
//       m_unk124.~IntermediateData();                 // func_002e7c40
//       GameSys::GameEvent::~GameEvent();
//   }

#include <App/Event/PokeIslandEvent.h>

extern "C"
{
__asm void _ZN3App5Event15PokeIslandEventD1Ev()
{
    IMPORT func_002e7c40 // ~IntermediateData
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #28]
    push {r4, lr}
    str r1, [r0], #548
    bl func_002e7c40
    sub r0, r0, #256
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #292
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645db4
}
}
