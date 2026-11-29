// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData::GetDataHeaderWord @
// 0x00335004 (retail span 0x00335004..0x0033500c, 8 bytes).
//
// Slot 8 (+0x20) of the primary vtable returns the word at +8 of the object
// unchanged. The caller decides what the value means; the vtable slot tests
// nothing, so an unparsed container still hands its field back.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData17GetDataHeaderWordEv
//
// Lane: asm. One load and a return, kept asm because GfBinaryMdlData has no
// header in this tree: the word at +8 has no declared member and no proven type,
// so a C++ definition would invent a member name and a return type the evidence
// does not carry.
//
// C++ equivalent:
//   u32 GfBinaryMdlData::GetDataHeaderWord() const { return m_unk08; }   // +0x8, one word
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData17GetDataHeaderWordEv()
{
    ldr r0, [r0, #8]
    bx lr
}
}
