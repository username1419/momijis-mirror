// App::Event::EventBattleInstBattleVideoRecord::~EventBattleInstBattleVideoRecord
// @ 0x002ddff0 (32-byte retail span, 0x002ddff0..0x002de010).
//
// Complete-object destructor, vtable slot 0x0. It republishes the vptr, destroys
// the embedded recorder at +0x30 (func_0015e72c frees that helper's own heap
// block and returns the address it was given, so the body steps back by 0x30),
// then tail-branches to GameSys::GameEvent::~GameEvent.
//
// Image symbol: _ZN3App5Event32EventBattleInstBattleVideoRecordD1Ev
//
// Lane: asm. The body is a destructor that stores a fixed vptr literal
// (0x00645ee4, vtable 0x00645edc + 8), and the +0x30 recorder has no declaration
// in the class header, so C++ cannot name what it destroys; the definition would
// also emit the D0/D1/D2 trio and _ZTV for the class's key function
// (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   App::Event::EventBattleInstBattleVideoRecord::~EventBattleInstBattleVideoRecord()
//   {
//       m_recorder30.~Recorder();                // +0x30 embedded, type unproven
//       // GameSys::GameEvent::~GameEvent() follows as the tail
//   }
#include <App/Event/EventBattleInstBattleVideoRecord.h>

extern "C"
{
__asm void _ZN3App5Event32EventBattleInstBattleVideoRecordD1Ev()
{
    IMPORT func_0015e72c
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #48
    bl func_0015e72c
    pop {r4, lr}
    sub r0, r0, #48
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x00645ee4
}
}
