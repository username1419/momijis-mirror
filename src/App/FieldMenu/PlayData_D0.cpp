// App::FieldMenu::PlayData::~PlayData @ 0x002ed5d8 (retail span
// 0x002ed5d8..0x002ed5dc, 4 bytes).
// Deleting destructor. The class has no members of its own to release, so the
// whole body collapses to operator delete.
//
// Image symbol: _ZN3App9FieldMenu8PlayDataD0Ev
//
// Lane: asm, deleting destructor. `virtual ~PlayData() {}` makes armcc emit the
// D0/D1/D2 trio, and each of the three is a separately pinned symbol with its
// own scatter region (notes/asm_to_cpp.md, destructors); only D0 is this file's.
extern "C"
{
__asm void _ZN3App9FieldMenu8PlayDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
