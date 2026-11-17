// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData (deleting
// destructor) @ 0x0033543c (retail span 0x0033543c..0x0033544c, 16 bytes).
// Rewrites the vptr and hands the shader container to `operator delete`; it runs
// when the resource manager drops a parsed shader blob.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD0Ev
//
// Lane: asm. The vptr store is a fixed literal (0x0064792c, the class' vtable
// group +8) with no relocation, while C++ stores `_ZTVGfBinaryShdData + 8`; and
// the D0 body only exists as one half of the D0/D1 pair a single C++ destructor
// definition emits. The class also has no header.
//
// C++ equivalent:
//   void GfBinaryShdData::~GfBinaryShdData() { operator delete(this); }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x0064792c
}
}
