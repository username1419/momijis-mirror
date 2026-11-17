// App::Event::BoxEventNoNet::~BoxEventNoNet @ 0x002daf6c (retail span 0x002daf6c..0x002daf94,
// 40 bytes: code plus the 4-byte vtable pointer word at 0x002daf90), vtable slot 0x0.
// Complete-object destructor: publishes the BoxEventNoNet vtable, destroys the two
// PokeList::IntermediateData members at +0x30 and +0x16c, then tail-calls the GameSys::GameEvent
// destructor.
//
// Image symbol: _ZN3App5Event13BoxEventNoNetD1Ev
//
// Embedded asm: the vtable pointer is a fixed literal instead of a relocatable _ZTV reference, and
// the member walk is a running `this` adjustment across the three destructor calls.
//
// C++ shape: ~BoxEventNoNet() { }   // the two IntermediateData members and the GameEvent base

#include <App/Event/BoxEventNoNet.h>

extern "C"
{
__asm void _ZN3App5Event13BoxEventNoNetD1Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #28]
    push {r4, lr}
    str r1, [r0], #364
    bl func_002e7c40
    sub r0, r0, #316
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #48
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645c94
}
}
