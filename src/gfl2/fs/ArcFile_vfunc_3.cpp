// gfl2::fs::ArcFile::vfunc_3 @ 0x0034adb4 (36-byte retail span,
// 0x0034adb4..0x0034add8; vtable 0x006487b0 slot 3).
// Returns a freshly constructed, all-success Result. The object itself is not
// read.
//
// Image symbol: _ZN4gfl22fs7ArcFile7vfunc_3Ev
//
// Lane: cpp. Result is an 8-byte composite returned through the hidden r0
// pointer; the call and copy reproduce retail's sequence exactly.
#include <gfl2/fs/ArcFile.h>
#include <gfl2/fs/Result.h>

// gfl2::fs::Result::Result() is the raw stub _ZN4gfl22fs6ResultC1Ev.
extern "C" void _ZN4gfl22fs6ResultC1Ev(void* pResult);

namespace gfl2
{
namespace fs
{
    Result ArcFile::vfunc_3(void)
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);
        return result;
    }
} // namespace fs
} // namespace gfl2
