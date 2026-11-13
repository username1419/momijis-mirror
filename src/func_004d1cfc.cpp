// Global helper @ 0x004d1cfc (24-byte retail span, 0x004d1cfc..0x004d1d14):
// replicate the low byte of `value` into both words of a two-word destination
// (0x0f -> 0x0f0f0f0f twice).
//
// Called from the gfx state objects (CTRBlendStateObject::Initialize and
// vfunc_2, gfl2::gfx::BlendStateObject::Initialize), the blend-state constructor
// and nw::snd, so it is a shared out-of-line splat rather than a member of any
// one class.
//
// Image symbol: func_004d1cfc (the image carries no name for it).
#include <nn/types.h>

extern "C" void func_004d1cfc(u32* pDst, u32 value)
{
    u32 splat = value & 0xff;
    splat |= splat << 8;
    splat |= splat << 16;
    pDst[0] = splat;
    pDst[1] = splat;
}
