// gfl2::renderingengine::renderer::util::DofRenderPath::~DofRenderPath (deleting) @ 0x0034072c
// (4-byte retail span, 0x0034072c..0x00340730).
// Slot 1 of the DofRenderPath table. The class adds no members to its bases and
// both bases are trivial, so releasing the storage is the whole body; nothing is
// torn down before it.
//
// Image symbol: _ZN4gfl215renderingengine8renderer4util13DofRenderPathD0Ev
//
// C++ equivalent:
//   DofRenderPath::~DofRenderPath() {}
//   operator delete(this);
//
// Lane: embedded asm. A C++ destructor emits the D1/D0 pair, and its D0 branches
// to D1 before freeing; retail has one tail call to the allocation operator
// because the empty destructor body was inlined into it. The 4-byte span has no
// room for a second entry point (notes/asm_to_cpp.md, "Destroyers").
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer4util13DofRenderPathD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
