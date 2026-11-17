// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNodeFactory
// complete-object destructor @ 0x00339360 (4-byte retail span,
// 0x00339360..0x00339364).
//
// Slot 0 of the factory vtable. The body is a bare return with no vptr store and
// no member teardown: the class adds no virtuals to IResourceNodeFactory and
// the factory releases nothing of its own, the +0x04 slot being the hand-back to
// its allocator.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactoryD1Ev
//
// Lane: asm. A destructor cannot be split: `~GfMdlResourceNodeFactory(){}` emits
// both D0 and D1 from one definition, and the D0 half has no scatter region of
// its own. The pin also names D1 alone, so the C++ spelling would break it.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactoryD1Ev()
{
    bx lr
}
}
