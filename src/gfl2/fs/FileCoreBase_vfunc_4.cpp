// gfl2::fs::FileCoreBase::vfunc_4 @ 0x004b2b7c (36-byte retail span,
// 0x004b2b7c..0x004b2ba0).
// Default request result: builds a default gfl2::fs::Result (both status words
// zero) and hands it back to the caller through the hidden sret pointer. File
// cores that do not implement the operation inherit this success answer.
//
// Image symbol: _ZN4gfl22fs12FileCoreBase7vfunc_4Ev
#include <gfl2/fs/FileCoreBase.h>
#include <gfl2/fs/Result.h>

// Result.h declares no constructor on purpose (other ported sites construct the
// object in place), so the zeroed temporary is built by calling the retail ctor.
extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult); // Result::Result

namespace gfl2
{
namespace fs
{
    Result FileCoreBase::vfunc_4()
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);
        return result;
    }
} // namespace fs
} // namespace gfl2
