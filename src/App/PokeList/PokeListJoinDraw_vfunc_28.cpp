// App::PokeList::PokeListJoinDraw::vfunc_28 @ 0x002e8904 (retail span
// 0x002e8904..0x002e8928, 36 bytes).
// Reports whether the join draw has a scene owner, i.e. whether a row is
// currently shown and can take button input. Called from slot 0x70.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw8IsActiveEv
//
// Lane: asm. The C++ form is `return m_pSceneOwner != NULL;`, and that is all
// Ghidra recovers, but retail's body also performs a load whose value nothing
// consumes:
//
//     ldr r0, [r0, #172]     ; m_pMenuDraw
//     ldrb r0, [r0, #14]     ; read and thrown away
//     mov r0, #1
//
// No C++ statement produces a load with no consumer - the compiler deletes it -
// so the two instructions cannot be reproduced from source.
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw8IsActiveEv()
{
    push {r4, lr}
    ldr r1, [r0, #136]
    cmp r1, #0
    moveq r0, #0
    beq L_002e8924
    ldr r0, [r0, #172]
    ldrb r0, [r0, #14]
    mov r0, #1
L_002e8924
    pop {r4, pc}
}
}
