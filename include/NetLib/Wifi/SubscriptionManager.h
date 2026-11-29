#ifndef MOMIJIS_NETLIB_WIFI_SUBSCRIPTIONMANAGER_H
#define MOMIJIS_NETLIB_WIFI_SUBSCRIPTIONMANAGER_H

#include <nn/types.h>

// NetLib::Wifi::SubscriptionManager (RTTI index 1795, typeinfo 0x006270c4), 0x48 bytes.
// Base chain: gfl2::base::Singleton<NetLib::Wifi::SubscriptionManager>, gflnet2::nex::NexMessageClientListener, gflnet2::nex::NexDispatchThreadListener
// vtables: 0x0064b598, 0x0064b5c0
namespace NetLib
{
namespace Wifi
{
class SubscriptionManager
{
public:
    virtual void vfunc_0(void);                  // +0x00 0x003ee460 _ZN6NetLib4Wifi19SubscriptionManager7vfunc_0Ev
    virtual void OnMessage(void);                  // +0x04 0x003ed55c _ZN6NetLib4Wifi19SubscriptionManager9OnMessageEPNS1_7MessageE
    virtual void vfunc_2(void);                  // +0x08 0x00412430 _ZN6NetLib4Wifi19SubscriptionManager7vfunc_2Ev
    // Retail reads r2 (the error code) here although the pin spells the slot as
    // taking no arguments (notes/asm_to_cpp.md, "Arity pinned as Ev"). The slot
    // stays asm, so the pin is unchanged and no repin is recorded.
    virtual void ReportErrorCode(u32 nUnk, u32 errorCode); // +0x0c 0x003eddf4
    virtual void vfunc_4(void);                  // +0x10 0x003efdac _ZN6NetLib4Wifi19SubscriptionManagerD1Ev
    virtual void vfunc_5(void);                  // +0x14 0x003efd58 _ZN6NetLib4Wifi19SubscriptionManagerD0Ev
    virtual void ProcessNotifications(void);                  // +0x18 0x003ee448 _ZN6NetLib4Wifi19SubscriptionManager20ProcessNotificationsEv
    void CanOpenAttraction(void);                // 0x004bf004
    void GetOpenAttractionPreviousWaitTime(void); // 0x004bf024

private:
    // vptr at +0x0
    u8 m_unk4[0x14];                             // 0x4
    void* m_pFriendIdList18;                     // 0x18, the changed-friend-id list ProcessNotifications frees
    u8 m_unk1c[0x28];                            // 0x1c
    s32 m_unk44;                                 // 0x44
};

typedef char __size_check_SubscriptionManager[(sizeof(SubscriptionManager) == 0x48) ? 1 : -1];
}
}

#endif // MOMIJIS_NETLIB_WIFI_SUBSCRIPTIONMANAGER_H
