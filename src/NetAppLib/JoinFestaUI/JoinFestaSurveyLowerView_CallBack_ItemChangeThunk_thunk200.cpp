// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::CallBack_ItemChangeThunk @ 0x004cbf08
// (4-byte retail span, 0x004cbf08..0x004cbf0c).
//
// Empty slot: entry 3 of the +0xc8 sub-object's vtable has nothing to do, so the
// thunk body is the single interworking return word.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView24CallBack_ItemChangeThunkEPvP9PANE_DATAjj
//
// C++ equivalent: void JoinFestaSurveyLowerView::CallBack_ItemChangeThunk() {}
//
// Lane: non-virtual thunk. The pin is armcc's own `_ZThn200_` spelling for the
// sub-object at +0xc8, which only a compiler-placed thunk produces, and that
// thunk always emits the `sub r0,r0,#200` rewind plus a branch to the target
// body; retail has `bx lr` alone, with neither.
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView24CallBack_ItemChangeThunkEPvP9PANE_DATAjj()
{
    bx lr
}
}
