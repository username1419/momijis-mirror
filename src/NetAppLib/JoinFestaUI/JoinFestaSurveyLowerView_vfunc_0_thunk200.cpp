// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_0 @ 0x004cbf04
// (retail span 0x004cbf04..0x004cbf08, 4 bytes).
// Empty slot +0x00 of the survey view's third base vtable at +0xc8: the body is
// one `bx lr`, so a call through that table does nothing.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView24CallBack_CursorMoveThunkEPvP9PANE_DATAjj
//
// Lane: asm. The pin is a non-virtual thunk symbol (`_ZThn200_`), which armcc
// emits only as a vtable entry of a class that really derives from the +0xc8
// sub-object; a C++ definition can only spell the plain member name, which the
// image pins elsewhere.
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView24CallBack_CursorMoveThunkEPvP9PANE_DATAjj()
{
    bx lr
}
}
