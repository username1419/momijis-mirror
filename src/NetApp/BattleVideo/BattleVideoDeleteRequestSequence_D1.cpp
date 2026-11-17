// NetApp::BattleVideo::BattleVideoDeleteRequestSequence::~BattleVideoDeleteRequestSequence @ 0x003dcafc
// (retail span 0x003dcafc..0x003dcb28, 44 bytes).
// Complete-object destructor: it puts the primary vtable pointer back at +0x00
// and the second base's at +0x18, destroys that sub-object, then returns the
// object address.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequenceD1Ev
//
// Lane: asm. Retail stores the fixed vtable word 0x0064b1b0 at +0x00 and
// 0x0064b1d4 (that word + 0x24) at +0x18; C++ can only name _ZTV<Class>, and
// the class vtable is raw data in the image tail. A C++ destructor would also
// emit the D0 and D2 variants beside the D1 the image pins.

#include <NetApp/BattleVideo/BattleVideoDeleteRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoDeleteRequestSequenceD1Ev()
{
    IMPORT func_003da410
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    add r1, r0, #36
    str r0, [r4]
    add r0, r4, #24
    str r1, [r4, #24]
    bl func_003da410
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064b1b0
}
}
