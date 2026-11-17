// gfl2::util::FixedSizeContainerBase<
// gfl2::renderingengine::scenegraph::instance::CullingObjectNode *>::
// ~FixedSizeContainerBase (deleting) @ 0x005a33c4
// (retail span 0x005a33c4..0x005a33c8, 4 bytes)
// The container keeps no storage of its own, so destroying this instantiation
// only frees it; it runs when the culling-object list is released.
//
// Image symbol:
// _ZN4gfl24util22FixedSizeContainerBaseIPNS_15renderingengine10scenegraph8instance17CullingObjectNodeEED0Ev
//
// Lane: deleting destructor. A C++ ~FixedSizeContainerBase() emits the D0/D1/D2
// trio as one group, and retail pins the deleting variant of this template
// instantiation on its own (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl24util22FixedSizeContainerBaseIPNS_15renderingengine10scenegraph8instance17CullingObjectNodeEED0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
