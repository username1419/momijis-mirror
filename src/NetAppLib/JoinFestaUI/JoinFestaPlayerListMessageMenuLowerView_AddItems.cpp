// NetAppLib::JoinFestaUI::JoinFestaPlayerListMessageMenuLowerView::AddItems
// @ 0x0046f1e0 (164-byte retail span, 0x0046f1e0..0x0046f284).

// Menu slot +0x5c: fills the popup menu window with the view's entries. The menu
// mode word at +0xc4 decides how many entries and which are enabled: mode 2 adds
// two, mode 3 adds three, and every other mode adds none.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView8AddItemsEv
//
// The pin spells the argument list `Ev` while the header declares the slot with
// one parameter, so the definition carries the pinned name with C linkage and
// takes the menu object (r1) itself.
#include <nn/types.h>

#include <NetAppLib/JoinFestaUI/JoinFestaPlayerListMessageMenuLowerView.h>

// The menu window's "add an entry" call (0x002f1610, still a raw stub):
// (menu, entry, enabled, 0, 0).
extern "C" void func_002f1610(void* pMenu, void* pEntry, u32 enabled, u32 arg3, u32 arg4);

extern "C" void _ZN9NetAppLib11JoinFestaUI39JoinFestaPlayerListMessageMenuLowerView8AddItemsEv(void* pThis, void* pMenu)
{
    u8* pView = (u8*)pThis;
    u32 menuMode = *(u32*)(pView + 0xc4);

    if (menuMode == 2)
    {
        func_002f1610(pMenu, pView + 0xe8, 0, 0, 0);
        func_002f1610(pMenu, pView + 0xf8, 1, 0, 0);
        return;
    }

    if (menuMode != 3)
    {
        return;
    }

    func_002f1610(pMenu, pView + 0xe8, 0, 0, 0);
    func_002f1610(pMenu, pView + 0xf8, 0, 0, 0);
    func_002f1610(pMenu, pView + 0x108, 1, 0, 0);
}
