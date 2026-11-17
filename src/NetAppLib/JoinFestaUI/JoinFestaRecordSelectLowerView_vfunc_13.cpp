// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_13 @ 0x0046a8d4
// (retail span 0x0046a8d4..0x0046a8d8, 4 bytes).
//
// Slot +0x34 forwards straight to JoinFestaPlayerListLowerViewBase::vfunc_13,
// the shared UIView update and menu-cursor pass.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView8vfunc_13Ev
//
// The class header models no base, so the forwarded slot is declared as an image
// entry point taking the same `this`.
//
// Lane: cpp. The forwarded call is the only statement, so armcc emits the single
// tail branch retail has.
#include <NetAppLib/JoinFestaUI/JoinFestaRecordSelectLowerView.h>

extern "C" void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev();

void NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_13()
{
    _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev();
}
