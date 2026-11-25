// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_0 @ 0x004cbf0c
// (retail span 0x004cbf0c..0x004cbf10, 4 bytes).
// Empty slot +0x00 of the ranking view's third base vtable at +0xc8: the body is
// one `bx lr`, so a call through that table does nothing.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView23CallBack_CursorOffThunkEPvS2_jj
//
// Lane: asm. The pin is a non-virtual thunk symbol (`_ZThn200_`), which armcc
// emits only as a vtable entry of a class that really derives from the +0xc8
// sub-object; no C++ definition produces that name (notes/asm_to_cpp.md, "The
// key-function rule is what makes it possible" - the pin, not the source, decides
// the spelling).
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView23CallBack_CursorOffThunkEPvS2_jj()
{
    bx lr
}
}
