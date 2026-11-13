// gfl2::fs::BinLinkerAccessor::GetDataMax @ 0x004b3824 (20-byte retail span,
// 0x004b3824..0x004b3838): the number of entries in the table the accessor
// wraps, or 0 when the accessor was never initialised. Callers use it to bound
// GetData(u8) loops.
//
// Image symbol: _ZNK4gfl22fs17BinLinkerAccessor10GetDataMaxEv
#include <gfl2/fs/BinLinkerAccessor.h>

namespace gfl2
{
namespace fs
{
    u16 BinLinkerAccessor::GetDataMax(void) const
    {
        u16 max = 0;
        const u8* pHeader = *reinterpret_cast<const u8* const*>(this);
        if (pHeader != 0)
        {
            max = *reinterpret_cast<const u16*>(pHeader + 2); // +0x2 is the entry count
        }
        return max;
    }
} // namespace fs
} // namespace gfl2
