#ifndef MOMIJIS_SAVEDATA_LIVEMATCHDATA_H
#define MOMIJIS_SAVEDATA_LIVEMATCHDATA_H

#include <nn/types.h>

// Savedata::LiveMatchData (vtable 0x0064d108), a Savedata::SaveDataInterface.
// the 0x10528-byte live-match payload at +0x4.
//   +0x00 ~LiveMatchData                 0x0045006c  complete destructor, empty
//   +0x04 ~LiveMatchData                 0x00450068  deleting destructor
//   +0x08 GetData                        0x00450000  returns this + 4
//   +0x0c GetDataSize                        0x0044fee4  returns 0x10528
//   +0x10 Reset                        0x0044ffc0  clears the payload
namespace Savedata
{
// The live-match save block that GetData hands to the save interface. Only
// the words Reset writes are named, and their offsets are relative to the
// block (object +0x04): the reset clears the block and then sets the four
// halfword counters, the state byte and the 0xffff id.
struct LiveMatchDataBlock
{
    u16 m_nUnk000;                    // +0x00 counter cleared on reset
    u16 m_nUnk002;                    // +0x02
    u16 m_nUnk004;                    // +0x04
    u16 m_nUnk006;                    // +0x06
    u8 m_reserved008[0xa1];           // +0x08 .. +0xa8
    u8 m_bUnk0a9;                     // +0xa9 state byte
    u16 m_nUnk0aa;                    // +0xaa 0xffff id
    u8 m_reserved0ac[0x10528 - 0xac]; // +0xac .. +0x10527
};

class LiveMatchData
{
public:
    enum
    {
        kPayloadSize = 0x10528
    };

    virtual ~LiveMatchData(); // +0x00 complete, +0x04 deleting
    virtual void* GetData();  // +0x08 payload pointer
    virtual s32 GetDataSize();    // +0x0c payload size
    virtual void Reset();   // +0x10 reset to defaults

    union
    {
        u8 m_payload04[kPayloadSize]; // +0x04 the block as bytes
        LiveMatchDataBlock m_block;   // +0x04 the same block, typed
    };
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_LIVEMATCHDATA_H
