// NetApp::BattleVideo::BattleVideoUploadRequestSequence::~BattleVideoUploadRequestSequence
// @ 0x003ddd64 (retail span 0x003ddd64..0x003dddc8, 100 bytes).
// Deleting destructor: stores the primary vptr and the two sub-object vptrs, releases
// the request client at +0x3c and tail-calls operator delete.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequenceD0Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ definition emits `_ZTV<BattleVideoUploadRequestSequence>`
// while retail's three tables live in the raw data tail. The body also stores the
// three vptrs as fixed literals derived from the pool word 0x0064b214
// (`add r1, r2, #56`, `add r3, r2, #120`), which C++ cannot name.
//
// C++ shape:
//   ~BattleVideoUploadRequestSequence()
//   {
//       m_vptr = <0x0064b214>; m_vptr18 = <0x0064b214+56>; m_vptr1c = <0x0064b214+120>;
//       ... release pClient at +0x3c through slot 0x10, then this = NULL ...
//   }

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequenceD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003da410
    IMPORT func_003e2d38
    ldr r2, [pc, #88]
    push {r4, lr}
    mov r4, r0
    add ip, r4, #24
    add r1, r2, #56
    add r3, r2, #120
    str r2, [r0], #24
    stm ip, {r1, r3}
    bl func_003da410
    ldr r0, [r4, #60]
    cmp r0, #0
    beq L_003dddb8
    bl func_003e2d38
    ldr r0, [r4, #60]
    cmp r0, #0
    beq L_003dddb8
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #60]
L_003dddb8
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064b214
}
}
