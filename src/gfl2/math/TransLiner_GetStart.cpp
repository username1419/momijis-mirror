// gfl2::math::TransLiner<float>::GetStart @ 0x005ad918 (8-byte retail span,
// 0x005ad918..0x005ad920).
// Address getter for the ramp's start endpoint (vtable slot 5); the caller reads
// the f32 in place instead of copying it.
//
// Image symbol: _ZN4gfl24math10TransLinerIfE7GetStartEv
#include <gfl2/math/TransLiner.h>

namespace gfl2
{
namespace math
{
    template <>
    const f32* TransLiner<f32>::GetStart()
    {
        return &from;
    }
} // namespace math
} // namespace gfl2
