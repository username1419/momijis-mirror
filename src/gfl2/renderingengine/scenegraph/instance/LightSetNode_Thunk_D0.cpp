// gfl2::renderingengine::scenegraph::instance::LightSetNode::~LightSetNode
// @ 0x004cfdfc (52-byte retail span, 0x004cfdfc..0x004cfe30; the pool word is the
// 0x006475dc vptr literal).
//
// The deleting-destructor copy that LightSetNode's +8 secondary vtable holds. It
// adjusts to the complete object, reinstates the primary vptr 0x006475dc and the
// +0x20 secondary vptr (that address +0x20), runs TransformNode's
// complete-object destructor, then frees the object through the heap pointer it
// returns (that heap's virtual slot 0x10).
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance12LightSetNodeD0Ev
//
// Lane: asm. Three constructs are out of reach: `_ZThn8_` is a compiler-emitted
// secondary-vtable entry name, the body stores fixed vptr literals where C++
// writes _ZTV<LightSetNode> (raw data tail), and it is a destructor, which C++
// emits as a group of three variants in one section.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12LightSetNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x006475dc
    push {r4, lr}
    add r2, r1, #0x20
    str r2, [r0], #-8
    str r1, [r0]
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
