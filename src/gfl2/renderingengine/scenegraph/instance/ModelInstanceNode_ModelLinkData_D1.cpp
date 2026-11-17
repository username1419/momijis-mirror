// ModelInstanceNode::ModelLinkData complete-object destructor.
//
// C++ equivalent:
//   ModelInstanceNode::ModelLinkData::~ModelLinkData() { if (m_pOwner) m_pOwner->Release(); }
//
// Retail span 0x00332274 (56 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode13ModelLinkDataD1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #12]
    mov r4, r0
    ldr r0, =0x006476d0
    cmp r1, #0
    str r0, [r4]
    beq |skip|
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
|skip|
    mov r0, r4
    pop {r4, pc}
    ltorg
}
}
