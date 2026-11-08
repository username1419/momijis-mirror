#ifndef MOMIJIS_SAVEDATA_Q_R_READER_SAVE_DATA_H
#define MOMIJIS_SAVEDATA_Q_R_READER_SAVE_DATA_H

#include <nn/types.h>

// Savedata::QRReaderSaveData (typeinfo 0x00627bac, vtable 0x0064d218), the QR-reader island scan state
// a Savedata::SaveDataInterface implementation.
// The payload is the 0x1c8 bytes at +0x8.
//
//   +0x00 ~QRReaderSaveData 0x00453f50  Complete destructor: empty (`bx lr`).
//   +0x04 ~QRReaderSaveData 0x00453f4c  Deleting destructor: tail call to `operator delete` only.
//   +0x08 vfunc_2      0x00453ea4  Returns the payload pointer (this + 8).
//   +0x0c vfunc_3      0x00453858  Returns the payload size (0x1c8).
//   +0x10 vfunc_4      0x00453e24  Clears the 0x1c8-byte payload and seeds the QR counters.

namespace Savedata
{
    class QRReaderSaveData
    {
    public:
        enum { kPayloadSize = 0x1c8 };

        virtual ~QRReaderSaveData();  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();  // +0x08
        virtual s32 vfunc_3();  // +0x0c
        virtual void vfunc_4(void* pHeap);  // +0x10

        u32 m_unk04;                   // +0x04
        u8 m_payload08[kPayloadSize];  // +0x08
    };
}

#endif // MOMIJIS_SAVEDATA_Q_R_READER_SAVE_DATA_H
