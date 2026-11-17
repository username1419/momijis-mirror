// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::ModelLinkData::~ModelLinkData
// @ 0x0033222c (72-byte retail span, 0x0033222c..0x00332274).
// Deleting destructor of the link record a ModelInstanceNode keeps beside its
// model: it republishes the vptr, releases the pointer at +0xc through vtable slot
// 0x10 of the owner at +0x4, then hands the record itself to that same slot.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode13ModelLinkDataD0Ev
//
// C++ equivalent: ~ModelLinkData() releasing the +0xc member, then operator
// delete(this) dispatched through the same owner.
//
// Lane: asm. The vptr is the literal 0x006476d0 from the raw data tail where a
// C++ destructor emits a _ZTV reference, and no header declares ModelLinkData, so
// an out-of-line definition would also be the class's key function and emit
// _ZTVN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode13ModelLinkDataE,
// which has no scatter region.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode13ModelLinkDataD0Ev()
{
    push {r4, lr}
    ldr r2, =0x006476d0
    ldr r1, [r0, #12]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq |skip|
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|skip|
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    ltorg
}
}
