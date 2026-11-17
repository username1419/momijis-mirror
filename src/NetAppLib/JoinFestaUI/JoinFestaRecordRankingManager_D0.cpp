// NetAppLib::JoinFestaUI::JoinFestaRecordRankingManager::~JoinFestaRecordRankingManager @ 0x0046893c
// (retail span 0x0046893c..0x00468940, 4 bytes).
// Deleting destructor of the record-ranking manager: the whole body tail-calls the
// global operator delete with the object still in r0.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerD0Ev
//
// Lane: asm. A deleting destructor cannot be written as C++: a
// `~JoinFestaRecordRankingManager()` emits D0/D1/D2 together and wraps the free in
// a call/return pair instead of the single `b _ZdlPv` that fills this 4-byte span,
// and `_ZdlPv` must not be named from C++ (notes/source_style.md §6).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI29JoinFestaRecordRankingManagerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
