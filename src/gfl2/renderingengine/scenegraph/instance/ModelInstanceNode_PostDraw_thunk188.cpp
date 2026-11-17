// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::PostDraw, +0xbc
// sub-vtable @ 0x004cb7b0 (40-byte retail span, 0x004cb7b0..0x004cb7d8).
//
// The post-draw hook's entry in the virtual-base table at +0xbc. It adjusts to
// the complete object and then runs the same sequence as the primary copy: it
// asks the node predicate func_0032b57c (identity not recovered) whether this node
// is still wanted and returns when the answer is non-zero, otherwise it tail-calls
// the shared draw body func_0032b96c with the complete object.
//
// Image symbol: _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNode8PostDrawEv
//
// Lane: asm. `_ZThn188_` is a name only the compiler emits, as the +0xbc entry of
// a secondary vtable, so a C++ definition would produce the primary symbol
// (already its own TU, ModelInstanceNode_PostDraw.cpp at 0x003337cc). The body
// also keeps retail's early-return plus tail-call schedule, which is the same
// shape that keeps the primary copy asm.
extern "C"
{
__asm void _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNode8PostDrawEv()
{
    IMPORT func_0032b57c
    IMPORT func_0032b96c
    push {r4, lr}
    sub r4, r0, #188
    mov r0, r4
    bl func_0032b57c
    cmp r0, #0
    bne |out|
    mov r0, r4
    pop {r4, lr}
    b func_0032b96c
|out|
    pop {r4, pc}
}
}
