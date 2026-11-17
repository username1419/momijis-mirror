// app::event::PokeListEvent::~PokeListEvent @ 0x0031a26c (retail span
// 0x0031a26c..0x0031a2b0, 68 bytes, plus the 4-byte vptr literal 0x0064719c at
// 0x0031a2ac).
//
// Deleting destructor: installs the deleting vtable, walks the object downwards
// destroying the five embedded App::PokeList::IntermediateData members at +0x148,
// +0xd0, +0xa8, +0x80 and +0x58, then tail-calls operator delete with the
// original object address.
//
// Image symbol: _ZN3app5event13PokeListEventD0Ev
//
// Lane: asm. A deleting destructor stores a fixed vptr literal and ends in a
// tail call to _ZdlPv; 0x0064719c is retail's raw vtable in the data tail, which
// a C++ destructor cannot name. `app::event::PokeListEvent` is also named by
// batches/batch_29.txt, so this file keeps the asm lane and leaves the class
// header to that batch.
//
// C++ equivalent:
//   app::event::PokeListEvent::~PokeListEvent()
//   {
//       m_intermediate148.~IntermediateData();    // func_002e7c40, +0x148
//       m_intermediateD0.~IntermediateData();     // +0xd0
//       m_intermediateA8.~IntermediateData();     // +0xa8
//       m_intermediate80.~IntermediateData();     // +0x80
//       m_intermediate58.~IntermediateData();     // +0x58
//       operator delete(this);                    // _ZdlPv
//   }
extern "C"
{
__asm void _ZN3app5event13PokeListEventD0Ev()
{
    IMPORT func_002e7c40        // ~IntermediateData
    IMPORT _ZdlPv
    ldr r1, [pc, #56]
    push {r4, lr}
    str r1, [r0], #328
    bl func_002e7c40
    sub r0, r0, #120
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #88
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064719c
}
}
