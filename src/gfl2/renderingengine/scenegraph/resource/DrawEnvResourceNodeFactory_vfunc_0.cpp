// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNodeFactory
// ~DrawEnvResourceNodeFactory @ 0x00339cbc (4-byte retail span, 0x00339cbc..0x00339cc0).
//
// Slot 0 of the factory vtable, the complete-object destructor (D1, which is how
// Ghidra names it). The body is a bare return: the factory holds only its
// allocator word and releases nothing itself, the +0x04 slot being the hand-back
// to that allocator.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26DrawEnvResourceNodeFactoryD1Ev
//
// Lane: asm. A destructor definition would also emit the D0/D2 siblings and the
// class's _ZTV, which retail keeps in the raw data tail and pins at their own
// addresses, so only the 4-byte D1 slot is written out here.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26DrawEnvResourceNodeFactoryD1Ev()
{
    bx lr
}
}
