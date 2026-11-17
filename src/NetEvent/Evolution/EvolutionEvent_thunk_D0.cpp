// NetEvent::Evolution::EvolutionEvent deleting destructor, +0x18 subobject @
// 0x004cd348 (retail span 0x004cd348..0x004cd360, 24 bytes), secondary vtable
// slot 0x4.
// Adjusts `this` back to the primary object by -0x18 and frees it through _ZdlPv; the
// object has nothing to tear down before the free.
//
// Image symbol: _ZThn24_N8NetEvent9Evolution14EvolutionEventD0Ev
//
// Embedded asm: adjustor thunk; the -0x18 correction on `this` cannot be written in
// C++ without emitting the primary object's symbol.
//
// C++ shape: ~EvolutionEvent() { }   // deleting form, adjusted this

extern "C"
{
__asm void _ZThn24_N8NetEvent9Evolution14EvolutionEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
