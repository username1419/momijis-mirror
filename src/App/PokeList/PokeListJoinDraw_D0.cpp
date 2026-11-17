// App::PokeList::PokeListJoinDraw::~PokeListJoinDraw @ 0x002e9240 (16-byte
// retail span, 0x002e9240..0x002e9250; vtable slot 0x18, deleting variant).
// Runs the base `App::PokeList::PokeListBaseDraw::~PokeListBaseDraw` and then
// frees the object through _ZdlPv 0x00301810.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDrawD0Ev
//
// C++ equivalent: `~PokeListJoinDraw() {}` - the base call plus `operator
// delete(this)`.
//
// Lane: asm. Retail keeps D0 here and D1 at 0x002e9250 in two separate regions,
// while a C++ definition emits both bodies into one TU; the base call is also a
// `bl` inside an empty r4 frame followed by a tail branch, the shape armcc
// produces only inside its own D0/D1 pair.
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDrawD0Ev()
{
    IMPORT _ZN3App8PokeList16PokeListBaseDrawD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3App8PokeList16PokeListBaseDrawD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
