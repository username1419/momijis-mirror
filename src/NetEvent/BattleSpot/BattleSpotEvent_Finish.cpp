// NetEvent::BattleSpot::BattleSpotEvent::Finish @ 0x00431c18 (80-byte retail
// span, 0x00431c18..0x00431c68, ending with the 0x00000213 pool word).
//
// Table slot +0x14: takes the sound handle at `[r1 + 0x24] + 0x58` and stops it
// through func_0037cd20, then calls func_003b9a68 with the result and the pair
// (30, 30). When the byte at +0x208 is set it records the battle spot in the
// PokeDiary: func_00490060 receives 0x213 plus the three halfwords at +0x20a,
// +0x20c and +0x20e.
//
// Image symbol: _ZN8NetEvent10BattleSpot15BattleSpotEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pin spells the slot `...7FinishEv`, but retail reads r1 at
// 0x00431c1c, so a C++ definition needs a parameter and a different mangled
// name (repin-needed, notes/asm_to_cpp.md). The three halfwords are loaded as
// one base register with fixed offsets and the 0x213 constant is a pool word
// stored inside the span.
//
// C++ equivalent:
//   void BattleSpotEvent::Finish(UNK_TYPE* pEvent)
//   {
//       UNK_TYPE* pSound = (UNK_TYPE*)pEvent->pUnk24;   // +0x24
//       func_003b9a68(func_0037cd20(pSound->pUnk58), 30, 30);
//       if (m_bUnk208 != 0)                             // +0x208
//       {
//           func_00490060(0x213, m_nUnk20a, m_nUnk20c, m_nUnk20e);
//       }
//   }
extern "C"
{
__asm void _ZN8NetEvent10BattleSpot15BattleSpotEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0037cd20
    IMPORT func_003b9a68
    IMPORT func_00490060
    push {r4, lr}
    mov r4, r0
    ldr r0, [r1, #36]
    ldr r0, [r0, #88]
    bl func_0037cd20
    mov r2, #30
    mov r1, r2
    bl func_003b9a68
    ldrb r1, [r4, #520]
    add r0, r4, #512
    cmp r1, #0
    beq |L00431c60|
    ldrh r3, [r0, #14]
    ldrh r2, [r0, #12]
    ldrh r1, [r0, #10]
    ldr r0, [pc, #8]
    pop {r4, lr}
    b func_00490060
|L00431c60|
    pop {r4, pc}
    DCD 0x00000213
}
}
