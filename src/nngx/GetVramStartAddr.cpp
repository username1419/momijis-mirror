// nngxGetVramStartAddr @ 0x00546be8 (80-byte retail span,
// 0x00546be8..0x00546c38; 68 bytes of code + the 3-word pool at 0x00546c2c =
// 0x1f380000, 0x1f300000, 0x1f180000).
// Base address of the VRAM bank for a screen size (0x20000 = top, 0x30000 =
// bottom), for both console models: a wide-VRAM unit gives the bottom screen
// 0x1f380000 and the top 0x1f180000, an old one 0x1f300000 / 0x1f000000.
// Anything else has no bank (0).
//
// Image symbol: nngxGetVramStartAddr
#include <nngx/nngx.h>

namespace
{
// VRAM aperture bases, wide-VRAM console first.
enum
{
    VRAM_BASE_TOP_WIDE = 0x1f180000,
    VRAM_BASE_BOTTOM_WIDE = 0x1f380000,
    VRAM_BASE_TOP = 0x1f000000,
    VRAM_BASE_BOTTOM = 0x1f300000
};
} // namespace

extern "C" u32 nngxGetVramStartAddr(u32 size)
{
    if (size == 0x20000)
    {
        return nngx::IsWideVramMode() ? VRAM_BASE_TOP_WIDE : VRAM_BASE_TOP;
    }
    if (size == 0x30000)
    {
        return nngx::IsWideVramMode() ? VRAM_BASE_BOTTOM_WIDE : VRAM_BASE_BOTTOM;
    }
    return 0;
}
