// gfl2::renderingengine::scenegraph::resource::CameraResourceNode::GetNameHash @
// 0x004b0914 (retail span 0x004b0914..0x004b091c, 8 bytes).
//
// Slot 5 (+0x14) of the primary vtable returns the word at +0x70 of the node
// unchanged. Nothing is tested, so an unset field is handed back as it stands
// and the caller decides what the pointer means.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource18CameraResourceNode11GetNameHashEv
//
// Lane: asm. One load and a return, but the class has no header in this tree, so
// the word at +0x70 has no declared member and therefore no type to return; a
// C++ definition would have to name a member the tree cannot prove. The slot
// stays a load so the field is not claimed to be anything more than a word.
//
// C++ equivalent:
//   u32 CameraResourceNode::GetNameHash() const { return m_unk70; }   // +0x70, one word
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource18CameraResourceNode11GetNameHashEv()
{
    ldr r0, [r0, #112]
    bx lr
}
}
