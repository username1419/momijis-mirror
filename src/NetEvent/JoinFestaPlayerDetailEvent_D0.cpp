// NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent complete-object
// destructor @ 0x00438d00 (retail span 0x00438d00..0x00438d38, 56 bytes).
// Republished both vptr literals (the event table at +0x00 and the second base
// table at +0x18), powered the subsystem down through
// System::HomeSleepAndPowerSystem::SubConditions(0x20), destroyed the
// NetAppLib::JoinFestaUI::JoinFestaPlayerData member at +0x20 and then tail calls
// NetEvent::NetEventBase's destructor.
//
// Image symbol: _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEventD1Ev
//
// Lane: asm, destructor pair. Segment 0x00438d00 stores the fixed vptr literals
// 0x0064ca70 and 0x0064ca98 and tail calls the base D1; a C++ destructor
// definition emits the D0/D1 pair, a relocatable _ZTV reference and its own
// member-destructor ordering instead.
//
// C++ shape:
//   JoinFestaPlayerDetailEvent::~JoinFestaPlayerDetailEvent()   // D1
//   {
//       SubConditions(0x20);
//       m_playerData.~JoinFestaPlayerData();
//   }   // then the base D1
extern "C"
{
__asm void _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT func_003f8c1c
    IMPORT _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #36]
    add r1, r0, #40
    str r0, [r4]
    mov r0, #32
    str r1, [r4, #24]
    bl func_003f8c1c
    add r0, r4, #32
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    pop {r4, lr}
    sub r0, r0, #32
    b _ZN8NetEvent12NetEventBaseD1Ev
    DCD 0x0064ca70
}
}
