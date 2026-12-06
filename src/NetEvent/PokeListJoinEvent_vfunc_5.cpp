// NetEvent::PokeListJoin::PokeListJoinEvent::vfunc_5 @ 0x00434cf8 (retail span
// 0x00434cf8..0x00434d4c, 84 bytes), vtable slot 0x14.
// Finish slot: releases the party list at +0x194 through the +0x4 vtable slot and clears
// the field, then frees the list object at +0x190 and clears that field too.
//
// Image symbol: _ZN8NetEvent12PokeListJoin17PokeListJoinEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, register allocation. The +0x194 release is retail's explicit vtable
// call (`ldr r1,[r0]; ldr r1,[r1,#4]; blx r1`) rather than an inline free, and both
// releases are preceded by the `mov r0,r0` interworking barrier plus two `nop` pads that
// the compiler emits only for hand-written asm. The C++ spelling also folds the second
// check into a call-through and drops the barrier, so the spans disagree from +0x1c.
//
// C++ shape: vfunc_5()
//            {
//                ReleaseList(...);           // func_0041a430 on m_pList194
//                if (m_pList194 != NULL) { m_pList194->~List(); m_pList194 = NULL; }
//                if (m_pList190 != NULL) { delete m_pList190; m_pList190 = NULL; }
//            }

extern "C"
{
__asm void _ZN8NetEvent12PokeListJoin17PokeListJoinEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0041a430
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #404]
    bl func_0041a430
    ldr r0, [r4, #404]
    mov r5, #0
    cmp r0, #0
    beq L_00434d28
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #404]
L_00434d28
    ldr r0, [r4, #400]
    cmp r0, #0
    beq L_00434d48
    mov r0, r0
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #400]
L_00434d48
    pop {r4, r5, r6, pc}
}
}
