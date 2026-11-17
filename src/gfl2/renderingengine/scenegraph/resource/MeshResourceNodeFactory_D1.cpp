// gfl2::renderingengine::scenegraph::resource::MeshResourceNodeFactory::~MeshResourceNodeFactory (complete) @
// 0x00338ff0 (4-byte retail span, 0x00338ff0..0x00338ff4).
//
// Slot 0 of the factory vtable, the complete-object destructor. The factory's
// only storage is the allocator pointer at +0x4, which the resource manager owns,
// so there is nothing to tear down here. The deleting destructor at 0x00338fdc
// hands the block back through that allocator's Free slot (+0x10 of its vtable).
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource23MeshResourceNodeFactoryD1Ev
//
// Lane: asm. It is a complete-object destructor. C++ emits D0/D1/D2 as one group
// from a single ~MeshResourceNodeFactory() body while the image pins D0 and D1
// separately, and a defined destructor also references the class vtable, which
// the raw data tail already owns.
//
// C++ equivalent:
//   MeshResourceNodeFactory::~MeshResourceNodeFactory() {}    // nothing to tear down
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource23MeshResourceNodeFactoryD1Ev()
{
    bx lr
}
}
