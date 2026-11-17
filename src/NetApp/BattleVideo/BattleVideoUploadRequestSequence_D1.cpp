// // NetApp::BattleVideo::BattleVideoUploadRequestSequence D1
// //
// // complete-object destructor (primary vtable slot 0x0).
//
// C++ equivalent: store the primary vptr (+0x38 into the vtable block), set the
// vptr of the second (+0x18 -> vtable+0x38) and third (+0x1c -> vtable+0x78)
// sub-objects, destroy the second sub-object, then release the PokemonValidation
// at +0x3c through its virtual slot 4.

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequenceD1Ev()
{
    IMPORT func_003da410
    IMPORT func_003e2d38
    ldr r1, [pc, #88]
    push {r4, lr}
    mov r4, r0
    add r3, r4, #24
    add r0, r1, #56
    add r2, r1, #120
    str r1, [r4]
    stm r3, {r0, r2}
    add r0, r4, #24
    bl func_003da410
    ldr r0, [r4, #60]
    cmp r0, #0
    beq L_003dde20
    bl func_003e2d38
    ldr r0, [r4, #60]
    cmp r0, #0
    beq L_003dde20
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #60]
L_003dde20
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064b214
}
}
