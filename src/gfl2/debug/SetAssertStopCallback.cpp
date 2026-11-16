// gfl2::debug::SetAssertStopCallback @ 0x00364678 (16-byte retail span,
// 0x00364678..0x00364687: 12 bytes of code plus a one-word literal pool):
// publish the handler that GFLassertStop polls at 0x0066eccc.
//
// Image symbol: _ZN4gfl25debug21SetAssertStopCallbackEPFvPKvjE
#include <nn/types.h>
#include <gfl2/debug/Debug.h>

#include <static_variables.h>

namespace gfl2
{
namespace debug
{
    void SetAssertStopCallback(AssertStopCallback pCallback)
    {
        var_0066eccc = pCallback;
    }
} // namespace debug
} // namespace gfl2
