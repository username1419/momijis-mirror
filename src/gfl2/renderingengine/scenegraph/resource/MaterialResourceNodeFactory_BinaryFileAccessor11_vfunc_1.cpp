// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory::BinaryFileAccessor11::vfunc_1
// @ 0x0033b6bc (retail span 0x0033b6bc..0x0033b6c0, 4 bytes).
//
// Slot 1 of the accessor's vtable (vptr 0x00647ec4, typeinfo 0x00625870): its
// deleting destructor. The accessor has no members and no bases to tear down, so
// the whole slot is a tail call into operator delete with the incoming this.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor117vfunc_1Ev
//
// Lane: asm. It is a deleting destructor (D0) written the way armcc writes one
// for a class with an empty destructor: nothing but the tail call. C++ spells it
// `~BinaryFileAccessor11() {}`, which emits the D0/D1/D2 trio from that one body
// and only this 4-byte D0 slot has a scatter region (the complete form is pinned
// at 0x0033b6c0). `_ZdlPv` may not be named in C++ (notes/source_style.md §6),
// so the tail call can only be spelled as assembly.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor117vfunc_1Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
