// gfl2::renderingengine::scenegraph::instance::CullingObjectNode::~CullingObjectNode
// @ 0x00331518 (retail span 0x00331518..0x0033155c, 68 bytes).
//
// Complete-object destructor (primary vtable slot 0): stores the two vptr words,
// releases the culling object at +0xac through its virtual slot 1 and tail-calls
// TransformNode's destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
//
// Lane: asm. Retail's vptr store is the fixed literal 0x00647654 plus the +0x24
// second-vtable word, and C++ would reference a relocatable `_ZTV` instead; one
// C++ destructor definition also emits the D0 half, which the neighbouring span
// already owns.
//
// C++ equivalent:
//   CullingObjectNode::~CullingObjectNode()
//   {
//       if (m_pCullingObject != NULL)      // +0xac
//       {
//           m_pCullingObject->Release(this); // func_0032d488
//           m_pCullingObject = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev()
{
    IMPORT func_0032d488
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    ldr r1, =0x00647654
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0xac]
    add r2, r1, #0x24
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_33154c
    mov r1, r4
    bl func_0032d488
    mov r0, #0
    str r0, [r4, #0xac]
L_33154c
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
