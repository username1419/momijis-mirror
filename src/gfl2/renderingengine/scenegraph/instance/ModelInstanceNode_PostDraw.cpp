// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::PostDraw @
// 0x003337cc (retail span 0x003337cc..0x003337f0, 36 bytes).
//
// Post-draw hook. It asks the node predicate func_0032b57c (identity not
// recovered) whether this node is still wanted; when the answer is non-zero the
// hook returns immediately, and otherwise it tail-calls the shared draw body
// func_0032b96c with the same this. The tail call is why the hook never owns a
// return value: the frame is popped before the shared body runs.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode8PostDrawEv
//
// Lane: asm. The rejection branch ends in `pop {r4, pc}` and the other path
// pops {r4, lr} and then `b func_0032b96c`: an early-return plus tail-call
// schedule armcc only produces at -O2 with the predicate inlined into a
// two-exit shape, and the two callees are unnamed image stubs, so the C++ form
// below cannot be shown to reproduce the branch layout. Register allocation for
// the `mov r4, r0` save is retail's.
//
// C++ equivalent:
//   void ModelInstanceNode::PostDraw()
//   {
//       if (func_0032b57c(this) == 0)      // node predicate, identity unmapped
//       {
//           func_0032b96c(this);           // shared draw body
//       }
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNode8PostDrawEv()
{
    IMPORT func_0032b57c
    IMPORT func_0032b96c
    push {r4, lr}
    mov r4, r0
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
