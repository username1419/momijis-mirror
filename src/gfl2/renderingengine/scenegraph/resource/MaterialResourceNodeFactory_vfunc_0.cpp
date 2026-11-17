// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory slot 0
// @ 0x0033b778 (4-byte retail span, 0x0033b778..0x0033b77c).
//
// Slot 0 of the factory vtable, the complete-object destructor. The body is a
// bare return: the factory holds only its allocator word and releases nothing
// itself, the +0x04 slot being the hand-back to that allocator.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory7vfunc_0Ev
//
// Lane: asm. Ghidra named slot 0 `vfunc_0`, but it is the class's destructor, so
// the C++ spelling is `~MaterialResourceNodeFactory()`, which mangles D0/D1 and
// never this symbol. Declaring a separate virtual vfunc_0 ahead of the real
// destructor would also put it in the wrong vtable slot.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory7vfunc_0Ev()
{
    bx lr
}
}
