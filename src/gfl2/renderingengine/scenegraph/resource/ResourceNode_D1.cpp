// gfl2::renderingengine::scenegraph::resource::ResourceNode (complete-object
// destructor) @ 0x00334a90 (retail span 0x00334a90..0x00334afc, 108 bytes).
// Rewrites the primary vptr and the NodeTrait vptr at +0x08, releases the
// attached node at +0x20 through its owner, and tail-calls DagNode's destructor.
// It runs whenever a resource node is dropped.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
//
// Lane: asm. Two fixed-literal vptr stores (0x00647874 and +0x20) replace the
// `_ZTV` relocations a C++ destructor emits, the D1 cannot be split from its D0
// twin, and the +0x28 guarded block survives only as four zeroed argument
// registers plus the `mov r0, r0` barrier of the call retail folded away. No
// source statement emits that barrier.
//
// C++ shape:
//   store both vptrs; if (pUnk28) { } ; if (pUnk20) { pUnk20->vfunc_3(this); }
//   ~DagNode();
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    push {r4, lr}
    ldr r2, [r0, #40]
    mov r4, r0
    ldr r0, [pc, #84]
    cmp r2, #0
    add r1, r0, #32
    str r0, [r4]
    str r1, [r4, #8]
    beq L_00334ac8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00334ac8
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_00334ae4
    ldr r1, [r0]
    ldr r2, [r1, #12]
    mov r1, r4
    blx r2
L_00334ae4
    mov r0, #0
    str r0, [r4, #32]
    mov r0, r4
    pop {r4, lr}
    b _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    DCD 0x00647874
}
}
