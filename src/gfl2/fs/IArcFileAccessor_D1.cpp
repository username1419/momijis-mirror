// gfl2::fs::IArcFileAccessor::~IArcFileAccessor @ 0x0034968c (retail span
// 0x0034968c..0x00349690, 4 bytes).
// Complete-object destructor of the archive accessor interface. The interface
// holds no state, so the body is a bare return.
//
// Image symbol: _ZN4gfl22fs16IArcFileAccessorD1Ev
//
// Lane: asm. A destructor cannot be C++ here: one `~IArcFileAccessor()` body
// emits both the complete and the deleting variant, and only D1 is pinned
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl22fs16IArcFileAccessorD1Ev()
{
    bx lr
}
}
