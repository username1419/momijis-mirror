// gfl2::fs::Initialize @ 0x0034a46c (80-byte retail span, 0x0034a46c..
// 0x0034a4bc, including the 4-byte literal at 0x0034a4b8 that points at the
// fs library block 0x00690584).
// One-shot bring-up of the fs:USER session. The first call initialises the
// nn::fs CTR session and sets fsUserInitialized; the first and every later call
// sets ready. Both flag bytes live in the library block, so they survive across
// calls. The caller's result is a fresh success result.
//
// Image symbol: _ZN4gfl22fs10InitializeEPNS0_6ResultE
//
// Lane: cpp. The two flag bytes are the block's first two members, so they are
// addressed through var_00690584 directly, and the result comes from the pinned
// Result constructor at +0x8.
#include <gfl2/fs/FsLibraryState.h>
#include <gfl2/fs/Result.h>

extern "C" void _ZN4gfl22fs6ResultC1Ev(gfl2::fs::Result* pResult);        // Result::Result
extern "C" void _ZN2nn2fs3CTR6MPCore6detail23InitializeFsUserSessionEv(); // nn::fs::CTR::MPCore::detail::InitializeFsUserSession

namespace gfl2
{
namespace fs
{
    void Initialize(Result* pResult)
    {
        Result result;
        _ZN4gfl22fs6ResultC1Ev(&result);

        if (var_00690584[0] == 0)
        {
            _ZN2nn2fs3CTR6MPCore6detail23InitializeFsUserSessionEv();
            var_00690584[0] = 1;
        }
        if (var_00690584[1] == 0)
        {
            var_00690584[1] = 1;
        }

        *pResult = result;
    }
} // namespace fs
} // namespace gfl2
