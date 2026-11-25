// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory slot 0
// @ 0x0033b778 (4-byte retail span, 0x0033b778..0x0033b77c).
//
// Slot 0 of the factory vtable, the complete-object destructor. The body is a
// bare return: the factory holds only its allocator word and releases nothing
// itself, the +0x04 slot being the hand-back to that allocator.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactoryD1Ev
//
// Lane: asm. The slot is the class's complete-object destructor, so the C++ spelling
// is `~MaterialResourceNodeFactory()`; the pinned D1 spelling is exactly what the
// probe emits for it. Declaring a separate virtual vfunc_0 ahead of the real
// destructor would also put it in the wrong vtable slot.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactoryD1Ev()
{
    bx lr
}
}
