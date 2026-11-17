// gfl2::renderingengine::scenegraph::instance::CullingObjectNode::SetWorldTransformDirty
// @ 0x003311f8 (retail span 0x003311f8..0x00331220, 40 bytes).
//
// Marks the culling object as moved: it sets bit 1 of the flag word at +0x78 when the
// node already carries the dirty bits 4 or 5 or when the caller asks for it, and clears
// bit 1 otherwise, then falls through into SetMoved at 0x00331220 so the parent chain is
// refreshed in the same call.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode22SetWorldTransformDirtyEib
//
// Lane: asm. The trailing `mov r0, r0` is the barrier armlink left where the tail branch
// to SetMoved (0x00331220, the next function) was relaxed, so there is no return to
// write; the class stem CullingObjectNode is also named by batch_33, so its header cannot
// be extended here either.
//
// C++ equivalent:
//   void CullingObjectNode::SetWorldTransformDirty(bool dirty)
//   {
//       if ((dwUnk78 & 0x10) != 0 || (dwUnk78 & 0x20) != 0 || dirty)
//           dwUnk78 |= 2;
//       else
//           dwUnk78 &= ~2;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance17CullingObjectNode22SetWorldTransformDirtyEib()
{
    ldr r2, [r0, #0x78]
    tst r2, #0x10
    tsteq r2, #0x20
    bne L_331214
    cmp r1, #0
    biceq r2, r2, #2
    beq L_331218
L_331214
    orr r2, r2, #2
L_331218
    str r2, [r0, #0x78]
    mov r0, r0
}
}
