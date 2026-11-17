// gfl2::renderingengine::scenegraph::instance::DrawableNode @ 0x00331514
// (4-byte retail span, 0x00331514..0x00331518).
// Complete-object destructor that destroys nothing: its whole span is the
// interworking pad word `mov r0, r0` (0xe1a00000), and retail let control fall
// through into CullingObjectNode::~CullingObjectNode at 0x00331518 instead of
// returning here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance12DrawableNodeD1Ev
//
// Lane: asm. The span holds no branch and no `bx lr` because the destructor
// continues in the next function's TU, so this is an un-split body rather than a
// routine of its own; any C++ definition would emit `bx lr` and a _ZTV
// reference in place of the pad. Deleting variant 0x0032f848, +8 thunk
// 0x004cfdc8.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance12DrawableNodeD1Ev()
{
    mov r0, r0
}
}
