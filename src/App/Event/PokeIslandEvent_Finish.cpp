// App::Event::PokeIslandEvent::Finish (vfunc_5) @ 0x003be444 (retail span
// 0x003be444..0x003be474, 48 bytes), vtable slot 0x14.
// Releases the pml::PokeParty at +0x68 when it is set, clears the pointer, then restores the frame and
// loads 30 into r0. The span ends on that load, so control runs on into the following body with 30 as
// its argument.
//
// Image symbol: _ZN3App5Event15PokeIslandEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the last word of the span is a register move into r0 with no return instruction, so
// the release path hands over to the neighbouring function instead of returning.
//
// C++ shape: delete m_pParty68; m_pParty68 = NULL;   // 0x1e is carried into the next body

#include <App/Event/PokeIslandEvent.h>

extern "C"
{
__asm void _ZN3App5Event15PokeIslandEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00327534
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    cmp r0, #0
    beq L_003be468
    bl func_00327534
    bl _ZdlPv
    mov r0, #0
    str r0, [r4, #104]
L_003be468
    pop {r4, lr}
    mov r0, #30
    mov r0, r0
}
}
