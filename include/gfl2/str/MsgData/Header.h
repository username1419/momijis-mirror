#ifndef MOMIJIS_GFL2_STR_MSGDATA_HEADER_H
#define MOMIJIS_GFL2_STR_MSGDATA_HEADER_H

#include <nn/types.h>

// gfl2::str::MsgData::Header (Ghidra struct /gfl2/str/MsgData/Header), 0x10 bytes, not polymorphic.
namespace gfl2
{
namespace str
{
namespace MsgData
{
class Header
{
public:

private:
    u16 entryCount;    // 0x0
    u16 msgCount;    // 0x2
    u32 dataSize;    // 0x4
    u32 formatFlags;    // 0x8
    u32 * dataOffset;    // 0xc
};

typedef char __size_check_Header[(sizeof(Header) == 0x10) ? 1 : -1];
}
}
}

#endif // MOMIJIS_GFL2_STR_MSGDATA_HEADER_H
