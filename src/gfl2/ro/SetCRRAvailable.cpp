// gfl2::ro::SetCRRAvailable @ 0x00173ab8 (16-byte retail span,
// 0x00173ab8..0x00173ac7: 12 bytes of code plus a one-word literal pool): store
// the flag that gates CRR-based resolution of unresolved imported symbols
// (0x0069cae4).
//
// Image symbol: _ZN4gfl22ro15SetCRRAvailableEi
#include <nn/types.h>
#include <gfl2/ro/RoManager.h>

// Retail data tail (emitted raw by the func_006281d4 stub) - not defined here.
extern u8 var_0069cae4;

namespace gfl2
{
namespace ro
{
    void SetCRRAvailable(s32 available)
    {
        var_0069cae4 = (u8)available;
    }
} // namespace ro
} // namespace gfl2
