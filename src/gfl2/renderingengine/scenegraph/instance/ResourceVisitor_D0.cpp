// gfl2::renderingengine::scenegraph::instance::ResourceVisitor deleting
// destructor @ 0x0033105c (24-byte retail span, 0x0033105c..0x00331074).
//
// Slot 1 (+0x4) of the ResourceVisitor vtable. The class owns nothing, so the
// body releases only itself: it takes the allocator at +4 and dispatches slot 4
// of the allocator's vtable with itself as the argument.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance15ResourceVisitorD0Ev
//
// Lane: asm. Deleting destructor: the body is the allocator dispatch armcc
// appends to a C++ destructor, and a C++ definition would emit the D0/D1/D2
// group in one section rather than this 24-byte D0 alone.
//
// C++ equivalent:
//   void ResourceVisitor::DeletingDestructor()
//   {
//       m_pAllocator4->vfunc_4(this);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance15ResourceVisitorD0Ev()
{
    ldr r2, [r0, #4]
    ldr r1, [r2]
    ldr r3, [r1, #0x10]
    mov r1, r0
    mov r0, r2
    bx r3
}
}
