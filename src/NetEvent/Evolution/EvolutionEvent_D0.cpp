// NetEvent::Evolution::EvolutionEvent::~EvolutionEvent @ 0x0043da54 (retail
// span 0x0043da54..0x0043da70, 28 bytes).
//
// Deleting destructor, entered through the secondary vtable at 0x0064ce20 for
// the NetAppLib::Util::NetAppClearSettingUtility subobject at +0x18. Both bases
// are empty at this point (GameSys::GameEvent's complete destructor at
// 0x0040705c does nothing), so the body only folds `this` to the complete object
// and back to the subobject operator delete receives, then tail-branches into
// the delete.
//
// Image symbol: _ZN8NetEvent9Evolution14EvolutionEventD0Ev
//
// Lane: asm. Deleting destructor with the secondary-base adjust spelled out:
// `add r0, r0, #24`, `mov r0, r0`, `sub r0, r0, #24`, `mov r0, r0`. The two
// `mov r0, r0` pads are the interworking barriers around each adjustment and
// have no C++ spelling; the destructor pair is already declared in
// include/NetEvent/Evolution/EvolutionEvent.h, which also records the +0x18
// base.
//
// C++ equivalent:
//   EvolutionEvent::~EvolutionEvent() {}   // +0x04 deleting, secondary vtable
extern "C"
{
__asm void _ZN8NetEvent9Evolution14EvolutionEventD0Ev()
{
    IMPORT _ZdlPv
    add r0, r0, #24
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
