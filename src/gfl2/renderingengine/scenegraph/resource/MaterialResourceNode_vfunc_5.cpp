// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode::vfunc_5
// @ 0x004b093c (retail span 0x004b093c..0x004b0944, 8 bytes).
//
// Table slot 5: returns the pointer held at +0x70.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNode11GetNameHashEv
//
// Embedded asm: a two-instruction getter whose symbol is pinned by the class table
// in the raw data tail, and the class has no header in this tree.
//
// C++: void* vfunc_5() const { return m_pUnk70; }  // +0x70
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNode11GetNameHashEv()
{
    ldr r0, [r0, #112]
    bx lr
}
}
