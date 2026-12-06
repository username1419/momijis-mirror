// Field::EventBattleReturn::Finish @ 0x0039b7ac (retail span
// 0x0039b7ac..0x0039b85c, 176 bytes).
// Battle-end cleanup: releases the result object at +0x78 through its slot
// +0x4, destroys and frees the kawaigari manager at +0x68, then walks the
// party at [r1,#0x24]+0xc and heals every member.
//
// Image symbol: _ZN5Field17EventBattleReturn6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Arity: the party comes from the second argument (the game manager
// at [r1,#0x24]), while the pin spells the slot `Ev`; the loop is also peeled
// by hand into the head test retail keeps at 0x0039b808. Declaring the argument
// would rename the symbol to `...FinishEPv`.
//
// C++ equivalent:
//   void EventBattleReturn::Finish(void* pGameManager)
//   {
//       if (m_pResult != NULL) { m_pResult->Release(); m_pResult = NULL; }
//       if (m_pKawaigari != NULL) { DestroyKawaigari(m_pKawaigari); delete m_pKawaigari; m_pKawaigari = NULL; }
//       Party* pParty = pGameManager->pParty;            // [r1,#0x24] then +0xc
//       for (u32 i = 0; i < pParty->count; i++) { HealMember(pParty, i); RefreshMember(pParty); }
//   }

#include <Field/EventBattleReturn.h>

extern "C"
{
__asm void _ZN5Field17EventBattleReturn6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004446c0
    IMPORT func_004448ec
    IMPORT _ZdlPv
    IMPORT func_003270e0
    IMPORT func_00325f34
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r0, #120]
    mov	r5, r1
    mov	r6, #0
    cmp	r0, #0
    beq L_0039b7d8
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx	r1
    str	r6, [r4, #120]
L_0039b7d8
    ldr	r0, [r4, #104]
    cmp	r0, #0
    beq L_0039b808
    bl func_004446c0
    ldr	r0, [r4, #104]
    cmp	r0, #0
    beq L_0039b804
    bl func_004448ec
    nop
    nop
    bl _ZdlPv
L_0039b804
    str	r6, [r4, #104]
L_0039b808
    ldr	r0, [r5, #36]
    mov	r4, #0
    ldr	r5, [r0, #12]
    mov	r0, r5
    ldrb	r0, [r0, #24]
    cmp	r0, #0
    nop
    bls L_0039b858
L_0039b828
    mov	r1, r4
    mov	r0, r5
    bl func_003270e0
    nop
    nop
    bl func_00325f34
    add	r4, r4, #1
    mov	r0, r5
    ldrb	r0, [r0, #24]
    cmp	r0, r4
    nop
    bhi L_0039b828
L_0039b858
    pop	{r4, r5, r6, pc}
}
}
