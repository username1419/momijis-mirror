// gfl2::renderingengine::scenegraph::resource::IResourceNodeFactory deleting destructor
// @ 0x00338314 (retail span 0x00338314..0x0033832c, 24 bytes).
//
// Slot 1 of vtable group 0x00647c04 (vptr 0x00647c0c, typeinfo 0x00625760), the
// interface every resource node factory derives from. It has no storage beyond
// the allocator it points at (+0x4), so destroying one is just handing the block
// back through that allocator's Free slot (+0x10); retail does it as a tail
// call, with no return of its own.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactoryD0Ev
//
// Lane: asm. It is a deleting destructor (D0). C++ emits D0/D1/D2 as a group
// from one `~IResourceNodeFactory()` body, and the image pins them separately
// (D1 at 0x0033832c). The interface's pure slots hold 0x00103e63
// (__cxa_pure_virtual), so the class also cannot be defined from C++ without
// dragging in a vtable the raw data tail already owns.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactoryD0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #0x10]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
