// gfl2::renderingengine::scenegraph::instance::DrawEnvNode complete-object
// destructor (primary vtable slot 0).
//
// C++ equivalent:
//   DrawEnvNode::~DrawEnvNode()
//   {
//     this->vptr = &DrawEnvNode_vtbl;              // literal 0x00647530 = vtable+8
//     *(void**)(this + 8) = this->vptr + 0x24;
//     if (this->pEnv[1] != NULL) this->pEnv[1]->vfunc_1();   // +0x978
//     if (this->pEnv[0] != NULL) this->pEnv[0]->vfunc_1();   // +0x974
//     CullingObjectNode::~CullingObjectNode();
//   }
//
// Retail span 88 bytes, 4 of them the vptr literal.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance11DrawEnvNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x00647530
    add r1, r0, #0x24
    str r0, [r4]
    str r1, [r4, #8]
    ldr r0, [r4, #0x978]
    cmp r0, #0
    beq L_32ee90
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_32ee90
    ldr r0, [r4, #0x974]
    cmp r0, #0
    beq L_32eea8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_32eea8
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeD1Ev
}
}
