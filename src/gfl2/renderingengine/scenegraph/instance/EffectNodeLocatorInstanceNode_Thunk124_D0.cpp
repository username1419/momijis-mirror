// gfl2::renderingengine::scenegraph::instance::EffectNodeLocatorInstanceNode -- slot 1 of the this+0x7c sub-vtable (non-virtual thunk).
//
// C++: this = (char *)this - 0x7c; LocatorInstanceNode::~LocatorInstanceNode(this);
//      then the delete dispatch of the deleting destructor.
//
// Retail span 0x004c9218..0x004c923c (36 bytes).
extern "C"
{
__asm void _ZThn124_N4gfl215renderingengine10scenegraph8instance29EffectNodeLocatorInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    sub r0, r0, #124
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
