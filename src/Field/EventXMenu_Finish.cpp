// Field::EventXMenu::Finish @ 0x003b79c0 (retail span 0x003b79c0..0x003b79d8, 24 bytes),
// vtable slot 0x14.
// Takes the GameSys::GameManager singleton (0x001048b4) and reads its word at +0x5c, then falls
// through the end of the span into the tail at 0x003b79d8 with r1 cleared, so the value this slot
// returns is that tail's.
//
// Image symbol: _ZN5Field10EventXMenu6FinishEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the span ends mid-idiom: `mov r1, #0` and the `mov r0, r0` barrier are the argument
// setup of the tail at 0x003b79d8, and the body has no epilogue of its own.

#include <Field/EventXMenu.h>

extern "C"
{
// C++ shape: GameManager* pGameManager = GameManager::GetInstance();
//            return Tail(pGameManager->p5c, 0);   // the block at 0x003b79d8
__asm void _ZN5Field10EventXMenu6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    push {r4, lr}
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #92]
    pop {r4, lr}
    mov r1, #0
    mov r0, r0
}
}
