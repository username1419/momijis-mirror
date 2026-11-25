// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNodeFactory
// ~CollisionMeshResourceNodeFactory @ 0x0033bfc4 (retail span 0x0033bfc4..0x0033bfc8, 4 bytes).
//
// Slot 0 of vtable group 0x00647f74 (vptr 0x00647f7c): the factory's
// complete-object destructor, and its whole body is a return. The factory adds
// nothing to IResourceNodeFactory's single allocator pointer, so there is
// nothing to tear down; the resource manager releases the block itself.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource32CollisionMeshResourceNodeFactoryD1Ev
//
// Lane: asm. It is a non-deleting destructor (D1). C++ writes one
// `~CollisionMeshResourceNodeFactory()` body, and armcc emits the D0/D1/D2 trio
// from it; only the 4-byte D1 slot at 0x0033bfc4 has a scatter region, so the
// other two would be code with no address. The deleting form is pinned
// separately at 0x0033bfb0.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource32CollisionMeshResourceNodeFactoryD1Ev()
{
    bx lr
}
}
