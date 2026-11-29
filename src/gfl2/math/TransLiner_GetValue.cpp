// gfl2::math::TransLiner<float>::GetValue @ 0x005ad920 (8-byte retail span,
// 0x005ad920..0x005ad928). Returns the address of the interpolator's current
// value at +0x0c, which the frame update in the sibling slots advances.
//
// Image symbol: _ZN4gfl24math10TransLinerIfE7GetValueEv
//
// include/gfl2/math/TransLiner.h is the minimal declaration of the template;
// include/gfl2/math/TransLiner_float_.h is the 4-byte Ghidra struct of the same
// name and has no vtable.
#include <gfl2/math/TransLiner.h>

namespace gfl2
{
namespace math
{
    template <>
    const f32* TransLiner<f32>::GetValue()
    {
        return &current;
    }
} // namespace math
} // namespace gfl2
