// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::IsDrawing @ 0x004c73a0
// (retail span 0x004c73a0..0x004c73a4, 4 bytes).
//
// Slot +0x44 forwards straight to JoinFestaPlayerListLowerViewBase::IsDrawing,
// the shared "is drawing" answer.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView8IsDrawingEv
//
// The class header models no base, so the forwarded slot is declared as an image
// entry point taking the same `this`.
//
// Lane: cpp. The forwarded call is the only statement, so armcc emits the single
// tail branch retail has.
#include <NetAppLib/JoinFestaUI/JoinFestaRankingLowerView.h>

extern "C" void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase9IsDrawingEv();

void NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::IsDrawing()
{
    _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase9IsDrawingEv();
}
