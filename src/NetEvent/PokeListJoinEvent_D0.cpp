// NetEvent::PokeListJoin::PokeListJoinEvent::~PokeListJoinEvent (deleting) @
// 0x00435178 (76-byte retail span, 0x00435178..0x004351c4).
//
// Deleting destructor behind vtable slot +0x4: it republishes two vptrs, tears
// down the five embedded NetEvent::IntermediateData objects at +0x11c, +0xa4,
// +0x7c, +0x54 and +0x2c, runs the inherited NetEventBase destructor and then
// releases the storage. The complete-object destructor is the sibling span at
// 0x004351c4.
//
// Image symbol: _ZN8NetEvent12PokeListJoin17PokeListJoinEventD0Ev
//
// Lane: the vptrs are literals (0x0064c83c at +0x0, and 0x0064c864 = literal+40
// at +0x18) instead of `_ZTV` references, stored with the post-index write-back
// `str r1,[r0],#24` / `str r2,[r0],#260` that no source form produces, and the
// five ~IntermediateData calls (func_002e7c40 in callee_identities.tsv) take
// addresses rebuilt by bare `sub r0,r0,#N`. With no class header, a C++
// definition would also be the key function and emit `_ZTV`.
extern "C"
{
__asm void _ZN8NetEvent12PokeListJoin17PokeListJoinEventD0Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #64]
    push {r4, lr}
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0], #260
    bl func_002e7c40
    sub r0, r0, #120
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #40
    bl func_002e7c40
    sub r0, r0, #44
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    dcd 0x0064c83c
}
}
