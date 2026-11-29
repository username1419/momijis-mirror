#ifndef MOMIJIS_SAVEDATA_Q_R_READER_SAVE_DATA_H
#define MOMIJIS_SAVEDATA_Q_R_READER_SAVE_DATA_H

#include <nn/types.h>

// Savedata::QRReaderSaveData (typeinfo 0x00627bac, vtable 0x0064d218), the QR-reader island scan state
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x1c8 bytes at +0x8, laid out by QRReaderSaveDataPayload.
//
//   +0x00 ~QRReaderSaveData 0x00453f50  Complete destructor: empty (`bx lr`).
//   +0x04 ~QRReaderSaveData 0x00453f4c  Deleting destructor: tail call to `operator delete` only.
//   +0x08 GetPayload      0x00453ea4  Returns the payload pointer (this + 8).
//   +0x0c GetPayloadSize      0x00453858  Returns the payload size (0x1c8).
//   +0x10 Reset      0x00453e24  Clears the 0x1c8-byte payload and seeds the QR counters.

namespace Savedata
{
// The 0x1c8-byte payload at +0x08, field for field the image's
// /Savedata/QRReaderSaveData structure. The scan counters Reset seeds keep
// the image's `m_unk` names: nothing names the two 3600-second words.
struct QRReaderSaveDataPayload
{
    u8 m_unk00;                   // +0x08
    u8 fieldScanStatus;           // +0x09
    u8 batteryPercent;            // +0x0a, Reset seeds 100
    u8 scanChargePower;           // +0x0b
    u16 m_unk0c;                  // +0x0c, Reset seeds 3600
    u16 m_unk0e;                  // +0x0e, Reset seeds 3600
    u64 fieldScanStartTime;       // +0x10, the image's Lo/Hi word pair
    u8 aScannedDataHashes[0x140]; // +0x18
    u32 scannedDataHistoryCount;  // +0x158
    u16 fieldScanTargetId;        // +0x15c
    u16 fieldScanTargetParam;     // +0x15e
    u16 fieldScanMonsNo;          // +0x160
    u16 fieldScanFormNo;          // +0x162
    u16 fieldScanSex;             // +0x164
    u8 m_unk166[2];               // +0x166
    u64 batteryQueryTime;         // +0x168, the image's Lo/Hi word pair
    u8 m_unk170[0x58];            // +0x170
};

class QRReaderSaveData
{
public:
    enum
    {
        kPayloadSize = 0x1c8
    };

    virtual ~QRReaderSaveData(); // +0x00 complete, +0x04 deleting
    virtual void* GetPayload();     // +0x08
    virtual s32 GetPayloadSize();       // +0x0c
    virtual void Reset();        // +0x10

    u32 m_unk04; // +0x04

    // The same 0x1c8 bytes twice: the save interface hands the payload in and
    // out as an opaque block, Reset walks it by name.
    union
    {
        u8 m_payload08[kPayloadSize];    // +0x08
        QRReaderSaveDataPayload payload; // +0x08
    };
};
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_Q_R_READER_SAVE_DATA_H
