// gfl2::renderingengine::scenegraph::instance::LightNode -- slot 0 of the this+8 sub-vtable (non-virtual thunk).
//
// C++: this = (char *)this - 8; this->mNodeName.~NodeName();
//      CullingObjectNode::~CullingObjectNode(this);
//
// Retail span 0x004d00fc..0x004d0114 (24 bytes).
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance9LightNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    add r0, r0, #172
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #180
    b _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
}
}
