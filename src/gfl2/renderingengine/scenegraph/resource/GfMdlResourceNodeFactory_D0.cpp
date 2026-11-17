// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNodeFactory::~GfMdlResourceNodeFactory
// (deleting variant) @ 0x0033934c (retail span 0x0033934c..0x00339360, 20 bytes).
//
// Deleting destructor at vtable slot 1. The factory owns no block of its own, so the
// body goes straight to the release: it hands `this` to the object at +4 and
// tail-branches to that object's vtable slot 4 (vptr+0x10), the matching deallocate.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactoryD0Ev
//
// Lane: asm. Destructor, and the body stores no vptr at all: it is an argument shuffle
// plus a tail branch through a member's vtable (`ldr r2, [r0]` / `ldr r2, [r2, #0x10]` /
// `bx r2`) with no frame, which a destructor definition cannot produce. No header
// declares GfMdlResourceNodeFactory.
//
// C++ equivalent:
//   GfMdlResourceNodeFactory::~GfMdlResourceNodeFactory()   // deleting variant
//   {
//       this->m_unk4->vfunc_4(this);   // +4 is an object with a vtable; slot 4 frees the factory
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24GfMdlResourceNodeFactoryD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    bx r2
}
}
