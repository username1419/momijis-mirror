// gfl2::fs::ver6::ArcFileAccessor::vfunc_12 @ 0x004b39a0 (8-byte retail span,
// 0x004b39a0..0x004b39a8).
// Reports the size, in bytes, of one record in the entry table. Every version-6
// ARC archive uses forty, so the accessor is a constant and reads nothing.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor8vfunc_12Ev
//
// Lane: cpp. A constant return is `mov r0, #40` followed by the return.

#include <gfl2/fs/ver6/ArcFileAccessor.h>

namespace gfl2
{
namespace fs
{
namespace ver6
{
    u32 ArcFileAccessor::vfunc_12()
    {
        return 40;
    }
} // namespace ver6
} // namespace fs
} // namespace gfl2
