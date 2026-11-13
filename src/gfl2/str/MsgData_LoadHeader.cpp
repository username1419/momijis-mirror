// gfl2::str::MsgData::LoadHeader @ 0x0035e3dc (0x16c-byte retail span,
// 0x0035e3dc..0x0035e548).
// Reads the 0xc-byte archive header at dataOffset, allocates the 0xc +
// entryCount * 4 header block, copies the per-entry offset table into it and
// resolves the message data block this instance was asked for. The instance
// must already own a fileManager (the constructor sets it with
// AsyncFileManager::GetInstance).
//
// Image symbol: _ZN4gfl23str7MsgData10LoadHeaderEj
//
// Lane: semantic. Retail keeps the argument setup of a second GFLassertStop on
// the freshly allocated `data` block with the call itself removed
// (0x0035e4f0..0x0035e4fc, four `mov rN,#0` then a barrier nop). The dead setup
// lengthens the live range of dataOffset (retail r6, this port r7), so nearly
// every following word differs.
#include <gfl2/debug/Debug.h>
#include <gfl2/str/MsgData.h>
#include <static_variables.h>

namespace gfl2
{
namespace heap
{
    class CtrHeapBase;
    void* GflHeapAllocMemoryBlock(CtrHeapBase* pHeap, s32 size); // 0x001089d0
} // namespace heap

namespace str
{
    namespace
    {
        // The 0xc fixed bytes of the on-archive header.
        struct HeaderFixed
        {
            u16 entryCount;  // 0x00
            u16 msgCount;    // 0x02
            u32 dataSize;    // 0x04
            u32 formatFlags; // 0x08
        };

        // The allocated header block: the fixed part, then entryCount u32 offsets.
        struct HeaderData : HeaderFixed
        {
            u32 dataOffset[1]; // 0x0c
        };
    } // namespace

    void MsgData::LoadHeader(u32 dataOffset)
    {
        if (fileManager == 0)
        {
            debug::GFLassertStop(0, 0, 0);
        }

        // Retail clears the three words at 0x1c..0x24 in this order (0x20, 0x1c,
        // 0x22); the stores are kept as they are scheduled.
        m_unk20 = 0;
        m_unk1c = 0;
        m_unk22 = 0;

        HeaderFixed head;
        ReadData(dataOffset, 0, &head, 0xc);

        HeaderData* pHeader =
            (HeaderData*)heap::GflHeapAllocMemoryBlock((heap::CtrHeapBase*)heapBase, (u32)head.entryCount * 4 + 0xc);
        if (pHeader != 0)
        {
            *(HeaderFixed*)pHeader = head;
            ReadData(dataOffset, 0xc, &pHeader->dataOffset[0], (u32)pHeader->entryCount << 2);
        }

        header = (Header*)pHeader;
        this->dataOffset = dataOffset;

        // 0x0066f020 is a shared selected-entry index, not a per-instance count:
        // GetString (0x0035e614) clamps it against entryCount the same way, so both
        // pick the same offset-table entry.
        u32 entryIndex = var_0066f020;
        if (pHeader->entryCount <= entryIndex)
        {
            entryIndex = 0;
        }
        messageCount = entryIndex;

        if (loadType[0] == 0)
        {
            data = 0;
            return;
        }

        data = (u32*)heap::GflHeapAllocMemoryBlock((heap::CtrHeapBase*)heapBase, pHeader->dataSize);
        u32 offset = pHeader->dataOffset[messageCount];
        if (fileManager == 0)
        {
            data = (u32*)((u8*)pHeader + offset);
        }
        else
        {
            ReadData(dataOffset, offset, data, 4);
            ReadData(dataOffset, offset, data, *data);
        }
    }
} // namespace str
} // namespace gfl2
