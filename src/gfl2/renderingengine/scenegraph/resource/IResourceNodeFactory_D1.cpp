// gfl2::renderingengine::scenegraph::resource::IResourceNodeFactory::~IResourceNodeFactory (complete) @
// 0x0033832c (4-byte retail span, 0x0033832c..0x00338330).
//
// Slot 0 of the factory interface vtable (group 0x00647c04, vptr 0x00647c0c), the
// complete-object destructor. The interface holds no storage of its own beyond
// the allocator pointer at +0x4, which the resource manager owns, so the slot is
// a bare `bx lr` and the deleting destructor at 0x00338314 hands the block back
// through the allocator's Free slot.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactoryD1Ev
//
// Lane: asm. It is a complete-object destructor. C++ emits D0/D1/D2 as one group
// from a single ~IResourceNodeFactory() body while the image pins D0 and D1
// separately, and the interface's pure slots hold __cxa_pure_virtual, so a
// defined destructor also drags in a vtable the raw data tail already owns.
//
// C++ equivalent:
//   IResourceNodeFactory::~IResourceNodeFactory() {}    // nothing to tear down
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactoryD1Ev()
{
    bx lr
}
}
