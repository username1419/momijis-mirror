// gfl2::math::SFMTRandom::Initialize(u32) @ 0x0055ecc4 (4-byte retail span,
// 0x0055ecc4..0x0055ecc8, `mov r0,r0`). The pinned body is only the ARM
// interworking no-op; the seeding loop Ghidra prints for this function belongs
// to the next one at 0x0055ecc8, which the header records as the real body.
//
// Image symbol: _ZN4gfl24math10SFMTRandom10InitializeEj
//
// Lane: asm. `mov r0,r0` is the ARM interworking barrier armcc leaves at a
// Thumb/ARM transition; no C++ statement produces it.
//
// C++ equivalent:
//   void Initialize(u32 seed)
//   {
//       (void)seed; // the seeding body is the pinned neighbour at 0x0055ecc8
//   }
#include <gfl2/math/SFMTRandom.h>

namespace gfl2
{
namespace math
{
__asm void SFMTRandom::Initialize(u32 seed)
{
    mov r0, r0
}
} // namespace math
} // namespace gfl2
