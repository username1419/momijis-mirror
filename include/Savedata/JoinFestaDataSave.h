#ifndef MOMIJIS_SAVEDATA_JOIN_FESTA_DATA_SAVE_H
#define MOMIJIS_SAVEDATA_JOIN_FESTA_DATA_SAVE_H

#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <gfl2/system/Date.h>

// Savedata::JoinFestaDataSave (typeinfo 0x00627bc4, vtable 0x0064d250), the Festival Plaza shared data
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x3998 bytes at +0x8.
//
//   +0x00 ~JoinFestaDataSave 0x00455374  Complete destructor: stores the vtable then destroys the 100-element
//   +0x04 ~JoinFestaDataSave 0x00455328  Deleting destructor: same, then `operator delete`.
//   +0x08 GetData      0x0045521c  Returns the payload pointer (this + 8).
//   +0x0c GetDataSize      0x00454010  Returns the payload size (0x3998).
//   +0x10 Reset      0x00454fe8  Initialises the festival data: clears the payload, stamps the tag, seeds
//                                  the ten join records, stores the clock's date parameters and copies the
//                                  three summary strings out of the message archive.
//
// The other members are non-virtual accessors the Festival Plaza views call
// directly; each declaration carries its address.

namespace Savedata
{
class JoinFestaDataSave
{
public:
    enum
    {
        kPayloadSize = 0x3998
    };

    // The shared status byte at payload +0x16 (object +0x1e): six independent
    // flags. Every setter rewrites its own bit and leaves the rest alone, which
    // is the only reason the byte survives a SetTempSaveTheme round trip.
    enum
    {
        FLAG_REJECT_FRIEND = 0x01,        // IsRejectFriend
        FLAG_REJECT_VIP = 0x02,           // IsRejectVip
        FLAG_REJECT_GUEST = 0x04,         // IsRejectGuest
        FLAG_ALWAYS_BATTLE_OK = 0x08,     // Set/IsAlwaysBattleOk
        FLAG_ALWAYS_TRADE_OK = 0x10,      // Set/IsAlwaysTradeOk
        FLAG_ALWAYS_ATTRACTION_OK = 0x20, // Set/IsAlwaysAttractionOk
    };

    // One 0x18-byte join record, offsets from the record itself. Reset
    // clears these four fields of all ten.
    struct Entry
    {
        u8 bUnk00;     // 0x00
        u8 m_unk01[7]; // 0x01
        u32 dwUnk08;   // 0x08
        u32 m_unk0c;   // 0x0c
        u32 dwUnk10;   // 0x10
        u32 dwUnk14;   // 0x14
    };

    // The payload's field layout as the retail accessors pin it. Offsets are
    // from the payload start (object +0x08) and the trailing comment on each
    // named field gives the object offset; every other byte belongs to the
    // save blob and no ported accessor reads it yet.
    struct Payload
    {
        u8 m_unk000[0x16];                           // 0x000
        u8 flags16;                                  // 0x016, object +0x01e, FLAG_* above
        u8 theme17;                                  // 0x017, object +0x01f, GetTheme
        u32 dwRandom18;                              // 0x018, object +0x020
        u8 m_unk01c[0x1e4];                          // 0x01c
        Entry aEntries200[10];                       // 0x200, object +0x208
        gfl2::system::DateParameters aDateParams2f0; // 0x2f0, object +0x2f8
        u8 m_unk310[0x1f8];                          // 0x310
        u32 coin508;                                 // 0x508, object +0x510, GetCoin
        u32 totalCoin50c;                            // 0x50c, object +0x514, GetTotalCoin
        u16 aWideSummary510[21];                     // 0x510, object +0x518
        u16 rank53a;                                 // 0x53a, object +0x542
        u8 m_unk53c[0x2b44];                         // 0x53c
        u8 finishLastP2pPersonalEvent3080;           // 0x3080, object +0x3088
        u8 profileAppTutorialFlag3081;               // 0x3081, object +0x3089
        u8 playerListShowAppTutorialFlag3082;        // 0x3082, object +0x308a
        u8 selectWordAppTutorial3083;                // 0x3083, object +0x308b
        u16 aWideSummary3084[13];                    // 0x3084, object +0x308c
        u16 aWideSummary309e[13];                    // 0x309e, object +0x30a6
        u32 aZero30b8[6];                            // 0x30b8, object +0x30c0
        u8 m_unk30d0[0x8c8];                         // 0x30d0
    };

    virtual ~JoinFestaDataSave();                       // +0x00 complete, +0x04 deleting
    virtual void* GetData();                            // +0x08
    virtual int GetDataSize();                              // +0x0c
    virtual void Reset(gfl2::heap::CtrHeapBase* pHeap); // +0x10

    // ---- the six status-byte flags ----
    void SetAlwaysTradeOk(bool ok);      // 0x004544f8
    void SetAlwaysBattleOk(bool ok);     // 0x004546d0
    void SetAlwaysAttractionOk(bool ok); // 0x00454898
    u32 IsRejectVip() const;             // 0x004c40a0
    u32 IsRejectGuest() const;           // 0x004c40f0
    u32 IsRejectFriend() const;          // 0x004c4180
    u32 IsAlwaysTradeOk() const;         // 0x004c41c4
    u32 IsAlwaysBattleOk() const;        // 0x004c423c
    u32 IsAlwaysAttractionOk() const;    // 0x004c432c

    // ---- the "skip this message next time" bytes the options menu sets ----
    void SetIsSkipMessageStall(bool skip);       // 0x004548ac
    void SetIsSkipMessageAirToy(bool skip);      // 0x004548bc
    void SetIsSkipMessageHorrorHouse(bool skip); // 0x00454e28

    // ---- theme ----
    void SetTempSaveTheme(u8 theme); // 0x00454588
    u8 GetTheme() const;             // 0x004c452c

    // ---- app tutorial flags ----
    void SetSelectWordAppTutorial();               // 0x00454b2c
    void SetProfileAppTutorialFlag();              // 0x00454bf4
    void SetPlayerListShowAppTutorialFlag();       // 0x00454fb4
    bool GetSelectWordAppTutorial() const;         // 0x004c4470
    bool GetProfileAppTutorialFlag() const;        // 0x004c4484
    bool GetPlayerListShowAppTutorialFlag() const; // 0x004c4504
    bool IsFinishLastP2pPersonalEvent() const;     // 0x004c44f0

    // ---- coins and rank ----
    u32 GetCoin() const;            // 0x004c4518
    u32 GetTotalCoin() const;       // 0x004c40e8
    u16 GetRank() const;            // 0x004c4520
    u32 GetFacilitiesLotterySeed(); // 0x00454a00

    u32 m_unk04; // +0x04
    // One buffer, two views: the save interface reads the payload as bytes
    // (GetData hands out the pointer, GetDataSize the size) while this slot and
    // the record helpers write the fields above.
    union
    {
        u8 m_payload08[kPayloadSize];
        Payload payload;
    };

    // Past the serialised block: the four "do not show me this again" bytes the
    // options menu keeps, and the theme a temporary save should use. They are not
    // part of the 0x3998 bytes GetDataSize reports.
    u8 m_unk39a0[0x52];          // +0x39a0
    u8 m_skipMessageAirToy;      // +0x39f2
    u8 m_skipMessageStall;       // +0x39f3
    u8 m_skipMessageHorrorHouse; // +0x39f4
    u8 m_tempSaveTheme;          // +0x39f5
};

typedef char __size_check_JoinFestaDataSaveEntry[(sizeof(JoinFestaDataSave::Entry) == 0x18) ? 1 : -1];
typedef char
    __size_check_JoinFestaDataSavePayload[(sizeof(JoinFestaDataSave::Payload) == JoinFestaDataSave::kPayloadSize) ? 1
                                                                                                                  : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_JOIN_FESTA_DATA_SAVE_H
