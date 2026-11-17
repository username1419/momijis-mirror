// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::
// CallBack_CursorMove @ 0x0046b4a0 (retail span 0x0046b4a0..0x0046b508,
// 104 bytes).
//
// Slot +0x60: resolves the player record for the moved-to row, latches it into
// the selection slot at +0xf8 (+0x0c record, +0x10 valid) and then tells the
// pane group at +0x129/0x60 whether the row's "friend" flag at record +0x2c9 is
// set.
//
// Image symbol:
// _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase19CallBack_CursorMoveEPvPKvjj
//
// The class header models no data members, so the fields are reached through a
// byte view of `this` (offsets in the comment above).
//
// Lane: cpp. The conditional loads and the fused null compares are armcc's
// if-conversion of the two `&&` chains below, which retail also has.
#include <nn/types.h>
#include <NetAppLib/JoinFestaUI/JoinFestaPlayerListSelectLowerViewBase.h>

// getJoinFestaPlayerData @ 0x0046ea84: walks the player table at +0x118.
extern "C" int func_0046ea84(void* pThis, u32 index);
// Sets the +0x60 pane group's friend flag @ 0x0046b508.
extern "C" void func_0046b508(void* pThis, bool isFriend);

void NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::CallBack_CursorMove(void*, const void*, u32,
                                                                                         u32 row)
{
    u8* pSelf = (u8*)this;
    int playerData = func_0046ea84(this, row);

    void* pSelection;
    if (playerData != 0 && (pSelection = *(void**)(pSelf + 0xf8)) != NULL)
    {
        *(int*)((u8*)pSelection + 0x0c) = playerData;
        *(u8*)((u8*)pSelection + 0x10) = 1;
    }

    if (pSelf[0x129] != 0 && playerData != 0)
    {
        func_0046b508(this, *(u8*)((u8*)playerData + 0x2c9) != 0);
    }
    else
    {
        func_0046b508(this, false);
    }
}
