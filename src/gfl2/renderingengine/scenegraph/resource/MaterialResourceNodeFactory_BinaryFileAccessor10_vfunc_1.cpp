// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory::
// BinaryFileAccessor10::vfunc_1 @ 0x0033b438 (retail span 0x0033b438..0x0033b43c,
// 4 bytes).
//
// Deleting form of the accessor's table slot 1: the object holds no state, so
// the whole body is the release of this through operator delete.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor107vfunc_1Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail call on a class the
// material factory keeps in its own table, for which this tree has no header.
//
// C++: virtual ~BinaryFileAccessor10() { }  // the deleting slot, no members
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor107vfunc_1Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
