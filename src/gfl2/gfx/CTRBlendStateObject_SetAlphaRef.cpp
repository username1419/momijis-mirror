// gfl2::gfx::ctr::CTRBlendStateObject::SetAlphaRef @ 0x003513d0 (16-byte retail
// span, 0x003513d0..0x003513e0).
// Stores the alpha-test reference value and invalidates the cached register
// state. The value arrives in s0, so the slot takes an f32 and retail writes it
// with a single `vstr`.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject7SetAlphaRefEf
//
// Ghidra names this slot SetAlphaRef. The batch pin spells it no-argument
// (`...7vfunc_4Ev`); retail reads s0, so the definition carries the value and
// the pin is repinned.

#include <gfl2/gfx/ctr/CTRBlendStateObject.h>

namespace gfl2
{
namespace gfx
{
namespace ctr
{
    void CTRBlendStateObject::SetAlphaRef(f32 alphaTestRef)
    {
        fAlphaTestRef = alphaTestRef;
        dwStateIsDefault = 0;
    }
} // namespace ctr
} // namespace gfx
} // namespace gfl2
