// nngxGetVramEndAddr @ 0x00546bac (60-byte retail span,
// 0x00546bac..0x00546be8; 52 bytes of code + a 2-word pool).
// End address of the VRAM region for a given VRAM size (0x20000 = 128 KiB,
// 0x30000 = 192 KiB); 0 for anything else.
//
// Image symbol: nngxGetVramEndAddr
//
// The nngx::IsWideVramMode() call in both branches is dead in retail too: its
// result is discarded and the constants are fixed, so the call is kept only to
// reproduce retail's bytes.
#include <nngx/nngx.h>

namespace
{
// VRAM is the top of the FCRAM window mapped at 0x1f000000; the returned end
// address is the last byte of the 3 MiB / 6 MiB aperture the mode exposes.
enum
{
    VRAM_END_128K = 0x1f2fffff,
    VRAM_END_192K = 0x1f5fffff
};
} // namespace

extern "C" u32 nngxGetVramEndAddr(u32 vramSize)
{
    if (vramSize == 0x20000)
    {
        nngx::IsWideVramMode();
        return VRAM_END_128K;
    }
    if (vramSize == 0x30000)
    {
        nngx::IsWideVramMode();
        return VRAM_END_192K;
    }
    return 0;
}
