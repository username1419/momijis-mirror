// gfl2::fs::BinLinkerAccessor::GetData @ 0x004b3898 (44-byte retail span,
// 0x004b3898..0x004b38c4): resolves table entry `index` to its absolute
// address. An out-of-range index and an uninitialised (null) table both yield 0.
// The callers read packed resource images through this, one entry per resource.
//
// The table the accessor's first word points at is a BinLinker header: two bytes
// of version/length, the u16 entry count at +0x2, then the entry offsets at
// +0x4, each measured from the header base. The header is walked through raw
// offsets on purpose - spelling the offset array as a struct member makes armcc
// fold the +0x4 into the load's addressing mode, one instruction fewer, and the
// section no longer fills the span (40 bytes instead of 44).
//
// Image symbol: _ZNK4gfl22fs17BinLinkerAccessor7GetDataEh
#include <gfl2/fs/BinLinkerAccessor.h>

namespace gfl2
{
namespace fs
{
    u32 BinLinkerAccessor::GetData(u8 index) const
    {
        u32 data = 0;
        const u8* pHeader = *reinterpret_cast<const u8* const*>(this);
        if (pHeader != 0 && index < *reinterpret_cast<const u16*>(pHeader + 2))
        {
            u32 offset = 4 + index * 4;
            data = *reinterpret_cast<const u32*>(pHeader + offset) + reinterpret_cast<u32>(pHeader);
        }
        return data;
    }
} // namespace fs
} // namespace gfl2
