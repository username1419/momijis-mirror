// gfl2::fs::FileCoreBase::vfunc_2 @ 0x00344734 (36-byte retail span,
// 0x00344734..0x00344758).
// The base "open" of a file core: it reports success without touching the
// device, so an implementation that has nothing to open inherits it. Retail
// builds a zeroed Result on the stack and copies both status words into the
// caller's return slot.
//
// Image symbol: _ZN4gfl22fs12FileCoreBase7vfunc_2Ev

#include <gfl2/fs/FileCoreBase.h>

// gfl2::fs::Result::Result (0x0034a45c): gfl2::fs::Result deliberately has no
// declared constructor, so every ported site that needs a zeroed result calls
// the image symbol directly (src/gfl2/fs/Result_Result.cpp).
extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult);

namespace gfl2
{
namespace fs
{
    Result FileCoreBase::vfunc_2()
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);
        return result;
    }
} // namespace fs
} // namespace gfl2
