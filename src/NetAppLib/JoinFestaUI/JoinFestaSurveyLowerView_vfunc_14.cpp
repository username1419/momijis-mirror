// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_14 @ 0x0046b688
// (4-byte retail span, 0x0046b688..0x0046b68c).
// Slot +0x38: the survey screen's pane submit step. The body is only an
// interworking pad placed directly in front of
// JoinFestaPlayerListLowerViewBase::vfunc_14 at 0x0046b68c, so the slot is an
// alias that falls through into the base implementation.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView8vfunc_14Ev
//
// Lane: asm. The body is `mov r0, r0`; a C++ override either emits a frame plus
// the base call or, when empty, `bx lr`, so neither the pad nor the fall-through
// is reachable from source.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView8vfunc_14Ev()
{
    mov r0, r0
}
}
