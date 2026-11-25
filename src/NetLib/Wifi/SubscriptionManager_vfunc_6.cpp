// NetLib::Wifi::SubscriptionManager::vfunc_6 @ 0x003ee448 (retail span 0x003ee448..0x003ee460, 24 bytes).
// Notification poll: it runs the NEX message pump on this manager and then
// releases the changed-friend-id list hung off +0x18.
//
// Image symbol: _ZN6NetLib4Wifi19SubscriptionManager20ProcessNotificationsEv
//
// Lane: asm. The C++ spelling of the body
// (`func_003ed2a8(this); func_005a7cdc(m_pFriendIdList18);`) reaches the same
// instructions up to +0x8, but armcc tail-calls the trailing void call
// (`pop {r4, lr}; b func_005a7cdc`) where retail calls it and returns
// (`bl func_005a7cdc; pop {r4, pc}`). Retyping the callee to return `s32` does
// not change that decision; first difference at +0x8.
#include <NetLib/Wifi/SubscriptionManager.h>

extern "C"
{
__asm void _ZN6NetLib4Wifi19SubscriptionManager20ProcessNotificationsEv()
{
    IMPORT func_003ed2a8
    IMPORT func_005a7cdc
    push    {r4, lr}
    mov     r4, r0
    bl      func_003ed2a8
    ldr     r0, [r4, #24]
    bl      func_005a7cdc
    pop     {r4, pc}
}
}
