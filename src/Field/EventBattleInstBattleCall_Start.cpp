// Field::EventBattleInstBattleCall::Start @ 0x003a244c (retail span
// 0x003a244c..0x003a24cc, 128 bytes).
// Battle-instruction start: builds the encount effect from the event owner's
// description (+0x24), hands it a heap-11 scratch block carrying the owner's
// +0x28 byte, starts it, then passes the owner description to the battle setup
// on heap 9.
//
// Image symbol: _ZN5Field25EventBattleInstBattleCall5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Arity: the slot reads its second register throughout (the event
// owner record at [r1,#0x24], its description at [r1,#0xd8]), while the pin
// spells the slot `Ev`. Declaring the parameter would mangle the symbol as
// `...StartEPv` and break the :gdef: pin.
//
// C++ equivalent:
//   void EventBattleInstBattleCall::Start(void* pOwner)
//   {
//       m_pEffect = MakeEncountEffect(pOwner->pDesc);       // func_003a5808
//       u8 kind = pOwner->pWork->bUnk28;
//       InitEncountEffect(m_pEffect, GetHeapByHeapId(11), &kind, NULL); // func_003a5b70
//       StartEncountEffect(m_pEffect, 1);                   // func_003a601c
//       SetupBattle(GetHeapByHeapId(9), pOwner->pDesc);     // func_003a5814
//   }

#include <Field/EventBattleInstBattleCall.h>

extern "C"
{
__asm void _ZN5Field25EventBattleInstBattleCall5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003a5808
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_003a5b70
    IMPORT func_003a601c
    IMPORT func_003a5814
    push	{r4, r5, lr}
    mov	r4, r0
    ldr	r0, [r1, #36]
    sub	sp, sp, #12
    mov	r5, r1
    ldr	r0, [r0, #216]
    bl func_003a5808
    str	r0, [r4, #24]
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r1, #0
    str	r1, [sp, #4]
    ldr	r1, [r4, #32]
    mov	r2, sp
    ldr	r1, [r1, #40]
    strb	r1, [sp]
    ldr	r3, [r4, #24]
    mov	r1, r0
    mov	r0, r3
    bl func_003a5b70
    ldr	r0, [r4, #24]
    mov	r1, #1
    bl func_003a601c
    mov	r0, #9
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr	r1, [r5, #36]
    ldr	r2, [r1, #216]
    mov	r1, r0
    mov	r0, r2
    bl func_003a5814
    add	sp, sp, #12
    pop	{r4, r5, pc}
}
}
