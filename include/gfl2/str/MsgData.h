#ifndef MOMIJIS_GFL2_STR_MSGDATA_H
#define MOMIJIS_GFL2_STR_MSGDATA_H

#include <nn/types.h>

// gfl2::str::MsgData (RTTI index 1486, typeinfo 0x00626174), 0x30 bytes.
// vtables: 0x006490b4
class AsyncFileManager;
class Header;
class MessageArcId;
class StrBuf;

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}

namespace str
{
    class MsgData
    {
    public:
        // Nested per the image symbols that take it (MsgData's constructor,
        // app::util::G2DUtil::CreateMessageData, print::ItemMessage's
        // constructor). Callers only show 0 and 1; LoadHeader treats 0 as
        // "leave data unloaded".
        enum LoadType
        {
            LOAD_TYPE_0 = 0,
            LOAD_TYPE_1 = 1,
        };

        MsgData(u32 messageArcId, u32 dataOffset, heap::CtrHeapBase* pHeap, LoadType loadType); // 0x0035e9ac
        virtual ~MsgData();                                              // +0x00 0x0035eb48 _ZN4gfl23str7MsgDataD1Ev
        void LoadHeader(u32 dataOffset);                                 // 0x0035e3dc
        void ReadData(u32 dataOffset, u32 offset, void* pDst, u32 size); // 0x0035e548
        void GetString(u32 msgID, StrBuf* strbuf);                       // 0x0035e614
        void GetStrCount(void);                                          // 0x004b6a80

    private:
        // vptr at +0x0
        heap::CtrHeapBase* heapBase;   // 0x4
        u8 loadType[0x1];              // LoadType
        u8 m_unk9[0x3];                // 0x9
        u32 dataOffset;                // 0xc
        u32 messageCount;              // 0x10
        Header* header;                // 0x14
        u32* data;                     // 0x18
        s32 m_unk1c;                   // 0x1c
        u16 m_unk20;                   // 0x20
        u16 m_unk22;                   // 0x22  cleared as one halfword
        AsyncFileManager* fileManager; // 0x24
        u32 archiveID;                 // 0x28
        u8 messageArcId[0x4];          // MessageArcId
    };

    typedef char __size_check_MsgData[(sizeof(MsgData) == 0x30) ? 1 : -1];
} // namespace str
} // namespace gfl2

#endif // MOMIJIS_GFL2_STR_MSGDATA_H
