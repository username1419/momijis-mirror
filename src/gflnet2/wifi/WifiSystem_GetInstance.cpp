// gflnet2::wifi::WifiSystem::GetInstance @ 0x0035fde0 (16-byte retail span,
// 0x0035fde0..0x0035fdf0; 12 bytes of code plus the literal-pool word).
// The instance is published by the constructor; this getter only reads the
// slot, which lives in the retail data tail (0x006a39a4) and is emitted raw by
// the last stub, not by this TU.
//
// Image symbol: _ZN7gflnet24wifi10WifiSystem11GetInstanceEv
#include <gflnet2/wifi/WifiSystem.h>
#include <static_variables.h>

namespace gflnet2
{
namespace wifi
{
    WifiSystem* WifiSystem::GetInstance()
    {
        return var_006a39a4;
    }
} // namespace wifi
} // namespace gflnet2
