// gfl2::Effect::EffectRenderPath::~EffectRenderPath @ 0x0036670c (4-byte retail
// span, 0x0036670c..0x00366710).
// Deleting destructor of the effect render path. The class has nothing to
// release, so the deleting variant is the operator delete tail call alone; it
// runs when the effect pipeline drops the path it built.
//
// Image symbol: _ZN4gfl26Effect16EffectRenderPathD0Ev
//
// Embedded asm: destructor slot. The body is a `b _ZdlPv` tail call with no
// vptr store, and the C++ definition would also emit the D1 and D2 variants,
// which have no scatter region here (notes/asm_to_cpp.md).
extern "C"
{
// C++ shape: EffectRenderPath::~EffectRenderPath() {}  - the deleting variant
// only frees the object.
__asm void _ZN4gfl26Effect16EffectRenderPathD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
