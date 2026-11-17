// NetEvent::NetworkBattle::NetworkBattleEvent::~NetworkBattleEvent @ 0x004363f0
// (200-byte retail span, 0x004363f0..0x004364b8).
// Vtable slot 0x00, complete object. Restores the vptr, then walks the four
// 4-byte slots at +0x734 (party objects, torn down and deleted), the four pointer
// slots at +0x744, and the four 100-byte sub-objects at +0x5c0, and finally tail
// branches to GameSys::GameEvent's complete-object destructor.
//
// Image symbol: _ZN8NetEvent13NetworkBattle18NetworkBattleEventD1Ev
//
// Lane: asm. Three constructs are out of reach: the vptr store is a fixed literal
// (0x0064c870) where C++ references `_ZTV` (no scatter region); the four 100-byte
// sub-objects are destroyed by `__aeabi_vec_dtor` with a raw destructor address
// (0x002ccd6c) as its second argument, which no `delete[]` spelling produces; and
// a C++ destructor would emit the deleting slot in this same section.
//
// C++ equivalent:
//   NetEvent::NetworkBattle::NetworkBattleEvent::~NetworkBattleEvent()   // +0x00
//   {
//       for (u32 i = 0; i < 4; i++)
//       {
//           if (m_apParty734[i] != NULL) { delete pml::PokeParty::~PokeParty(m_apParty734[i]); m_apParty734[i] = NULL; }
//           if (m_apUnk744[i] != NULL) { delete m_apUnk744[i]; m_apUnk744[i] = NULL; }
//           if (m_aSub5c0[i].pUnk00 != NULL) { m_aSub5c0[i].pUnk00->vfunc_1(); m_aSub5c0[i].pUnk00 = NULL; }
//       }
//       delete[] (the four sub-objects at +0x5c0);
//   }
extern "C"
{
__asm void _ZN8NetEvent13NetworkBattle18NetworkBattleEventD1Ev()
{
    IMPORT func_00327534
    IMPORT _ZdlPv
    IMPORT func_0015e72c
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN7GameSys9GameEventD1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #172]
    mov r8, r4
    str r0, [r6]
L_00436408
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #1844]
    cmp r0, #0
    beq L_0043642c
    bl func_00327534
    nop
    nop
    bl _ZdlPv
    str r8, [r5, #1844]
L_0043642c
    ldr r0, [r5, #1860]
    add r7, r5, #1024
    add r7, r7, #836
    cmp r0, #0
    beq L_00436448
    bl _ZdlPv
    str r8, [r7]
L_00436448
    add r0, r4, r4, lsl #3
    add r0, r0, r4, lsl #4
    add r5, r6, r0, lsl #2
    ldr r0, [r5, #1472]
    cmp r0, #0
    beq L_00436470
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r8, [r5, #1472]
L_00436470
    add r4, r4, #1
    cmp r4, #4
    blt L_00436408
    add r0, r6, #1024
    add r0, r0, #852
    bl func_0015e72c
    sub r4, r0, #1024
    ldr r1, [pc, #32]
    sub r4, r4, #852
    sub r0, r0, #452
    mov r3, #4
    mov r2, #100
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b _ZN7GameSys9GameEventD1Ev
    dcd 0x0064c870
    dcd 0x002ccd6c
}
}
