// gfl2::gfx::RasterizerStateObject::~RasterizerStateObject @ 0x0034fcf0 (retail
// span 0x0034fcf0..0x0034fcf4, 4 bytes).
// Non-deleting destructor of the rasterizer state: the class owns no block and
// holds no vptr of its own, so the entry only returns. Its sibling D0 is the
// 24-byte release at 0x0034fdd4.
//
// Image symbol: _ZN4gfl23gfx21RasterizerStateObjectD1Ev
//
// Lane: asm. A 4-byte D1 entry: ~RasterizerStateObject() would emit the D0/D1/D2
// group, and retail pins D1 and D0 as separate symbols, so no C++ definition
// produces this single entry.

extern "C"
{
__asm void _ZN4gfl23gfx21RasterizerStateObjectD1Ev()
{
    bx lr
}
}
