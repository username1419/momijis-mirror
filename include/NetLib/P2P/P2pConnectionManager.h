#ifndef MOMIJIS_NETLIB_P2P_P2PCONNECTIONMANAGER_H
#define MOMIJIS_NETLIB_P2P_P2PCONNECTIONMANAGER_H

#include <nn/types.h>

// NetLib::P2P::P2pConnectionManager (RTTI index 1784, typeinfo 0x00626fec), 0x190 bytes.
// Base chain: gfl2::base::Singleton<NetLib::P2P::P2pConnectionManager>, gflnet2::p2p::P2pManagerEventListener, NetLib::P2P::NexRatingClientListener, NetLib::P2P::P2pTimeoutListener
// vtables: 0x0064b408, 0x0064b454, 0x0064b470
// Ghidra struct extent 0x18e, alignment 4.
class LinkList;
class NetGame;
class NexRatingClient;
class NexRatingClientListener;
class P2pConnectionMigrationListener;

namespace NetLib
{
namespace P2P
{
class P2pConnectionManager
{
public:
    // The class carries no virtual destructor: the primary vtable group at
    // 0x0064b408 has {offset_to_top 0, typeinfo 0x00626fec} followed by
    // 0x003e8d9c at slot +0x00, which is the P2pManagerEventListener connect
    // callback pinned as vfunc_0, not a destructor.
    virtual void vfunc_0(void);                  // +0x00 0x003e8d9c _ZN6NetLib3P2P20P2pConnectionManager7vfunc_0Ev
    virtual void vfunc_1(void);                  // +0x04 0x003f1498 _ZN6NetLib3P2P20P2pConnectionManager7vfunc_1Ev
    virtual void vfunc_2(void);                  // +0x08 0x003e877c _ZN6NetLib3P2P20P2pConnectionManager7vfunc_2Ev
    virtual void vfunc_3(void);                  // +0x0c 0x003e8728 _ZN6NetLib3P2P20P2pConnectionManager7vfunc_3EPvS2_
    virtual void vfunc_4(void);                  // +0x10 0x003e8cc0 _ZN6NetLib3P2P20P2pConnectionManager7vfunc_4Ev
    virtual void vfunc_5(void);                  // +0x14 0x003e8dc0 _ZN6NetLib3P2P20P2pConnectionManager7vfunc_5Ev
    virtual void vfunc_6(void);                  // +0x18 0x003e8ec4 _ZN6NetLib3P2P20P2pConnectionManager7vfunc_6Ev
    virtual void vfunc_7(void);                  // +0x1c 0x003e8f10 _ZN6NetLib3P2P20P2pConnectionManager7vfunc_7Ev
    virtual void SetMatchmakingCreateSuccess(void);                  // +0x20 0x003e8d90 _ZN6NetLib3P2P20P2pConnectionManager7SetMatchmakingCreateSuccessEv
    virtual void vfunc_9(void);                  // +0x24 0x003e953c _ZN6NetLib3P2P20P2pConnectionManagerD1Ev
    virtual void vfunc_10(void);                 // +0x28 0x003e952c _ZN6NetLib3P2P20P2pConnectionManagerD0Ev
    virtual void SetName(void);                 // +0x2c 0x003e8e0c _ZN6NetLib3P2P20P2pConnectionManager7SetNameEPi
    virtual void SetNameValid(void);                 // +0x30 0x003e8d84 _ZN6NetLib3P2P20P2pConnectionManager8SetNameValidEv
    virtual void vfunc_13(void);                 // +0x34 0x003e8c4c _ZN6NetLib3P2P20P2pConnectionManager8vfunc_13EPvS2_
    virtual void vfunc_14(void);                 // +0x38 0x003e8d68 _ZN6NetLib3P2P20P2pConnectionManager8vfunc_14Ev
    virtual void vfunc_15(void);                 // +0x3c 0x003e87c8 _ZN6NetLib3P2P20P2pConnectionManager8vfunc_15Ev
    void Initialize(u8);                         // 0x003e7d58
    void IsTimingEnd(s32 param_1);               // 0x003e8044
    void TimingStart(s32 param_1, bool param_2); // 0x003e8074
    void ConnectStart(u8, u64 param_2);          // 0x003e80a8
    void IsNijiConnect(void);                    // 0x003e8474
    void DisconnectStart(bool param_1);          // 0x003e856c
    void ConnectStartWifi(u8, LinkList * param_2); // 0x003e8628
    bool IsConnectSuccess(void);                 // 0x003e8714
    void IsDisconnectSuccess(void);              // 0x003e8a44
    void RegistMigrationListener(P2pConnectionMigrationListener * param_1); // 0x003e8d0c
    void SetLocalP2PMasterBeacon(void * param_1, u32 param_2); // 0x003e8d14
    void UnregistMigrationListener(void);        // 0x003e8d6c
    void IsMatchmakingCreateSuccess(void);       // 0x003e8d78
    void SetupMigrationCallBackEnable(void);     // 0x003e8f78
    void Terminate(void);                        // 0x003e934c
    void GetMyStatus(s32 param_1);               // 0x004bef20
    void GetPokeParty(s32 param_1);              // 0x004bef3c
    void IsWifi(void);                           // 0x004bef68

private:
    // vptr at +0x0
    u8 nexRatingClientListener[0x1];    // NexRatingClientListener
    u8 m_unk5[0x7];                              // 0x5
    void * m_unkc;                               // 0xc
    void * m_unk10;                              // 0x10
    u8 connectResult;    // 0x14
    u8 m_unk15[0x3];                             // 0x15
    s32 * m_unk18;                               // 0x18
    void * m_unk1c;                              // 0x1c
    NetGame * netGame;    // 0x20
    u8 m_unk24[0x2];                             // 0x24
    u8 m_unk26[0x2];                             // 0x26
    NexRatingClient * nexRatingClient;    // 0x28
    u8 m_unk2c[0x24];                            // 0x2c
    u8 m_unk50[0x10];                            // 0x50
    u8 m_timeout60[0x20];                        // 0x60, the P2pTimeout func_003e48f8 resets
    u8 m_unk80[0x8];                             // 0x80
    u8 m_unk88[0x100];                           // 0x88
    u32 m_unk188;                                // 0x188
    u8 m_unk18c[0x2];                            // 0x18c
    u8 m_unk18e[0x2];                            // 0x18e
};

typedef char __size_check_P2pConnectionManager[(sizeof(P2pConnectionManager) == 0x190) ? 1 : -1];
}
}

#endif // MOMIJIS_NETLIB_P2P_P2PCONNECTIONMANAGER_H
