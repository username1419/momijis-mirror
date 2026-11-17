// NetEvent::Evolution::EvolutionEvent @ 0x0043da70 (retail span
// 0x0043da70..0x0043da94, 36 bytes).
// Complete destructor of the evolution event: it adjusts `this` to the secondary
// NetAppClearSettingUtility base at +0x18, runs the GameSys::GameEvent
// destructor on the primary object and then clears the flag byte of the
// secondary one.
//
// Image symbol: _ZN8NetEvent9Evolution14EvolutionEventD1Ev
//
// Lane: exact bytes only reachable from asm. A destructor cannot be written in
// C++ here: `~EvolutionEvent()` emits the D0, D1 and D2 variants together while
// retail pins D1 alone (D0 is 0x0043da54), and the body carries armcc's
// `mov r0, r0` interworking barrier plus the dead `state = 0; return;` tail that
// only the asm copy reproduces (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN8NetEvent9Evolution14EvolutionEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    add r0, r0, #24
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #24
    b _ZN7GameSys9GameEventD1Ev
    mov r1, #0
    strb r1, [r0]
    bx lr
}
}
