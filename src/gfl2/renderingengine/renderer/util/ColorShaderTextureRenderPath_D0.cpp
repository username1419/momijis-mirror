// gfl2::renderingengine::renderer::util::ColorShaderTextureRenderPath::~ColorShaderTextureRenderPath
// @ 0x00342154 (retail span 0x00342154..0x00342158, 4 bytes).
//
// The deleting destructor of the colour+texture render path. The class has
// nothing of its own to tear down, so the slot is a single tail call that
// returns the object to the global operator delete; it runs when a render path
// is dropped through the renderer's path list.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util28ColorShaderTextureRenderPathD0Ev
//
// Lane: asm (notes/asm_to_cpp.md, "What blocks the rest"). A destructor is not
// expressible from C++ here: ~ColorShaderTextureRenderPath() makes armcc emit
// the complete, deleting and base variants as a group, and retail pins the
// deleting variant alone at 0x00342154 and the complete one at 0x00342158.

extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util28ColorShaderTextureRenderPathD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
