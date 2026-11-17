// gfl2::fs::ArcFile::GetDataCount @ 0x004b3c04 (52-byte retail span,
// 0x004b3c04..0x004b3c37): reports the archive's entry count through pCount and
// returns the (always successful) fresh Result.
//
// Image symbol: _ZNK4gfl22fs7ArcFile12GetDataCountEPj
#include <gfl2/fs/ArcFile.h>
#include <gfl2/fs/Result.h>

// gfl2::fs::Result::Result() is the raw stub _ZN4gfl22fs6ResultC1Ev.
extern "C" void _ZN4gfl22fs6ResultC1Ev(void* pResult);

namespace gfl2
{
namespace fs
{
    Result ArcFile::GetDataCount(u32* pCount) const
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);
        *pCount = entryCount;
        return result;
    }
} // namespace fs
} // namespace gfl2
