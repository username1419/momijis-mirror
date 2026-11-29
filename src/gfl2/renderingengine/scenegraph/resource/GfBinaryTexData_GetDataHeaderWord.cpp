// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::GetDataHeaderWord @ 0x003354dc
// (retail span 0x003354dc..0x003354e4, 8 bytes).
//
// Vtable slot 8 returns the constant 0. Every sibling node class carries the same
// slot, so it is the class's fixed answer to whatever the slot asks, not a field read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData17GetDataHeaderWordEv
//
// Lane: asm. The slot returns a value in r0, so the declaration cannot be the `void`
// the tree's other vfunc stubs assume (that body is 4 bytes, `bx lr`, against retail's
// 8), and no header declares GfBinaryTexData to carry the returning signature.
//
// C++ equivalent:
//   u32 GfBinaryTexData::GetDataHeaderWord()
//   {
//       return 0;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData17GetDataHeaderWordEv()
{
    mov r0, #0
    bx lr
}
}
