// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::CallBack_ItemChangeThunk @ 0x004cc088
// (4-byte retail span, 0x004cc088..0x004cc08c).
//
// Empty slot: entry 3 of the +0xcc sub-object's vtable has nothing to do, so the
// thunk body is the single interworking return word.
//
// Image symbol: _ZThn204_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView24CallBack_ItemChangeThunkEPvS2_jj
//
// C++ equivalent: void JoinFestaRankingLowerView::CallBack_ItemChangeThunk() {}
//
// Lane: non-virtual thunk. The pin is armcc's own `_ZThn204_` spelling for the
// sub-object at +0xcc, which only a compiler-placed thunk produces, and that
// thunk always emits the `sub r0,r0,#204` rewind plus a branch to the target
// body; retail has `bx lr` alone, with neither.
extern "C"
{
__asm void _ZThn204_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView24CallBack_ItemChangeThunkEPvS2_jj()
{
    bx lr
}
}
