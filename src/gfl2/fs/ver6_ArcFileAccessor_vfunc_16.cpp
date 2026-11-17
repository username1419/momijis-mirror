// gfl2::fs::ver6::ArcFileAccessor::vfunc_16 @ 0x004b39c0 (8-byte retail span,
// 0x004b39c0..0x004b39c8).
// Reports the word size, in bytes, of one entry-table bitfield. Every version-6
// ARC archive uses four, so the accessor is a constant and reads nothing.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor8vfunc_16Ev

#include <gfl2/fs/ver6/ArcFileAccessor.h>

namespace gfl2
{
namespace fs
{
namespace ver6
{
    u32 ArcFileAccessor::vfunc_16()
    {
        return 4;
    }
} // namespace ver6
} // namespace fs
} // namespace gfl2
