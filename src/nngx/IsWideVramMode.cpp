// nngx::IsWideVramMode @ 0x0027a9f8 (16-byte retail span,
// 0x0027a9f8..0x0027aa08; 12 bytes of code + the literal word for the context
// base 0x0069ca28).
// The flag byte at nngx GPU context +0x01 selects the wide (0x30000-byte) VRAM
// layout in nngxGetVramStartAddr/EndAddr: the GSP service reports the console
// model there.
//
// Image symbol: _ZN4nngx14IsWideVramModeEv
//
// The value is returned sign-extended as-is, hence the s8 return type and the
// signed load; the matching GpuContext field (+0x01) is declared unsigned, so
// this read stays an explicit offset instead of a member access.
#include <static_variables.h>
#include <nngx/nngx.h>

namespace nngx
{
s8 IsWideVramMode()
{
    return *(s8*)((u8*)&var_0069ca28 + 1);
}
} // namespace nngx
