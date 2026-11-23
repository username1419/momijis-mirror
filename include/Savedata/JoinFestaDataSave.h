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
//   +0x08 vfunc_2      0x0045521c  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x00454010  Returns the payload size (0x3998).
//   +0x10 vfunc_4      0x00454fe8  Initialises the festival data: clears the payload, stamps the tag, seeds
//                                  the ten join records, stores the clock's date parameters and copies the
//                                  three summary strings out of the message archive.

namespace Savedata
{
class JoinFestaDataSave
{
public:
    enum
    {
        kPayloadSize = 0x3998
    };

    // One 0x18-byte join record, offsets from the record itself. vfunc_4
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
        u8 m_unk000[0x18];                           // 0x000
        u32 dwRandom18;                              // 0x018, object +0x020
        u8 m_unk01c[0x1e4];                          // 0x01c
        Entry aEntries200[10];                       // 0x200, object +0x208
        gfl2::system::DateParameters aDateParams2f0; // 0x2f0, object +0x2f8
        u8 m_unk310[0x200];                          // 0x310
        u16 aWideSummary510[21];                     // 0x510, object +0x518
        u16 rank53a;                                 // 0x53a, object +0x542
        u8 m_unk53c[0x2b48];                         // 0x53c
        u16 aWideSummary3084[13];                    // 0x3084, object +0x308c
        u16 aWideSummary309e[13];                    // 0x309e, object +0x30a6
        u32 aZero30b8[6];                            // 0x30b8, object +0x30c0
        u8 m_unk30d0[0x8c8];                         // 0x30d0
    };

    virtual ~JoinFestaDataSave();                         // +0x00 complete, +0x04 deleting
    virtual void* vfunc_2();                              // +0x08
    virtual int vfunc_3();                                // +0x0c
    virtual void vfunc_4(gfl2::heap::CtrHeapBase* pHeap); // +0x10

    u32 m_unk04; // +0x04
    // One buffer, two views: the save interface reads the payload as bytes
    // (vfunc_2 hands out the pointer, vfunc_3 the size) while this slot and
    // the record helpers write the fields above.
    union
    {
        u8 m_payload08[kPayloadSize];
        Payload payload;
    };
};

typedef char __size_check_JoinFestaDataSaveEntry[(sizeof(JoinFestaDataSave::Entry) == 0x18) ? 1 : -1];
typedef char
    __size_check_JoinFestaDataSavePayload[(sizeof(JoinFestaDataSave::Payload) == JoinFestaDataSave::kPayloadSize) ? 1
                                                                                                                  : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_JOIN_FESTA_DATA_SAVE_H
