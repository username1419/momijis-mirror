// NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_13 @ 0x00462c04
// (retail span 0x00462c04..0x00462c3c, 56 bytes).
//
// Slot +0x34: runs the shared pane-list update, then refreshes the answer flag
// at +0xe4 from the reply pane list owned by +0xd4 (+0x88 of that object) while
// the flag is still set.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI24JoinFestaSurveyLowerView8vfunc_13Ev
//
// The class header models no base and no data members, so the forwarded slot is
// declared as an image entry point and the fields are reached through a byte
// view of `this`.
//
// Lane: cpp. The conditional load and the fused null compare are armcc's
// if-conversion of the `&&` below, which retail also has.
#include <nn/types.h>
#include <NetAppLib/JoinFestaUI/JoinFestaSurveyLowerView.h>

extern "C" void _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev();

// app::tool::PaneList::MainExScroll @ 0x003098dc.
extern "C" u32 func_003098dc(void* pPaneList);

void NetAppLib::JoinFestaUI::JoinFestaSurveyLowerView::vfunc_13()
{
    _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase8vfunc_13Ev();

    u8* pSelf = (u8*)this;
    void* pOwner;
    if (pSelf[0xe4] != 0 && (pOwner = *(void**)(pSelf + 0xd4)) != NULL)
    {
        void* pPaneList = *(void**)((u8*)pOwner + 0x88);
        if (pPaneList != NULL)
        {
            pSelf[0xe4] = func_003098dc(pPaneList);
        }
    }
}
