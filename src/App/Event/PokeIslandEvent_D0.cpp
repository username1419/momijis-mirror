// App::Event::PokeIslandEvent::~PokeIslandEvent @ 0x002dc920 (44-byte retail
// span, 0x002dc920..0x002dc94c).
//
// Deleting destructor, vtable slot 0x4. It republishes the vptr, runs the two
// PokeList::IntermediateData destructors embedded at +0x224 and +0x124 (r0 walks
// back from 0x224 by 0x100 and then 0x124), and tail-branches to operator delete.
//
// Image symbol: _ZN3App5Event15PokeIslandEventD0Ev
//
// Lane: asm. The body is a destructor that stores a fixed vptr literal
// (0x00645db4, vtable 0x00645dac + 8) and calls two member destructors, which C++
// can only reach through declared members; the class header declares none at
// those offsets, and `~PokeIslandEvent()` would emit the D0/D1/D2 trio and _ZTV
// for the class's key function. The `mov r0, r0` pad before the tail branch has
// no source form (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   App::Event::PokeIslandEvent::~PokeIslandEvent()   // deleting variant, slot 0x4
//   {
//       m_intermediate224.~IntermediateData();   // +0x224
//       m_intermediate124.~IntermediateData();   // +0x124
//       operator delete(this);
//   }
#include <App/Event/PokeIslandEvent.h>

extern "C"
{
__asm void _ZN3App5Event15PokeIslandEventD0Ev()
{
    IMPORT func_002e7c40 // PokeList::IntermediateData::~IntermediateData
    IMPORT _ZdlPv
    ldr r1, [pc, #32]
    push {r4, lr}
    str r1, [r0], #548
    bl func_002e7c40
    sub r0, r0, #256
    bl func_002e7c40
    sub r0, r0, #292
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645db4
}
}
