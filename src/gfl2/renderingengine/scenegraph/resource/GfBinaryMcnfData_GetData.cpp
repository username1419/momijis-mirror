// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData::GetData @
// 0x00336270 (retail span 0x00336270..0x00336278, 8 bytes).
//
// Slot 3 (+0xc) of the primary vtable returns the word at +4 of the object, the
// pointer to the data this file's container was built from, unchanged. Nothing
// is tested, so a container that failed to parse hands back whatever the field
// still holds. The single-word container has exactly one entry, so the slot keeps
// the base class's GetData(u32) shape although it ignores the index it is passed.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData7GetDataEj
//
// Lane: asm. One load and a return: the class has no header in this tree, so the
// field at +4 has no declared member and no proven type to return, and a C++
// definition would have to invent both. The load stays so nobody reads a meaning
// into the word.
//
// C++ equivalent:
//   u32 GfBinaryMcnfData::GetData(u32) const { return m_unk04; }   // +0x4, one word
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData7GetDataEj()
{
    ldr r0, [r0, #4]
    bx lr
}
}
