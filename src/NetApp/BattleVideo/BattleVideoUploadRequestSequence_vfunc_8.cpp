// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc_8 @ 0x003dd27c
// (retail span 0x003dd27c..0x003dd2ac, 48 bytes).
// Connect-result handler: a non-zero error word puts the sequence into state 2,
// otherwise the client at +0x20 is handed the result through its own slot
// +0x14.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence15OnConnectResultEjjjj
//
// Lane: asm. The pin spells the slot with no parameters, but the first
// instruction reads the caller's stacked argument (`ldr r1, [sp]`, the fifth
// word), so the C++ definition C++ needs would declare parameters it cannot
// name and would change the mangled symbol the vtable entry is pinned under
// (notes/asm_to_cpp.md, "Arity pinned as `Ev`").

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence15OnConnectResultEjjjj()
{
    ldr r1, [sp]
    cmp r1, #0
    movne r1, #2
    strne r1, [r0, #20]
    bne L_003dd2a8
    ldr r0, [r0, #32]
    cmp r0, #0
    beq L_003dd2a8
    ldr r1, [r0]
    ldr r1, [r1, #20]
    bx r1
L_003dd2a8
    bx lr
}
}
