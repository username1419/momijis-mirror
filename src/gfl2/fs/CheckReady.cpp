// gfl2::fs::CheckReady @ 0x0034a4bc (48-byte retail span,
// 0x0034a4bc..0x0034a4eb).
// Clears the caller's ready byte, builds an empty (success, code 0) Result and
// copies that Result to the caller's output.
//
// Image symbol: _ZN4gfl22fs10CheckReadyEPNS0_6ResultEPh
#include <gfl2/fs/Result.h>

// Image symbol func_0034a45c, still the raw stub name: gfl2::fs::Result's
// zeroing constructor (see src/gfl2/fs/Result_Result.cpp).
extern "C" void func_0034a45c(gfl2::fs::Result* pResult); // gfl2::fs::Result::Result()

namespace gfl2
{
namespace fs
{
    void CheckReady(Result* pResult, u8* pReady)
    {
        Result result;
        func_0034a45c(&result);
        *pReady = 0;
        *pResult = result;
    }
} // namespace fs
} // namespace gfl2
