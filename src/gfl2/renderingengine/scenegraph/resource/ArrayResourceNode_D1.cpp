// gfl2::renderingengine::scenegraph::resource::ArrayResourceNode::~ArrayResourceNode
// @ 0x00336db8 (retail span 0x00336db8..0x00336df8, 64 bytes).
//
// Complete-object destructor (primary vtable slot 0): it stores the primary and
// the +8 vptr words, deletes the array at +0x34 and tail-calls ResourceNode's
// destructor.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeD1Ev
//
// Lane: asm. The two vptr literals (0x00647a14 and its +0x20 second-vtable word)
// have no relocatable `_ZTV`, one C++ definition would also emit the D0 half, and
// retail keeps its store order (both vptrs, then the array test) around the
// `operator delete[]` call.
//
// C++ equivalent:
//   ArrayResourceNode::~ArrayResourceNode()
//   {
//       delete[] m_pUnk34;   // +0x34
//       m_pUnk34 = NULL;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource17ArrayResourceNodeD1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    ldr r1, [pc, #52]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    add r2, r1, #32
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #8]
    beq L_00336de8
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #52]
L_00336de8
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    DCD 0x00647a14
}
}
