// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData vfunc_2 @ 0x00335078 (retail span
// 0x00335078..0x00335080, 8 bytes).
// Vtable slot 2: returns the word at +0xc.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData12GetDataCountEv
//
// Embedded asm: a field load and return whose address the vtable pins, so the body cannot be left
// to the compiler as an inline.
//
// C++ shape: returns the count word at +0xc.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData12GetDataCountEv()
{
    ldr r0, [r0, #12]
    bx lr
}
}
