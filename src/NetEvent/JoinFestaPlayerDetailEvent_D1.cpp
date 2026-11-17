// NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent::~JoinFestaPlayerDetailEvent
// (deleting) @ 0x00438cc4 (retail span 0x00438cc4..0x00438d00, 60 bytes), vtable slot 0x4.
// Stores the primary vptr and the NetAppClearSettingUtility sub-object vptr at +0x18,
// releases the home-sleep condition, destroys the player data at +0x20 and the event
// base, then frees the event.
//
// Image symbol: _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEventD0Ev
//
// Lane: assembly. Both vptr stores are fixed literals (0x0064ca70 and 0x0064ca98) that
// no relocatable _ZTV definition backs: the tables live in the raw data tail, so a C++
// destructor would store `_ZTV<Class> + 8` instead. One C++ definition also emits the
// D1 half of the pair, whose span belongs to another TU.
//
// C++ shape: ~JoinFestaPlayerDetailEvent()
//            {
//                HomeSleepAndPowerSystem::SubConditions(0x20);
//                m_pPlayerData20->~JoinFestaPlayerData();
//            }   // deleting form frees `this`

extern "C"
{
__asm void _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    IMPORT func_003f8c1c
    IMPORT _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    ldr r1, [pc, #48]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0]
    mov r0, #32
    bl func_003f8c1c
    add r0, r4, #32
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r0, r0, #32
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064ca70
}
}
