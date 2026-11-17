// gfl2::str::StrWin::vfunc_9 @ 0x0035d554 (8-byte retail span, 0x0035d554..0x0035d55c):
// reports a fixed finished state, so callers that poll the window for completion
// never wait on it.
//
// Image symbol: _ZN4gfl23str6StrWin7vfunc_9Ev
#include <nn/types.h>
#include <gfl2/str/StrWin.h>

namespace gfl2
{
namespace str
{
    bool StrWin::vfunc_9(void)
    {
        return true;
    }
} // namespace str
} // namespace gfl2
