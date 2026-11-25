// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_17 @ 0x004c73c4
// (retail span 0x004c73c4..0x004c73c8, 4 bytes).
//
// Pane-group slot +0x44: the survey screen does not defer its teardown, so the
// slot is a no-op and the body is armcc's interworking pad alone.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView9IsDrawingEv
//
// Lane: asm. An empty C++ override compiles to `bx lr`; retail's 4 bytes are
// `mov r0, r0`, the pad left where an inlined empty check was folded away. No
// source statement emits that instruction.
//
// C++ equivalent:
//   bool vfunc_17() { return false; }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView9IsDrawingEv()
{
    mov r0, r0
}
}
