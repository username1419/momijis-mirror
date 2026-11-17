// NetApp::BattleVideo::BattleVideoDeleteRequestSequence::~BattleVideoDeleteRequestSequence
// @ 0x003dcad0 (retail span 0x003dcad0..0x003dcafc, 44 bytes, plus the 4-byte
// literal pool at 0x003dcaf8).
//
// Deleting destructor (primary vtable slot 0x04): stores the primary vptr and,
// at +0x18, the second-base vptr built from it (pool word + 36), runs the shared
// base teardown func_003da410 and ends in operator delete.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequenceD0Ev
//
// Lane: asm. Both vptr stores are fixed literals derived from the 0x0064b1b0
// pool word, and this is the deleting half of a destructor pair, which a C++
// destructor definition cannot be split out of.
//
// C++ equivalent:
//   NetApp::BattleVideo::BattleVideoDeleteRequestSequence::~BattleVideoDeleteRequestSequence()
//   {
//       pBaseVptr = ...;      // +0x18, the second base's own vtable
//       func_003da410(this);
//       operator delete(this);
//   }

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequenceD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003da410
    ldr r1, [pc, #32]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #24
    add r2, r1, #36
    str r2, [r0]
    bl func_003da410
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064b1b0
}
}
