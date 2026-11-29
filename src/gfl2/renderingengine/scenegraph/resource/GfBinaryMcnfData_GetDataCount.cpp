// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData GetDataCount @ 0x00336278 (retail span
// 0x00336278..0x00336280, 8 bytes).
// Vtable slot 2: reports the constant 1 for every instance; `this` is unused.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData12GetDataCountEv
//
// Embedded asm: a two-instruction constant return whose address the vtable pins, so the body cannot
// be left to the compiler as an inline.
//
// C++: u32 GfBinaryMcnfData::GetDataCount() const { return 1; }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData12GetDataCountEv()
{
    mov r0, #1
    bx lr
}
}
