// App::PokeList::PokeListBaseFrame::~PokeListBaseFrame @ 0x002e9ca0 (4-byte
// retail span, 0x002e9ca0..0x002e9ca4; vtable slot 0x4, deleting variant).
// The deleting half of the pair is the whole function: one tail branch into
// operator delete 0x00301810. The complete-object body, with the two base
// subobjects, is D1 at 0x002e9ca8.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrameD0Ev
//
// C++ equivalent: `~PokeListBaseFrame() {}` followed by `operator delete(this)`.
//
// Lane: asm. The span is a single `b _ZdlPv`, i.e. the empty D1 folded away; the
// class header declares this destructor as the first virtual, so a C++
// definition would make the TU the key function and emit D1, the deleting body
// and a _ZTVN3App8PokeList17PokeListBaseFrameE reference, none of which has a
// scatter region.
extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrameD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
