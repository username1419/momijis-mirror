// NetEvent::Evolution::EvolutionEvent::~EvolutionEvent @ 0x004cd360 (20-byte retail span,
// 0x004cd360..0x004cd374).
//
// Complete-object destructor thunk for the EvolutionEvent sub-object at +0x18: it subtracts
// 0x18 from `this` and tail-calls GameSys::GameEvent's complete destructor, so only the base
// object at that offset is destroyed and no EvolutionEvent member is touched.
//
// Image symbol: _ZThn24_N8NetEvent9Evolution14EvolutionEventD1Ev
//
// Lane: asm. The body carries the interworking `mov r0, r0` padding between the prologue and
// the epilogue, which no C++ statement emits.
//
// C++ equivalent:
//   NetEvent::Evolution::EvolutionEvent::~EvolutionEvent()  // this -= 0x18, then
//                                                          // GameSys::GameEvent::~GameEvent
extern "C"
{
__asm void _ZThn24_N8NetEvent9Evolution14EvolutionEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #24
    b _ZN7GameSys9GameEventD1Ev
}
}
