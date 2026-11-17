// gfl2::fs::FileCoreBase::vfunc_6 @ 0x003447c4 (36-byte retail span,
// 0x003447c4..0x003447e8).
// The base device's Write slot: it has no body of its own and answers with a
// default (success) result. Derived cores override it.
//
// Image symbol: _ZN4gfl22fs12FileCoreBase7vfunc_6Ev
//
// Lane: cpp. Retail builds the result on the stack through the out-of-line
// Result constructor at +0x8 and copies both words into the caller's buffer;
// the local plus the call is that sequence.
#include <gfl2/fs/FileCoreBase.h>
#include <gfl2/fs/Result.h>

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult); // Result::Result

namespace gfl2
{
namespace fs
{
    Result FileCoreBase::vfunc_6()
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);
        return result;
    }
} // namespace fs
} // namespace gfl2
