// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::vfunc_2
// @ 0x00335550 (retail span 0x00335550..0x00335558, 8 bytes).
//
// Table slot 2: returns the record count at +0xc, the bound vfunc_5 applies to
// its texture index.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData12GetDataCountEv
//
// Embedded asm: two instructions whose symbol is pinned by the class table in
// the raw data tail; the class has no header in this tree, so the slot stays asm.
//
// C++: u32 vfunc_2() const { return mCount; }  // +0xc
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData12GetDataCountEv()
{
    ldr r0, [r0, #12]
    bx lr
}
}
