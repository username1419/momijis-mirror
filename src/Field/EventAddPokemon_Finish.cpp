// Field::EventAddPokemon::Finish @ 0x00397f3c (44-byte retail span,
// 0x00397f3c..0x00397f68).
//
// Releases the pokemon work object at +0x74 through vtable entry +8 and clears
// the slot. Runs when the event has finished with the pokemon it granted; the
// slot is the one vfunc_4 fills while the choice is on screen.
//
// Image symbol: _ZN5Field15EventAddPokemon6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The header keeps the released object as `void*` and nothing in the
// image (caller, RTTI entry, assert string) names its class, so the +8 dispatch
// has no type to go through in C++.

#include <Field/EventAddPokemon.h>

extern "C"
{
// C++ equivalent: Field::EventAddPokemon::Finish(): if (m_pObject74 != NULL)
// { m_pObject74->Release(); m_pObject74 = NULL; }
__asm void _ZN5Field15EventAddPokemon6FinishEPN7GameSys14AppInit_UnkownE()
{
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #116]
    cmp	r0, #0
    beq L_00397f64
    ldr	r1, [r0]
    ldr	r1, [r1, #8]
    blx	r1
    mov	r0, #0
    str	r0, [r4, #116]
L_00397f64
    pop	{r4, pc}
}
}
