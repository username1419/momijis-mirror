// App::Event::EventBattleInstBattleVideoRecord::Start @ 0x002ddf2c (retail
// span 0x002ddf2c..0x002ddf8c, 96 bytes).
//
// Vtable slot 0xc: arms the embedded battle-video recorder. It takes the battle
// instance reached through the game manager's +0x40 word and points the event at
// it (+0x18), copies the two flag-derived fields (+0x24 only when the byte at
// +0x5bc is set, +0x28 from bit 4 of the byte at +0x4e4), constructs the recorder
// at +0x30 from the instance's +0x74 and +0x5d8 blocks and attaches the event's
// own +0x58 word to it, then publishes the recorder address at +0x20.
//
// Image symbol: _ZN3App5Event32EventBattleInstBattleVideoRecord5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol carries no parameters while EventBattleInstBattleVideoRecord.h
// declares Start(void* pGameManager), so a definition with that parameter list
// would be mangled differently and stop naming this symbol. The body also writes
// six slots of `this` (+0x18, +0x20, +0x24, +0x28, +0x30, +0x58) and reads five
// offsets of the instance, none of which either header declares.
//
// C++ equivalent:
//   void App::Event::EventBattleInstBattleVideoRecord::Start(void* pGameManager)
//   {
//       UNK_TYPE* pInstance = GameInstanceOf(pGameManager);   // deref of the word at +0x40
//       this->pUnk18 = pInstance;
//       if (pInstance->bUnk5bc != 0)
//       {
//           this->dwUnk24 = pInstance->bUnk44a;
//       }
//       this->bUnk28 = (pInstance->bUnk4e4 & 0x10) >> 4;
//       func_0015cdf4(&this->unk30, &pInstance->unk74, &pInstance->unk5d8);
//       func_0015da8c(&this->unk30, this->dwUnk58);
//       this->pUnk20 = &this->unk30;                          // +0x30 is the recorder
//   }

#include <App/Event/EventBattleInstBattleVideoRecord.h>

extern "C"
{
__asm void _ZN3App5Event32EventBattleInstBattleVideoRecord5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0015cdf4
    IMPORT func_0015da8c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1, #64]
    ldr r0, [r0]
    str r0, [r4, #24]
    ldrb r1, [r0, #1468]
    add r2, r0, #1024
    add r2, r2, #472
    cmp r1, #0
    ldrbne r1, [r0, #1098]
    strne r1, [r4, #36]
    ldrb r1, [r0, #1252]
    and r1, r1, #16
    lsr r1, r1, #4
    strb r1, [r4, #40]
    add r1, r0, #116
    add r0, r4, #48
    bl func_0015cdf4
    ldr r1, [r4, #88]
    add r0, r4, #48
    bl func_0015da8c
    add r0, r4, #48
    str r0, [r4, #32]
    pop {r4, pc}
}
}
