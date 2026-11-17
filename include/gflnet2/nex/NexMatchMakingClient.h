#ifndef MOMIJIS_GFLNET2_NEX_NEXMATCHMAKINGCLIENT_H
#define MOMIJIS_GFLNET2_NEX_NEXMATCHMAKINGCLIENT_H

#include <nn/types.h>

// gflnet2::nex::NexMatchMakingClient (RTTI index 1868, typeinfo 0x00627450), 0x5c bytes.
// Base chain: gfl2::base::Singleton<gflnet2::nex::NexMatchMakingClient>
// vtables: 0x0064bdd8
class NexCommunityListener;
class NgsFacade;
class ResultRange;
class RootObject;
class String;

namespace gflnet2
{
namespace nex
{
class NexMatchMakingClient
{
public:
    virtual ~NexMatchMakingClient();             // +0x00 0x00411ff0 _ZN7gflnet23nex20NexMatchMakingClientD1Ev
    NexMatchMakingClient();                      // 0x00411f04
    void Initialize(NgsFacade * param_1);        // 0x0040ef34
    void JoinCommunity(u8, String * param_2, String * param_3); // 0x0040f31c
    void LeaveCommunity(u8);                     // 0x0040f8d8
    void CancelConnecting(void);                 // 0x0040fa04
    void SetCommunityListener(NexCommunityListener * param_1); // 0x00410278
    void FindOfficialCommunity(u8, ResultRange * param_2); // 0x0041052c
    void FindCommunityByParticipant(u8, ResultRange * param_2); // 0x004111c4
    void Finalize(void);                         // 0x00411a04
    void IsConnecting(void);                     // 0x004bf860

private:
    // vptr at +0x0
    u8 m_unk4[0x1];                              // 0x4
    u8 m_unk5[0x7];                              // 0x5
    u32 m_unkc;                                  // 0xc
    u8 m_unk10[0xc];                             // 0x10
    NexCommunityListener * m_unk1c;              // 0x1c
    u8 m_unk20[0x4];                             // 0x20
    NgsFacade * m_unk24;                         // 0x24
    RootObject * m_unk28;                        // 0x28
    s32 * m_unk2c;                               // 0x2c
    RootObject * m_unk30;                        // 0x30
    RootObject * m_unk34;                        // 0x34
    RootObject * m_unk38;                        // 0x38
    s32 * m_unk3c;                               // 0x3c
    s32 * m_unk40;                               // 0x40
    u32 * m_unk44;                               // 0x44
    RootObject * m_unk48;                        // 0x48
    u8 m_unk4c[0x4];                             // 0x4c
    s32 * m_unk50;                               // 0x50
    u8 m_unk54[0x4];                             // 0x54
    s32 * m_unk58;                               // 0x58
};

typedef char __size_check_NexMatchMakingClient[(sizeof(NexMatchMakingClient) == 0x5c) ? 1 : -1];
}
}

#endif // MOMIJIS_GFLNET2_NEX_NEXMATCHMAKINGCLIENT_H
