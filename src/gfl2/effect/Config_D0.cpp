// gfl2::Effect::Config::~Config @ 0x00366714 (retail span 0x00366714..
// 0x00366718, 4 bytes).
// Deleting destructor of a config block that owns nothing: the complete-object
// variant is empty, so this one only forwards the object to operator delete.
//
// Image symbol: _ZN4gfl26Effect6ConfigD0Ev
//
// Lane: asm. The four bytes are a bare tail call; one C++ `~Config()` would also
// emit the D1/D2 variants, which have no scatter region of their own
// (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN4gfl26Effect6ConfigD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
