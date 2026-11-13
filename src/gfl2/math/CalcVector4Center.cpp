// CalcVector4Center @ 0x004b70f4 (72-byte retail span, 0x004b70f4..0x004b713c;
// retail's 0.5f pool word is the first word past the table boundary, at
// 0x004b713c). Midpoint of two 4-component vectors packed in one 8-float block:
// dst[i] = (src[i] + src[i + 4]) * 0.5f for i = 0..3. Used by
// gfl2::renderingengine::scenegraph::AABBTree::BuildTree.
//
// Image symbol: _Z17CalcVector4CenterPfPKf
//
// Lane: semantic. The compiled section is also 0x48 bytes and the stores
// (vstr s0,[r0,#0xc] + vstmia r0,{s1-s3}) match, but retail's load schedule is
// out of reach: retail loads src[0..2] with one vldmia, then src[4], src[5],
// src[6], src[3], src[7] as five separate vldr (leaving s0 free for the 0.5f
// constant), whereas armcc loads the whole first vector with vldmia {s1-s4} and
// reaches for src[4..6] lazily for every source form tried (scalar indexing, a
// Vector4 temporary, operator+ / operator* helpers, division by 2.0f, an
// in-place accumulate).

#include <nn/types.h>

namespace
{

struct Vector4f
{
    f32 x; // +0x0
    f32 y; // +0x4
    f32 z; // +0x8
    f32 w; // +0xc
};

} // namespace

void CalcVector4Center(f32* dst, const f32* src)
{
    // pSrc[0] is the first vector of the pair, pSrc[1] the second.
    const Vector4f* pSrc = (const Vector4f*)src;
    Vector4f center;
    center.x = (pSrc[0].x + pSrc[1].x) * 0.5f;
    center.y = (pSrc[0].y + pSrc[1].y) * 0.5f;
    center.z = (pSrc[0].z + pSrc[1].z) * 0.5f;
    center.w = (pSrc[0].w + pSrc[1].w) * 0.5f;
    *(Vector4f*)dst = center;
}
