// gfl2::str::MsgData::ReadData @ 0x0035e548 (156-byte retail span,
// 0x0035e548..0x0035e5e4).
//
// Copies `size` bytes at (dataOffset + offset) of the message archive into pDst
// through one synchronous piece-buffer load request built on the stack; the
// archive id and the work priority come from the MsgData object.
//
// Image symbol: _ZN4gfl23str7MsgData8ReadDataEjjPvj
//
// Lane: semantic. The instruction set and the 156-byte size are retail's, but
// retail schedules the request stores differently: it default-initialises the
// whole 0x34-byte request first (zeros, 0xff at +0xc, 0x10 at +0x18) and only
// then overwrites the five argument-derived fields, whereas the field-by-field
// assignment below interleaves them. The bodies first differ at +0x38.
#include <gfl2/debug/Debug.h>
#include <gfl2/str/MsgData.h>

// gfl2::fs::AsyncFileManager::SyncArcFileLoadDataPieceBuf, called with the
// manager as r0 and the stack request as r1 (the header cannot be included
// here: its `enum MessageArcId` clashes with MsgData's forward declaration).
extern "C" void
_ZN4gfl22fs16AsyncFileManager27SyncArcFileLoadDataPieceBufEPNS1_26ArcFileLoadDataPieceBufReqE(void* pThis, void* pReq);

namespace gfl2
{
namespace str
{
    namespace
    {
        // The request this function builds on the stack (0x34 bytes). Same layout as
        // gfl2::fs::AsyncFileManager::ArcFileLoadDataPieceBufReq.
        struct LoadDataPieceBufReq
        {
            u32 key;          // 0x00  archive id
            u32 messageArcId; // 0x04
            u32 dataOffset;   // 0x08
            u8 priority;      // 0x0c
            u8 m_pad0d[3];    // 0x0d
            u32 offset;       // 0x10
            u32 totalSize;    // 0x14
            u8 workPriority;  // 0x18
            u8 m_pad19[3];    // 0x19
            void* pDst;       // 0x1c
            u32 chunkSize;    // 0x20
            u32 chunkSizeHi;  // 0x24
            void* pHeap;      // 0x28
            u32 reserved_2c;  // 0x2c
            u32 reserved_30;  // 0x30
        };

        typedef char __size_check_LoadDataPieceBufReq[(sizeof(LoadDataPieceBufReq) == 0x34) ? 1 : -1];
    } // namespace

    void MsgData::ReadData(u32 dataOffset, u32 offset, void* pDst, u32 size)
    {
        if (fileManager == 0)
        {
            debug::GFLassertStop(0, 0, 0);
        }

        LoadDataPieceBufReq req;
        req.key = archiveID;
        req.messageArcId = *(u32*)messageArcId; // the 4-byte MessageArcId, read as one word
        req.dataOffset = dataOffset;
        req.priority = 0xff;
        req.offset = offset;
        req.totalSize = size;
        req.workPriority = 0x10;
        req.pDst = pDst;
        req.chunkSize = size;
        req.chunkSizeHi = 0;
        req.pHeap = 0;
        req.reserved_2c = 0;
        req.reserved_30 = 0;

        _ZN4gfl22fs16AsyncFileManager27SyncArcFileLoadDataPieceBufEPNS1_26ArcFileLoadDataPieceBufReqE(fileManager,
                                                                                                      &req);
    }
} // namespace str
} // namespace gfl2
