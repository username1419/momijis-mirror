// Field::Event::EventPokeFinderForPlacement::vfunc_3 @ 0x003a390c (76-byte
// retail span, 0x003a390c..0x003a3958).
//
// Starts a poke-finder placement: copies the placement id from the event owner
// (+0x2c) into +0x24, resolves the target through func_0010f93c and stores its
// +0x28 word at +0x78. A null resolution goes to GFLassert with no arguments.
//
// Image symbol: _ZN5Field5Event27EventPokeFinderForPlacement7vfunc_3Ev
//
// Lane: asm. The body reads the owner and the placement data from r1 while the
// pin spells `Ev`, so C++ has to declare the parameters and the symbol becomes
// `...vfunc_3EPv`; the pin rename is recorded as repin-needed, not made here.

#include <Field/EventPokeFinderForPlacement.h>

extern "C"
{
// C++ equivalent: void Field::Event::EventPokeFinderForPlacement::vfunc_3(void* pOwner)
// { m_unk24 = pOwner->m_unk2c; m_unk78 = Lookup(pOwner->m_pArg30->m_unk7c)->m_unk28; }
__asm void _ZN5Field5Event27EventPokeFinderForPlacement7vfunc_3Ev()
{
    IMPORT func_0010f93c
    IMPORT _ZN4gfl25debug9GFLassertEPcjiS1_
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r1, #44]
    str	r0, [r4, #36]
    ldr	r0, [r1, #48]
    ldr	r1, [r4, #116]
    ldr	r0, [r0, #124]
    bl func_0010f93c
    cmp	r0, #0
    ldrne	r0, [r0, #40]
    strne	r0, [r4, #120]
    bne L_003a3954
    mov	r3, #0
    pop	{r4, lr}
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    b _ZN4gfl25debug9GFLassertEPcjiS1_
L_003a3954
    pop	{r4, pc}
}
}
