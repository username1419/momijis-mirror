// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent
// ~JoinFestaAttractionListSelectEvent (complete object) @ 0x00439fec (48-byte
// retail span, 0x00439fec..0x0043a01c; the pool word ends the span).
// Vtable slots 0x0/0x18: republish the two vtables, tell the home-sleep system
// that this event's sub-condition is gone (bit 0x20), then tail-branch to the
// NetEvent event base destructor.
//
// Image symbol: _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEventD1Ev
//
// Lane: asm. The destructor stores both vptr literals (0x0064cb88 and its
// +0x28 secondary table at +0x18); C++ would reference `_ZTV<Class>`, which has
// no scatter region, and would emit D0/D1 in one section. func_003f8c1c is the
// home-sleep/power condition release; the 0x20 argument is the sub-condition bit
// this event registers while it is alive.
//
// C++ equivalent:
//   NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent
//   ::~JoinFestaAttractionListSelectEvent()   // +0x00
//   {
//       System::HomeSleepAndPowerSystem::SubConditions(0x20);
//   }
extern "C"
{
__asm void _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT func_003f8c1c
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #28]
    add r1, r0, #40
    str r0, [r4]
    mov r0, #32
    str r1, [r4, #24]
    bl func_003f8c1c
    mov r0, r4
    pop {r4, lr}
    b _ZN8NetEvent12NetEventBaseD1Ev
    DCD 0x0064cb88
}
}
