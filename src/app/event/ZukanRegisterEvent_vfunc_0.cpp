// app::event::ZukanRegisterEvent::vfunc_0 @ 0x0031add0 (retail span
// 0x0031add0..0x0031ae10, 64 bytes, plus the 4-byte vptr literal 0x0064722c at
// 0x0031ae0c).
//
// Destructor body occupying vtable slot 0: installs the deleting vtable, walks
// the object downwards destroying the five embedded App::PokeList::
// IntermediateData members at +0x134, +0xb8, +0x90, +0x68 and +0x40, restores
// the object address and tail-branches into GameSys::GameEvent's destructor.
//
// Image symbol: _ZN3app5event18ZukanRegisterEvent7vfunc_0Ev
//
// Lane: asm. The image pairs a destructor body with the slot name vfunc_0, and
// the body stores the fixed vptr literal 0x0064722c, which is retail's raw
// vtable in the data tail; a C++ destructor emits its own store and would be
// spelled D0/D1, not vfunc_0. The `ltorg` pool word belongs to this span.
//
// C++ equivalent:
//   app::event::ZukanRegisterEvent::~ZukanRegisterEvent()
//   {
//       m_intermediate134.~IntermediateData();    // func_002e7c40, +0x134
//       m_intermediateB8.~IntermediateData();     // +0xb8
//       m_intermediate90.~IntermediateData();     // +0x90
//       m_intermediate68.~IntermediateData();     // +0x68
//       m_intermediate40.~IntermediateData();     // +0x40
//       // then GameSys::GameEvent::~GameEvent
//   }
extern "C"
{
__asm void _ZN3app5event18ZukanRegisterEvent7vfunc_0Ev()
{
    IMPORT func_002e7c40        // ~IntermediateData
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, =0x0064722c
    push {r4, lr}
    str r1, [r0], #308
    bl func_002e7c40
    sub r0, r0, #124
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #64
    b _ZN7GameSys9GameEventD1Ev
    ltorg
}
}
