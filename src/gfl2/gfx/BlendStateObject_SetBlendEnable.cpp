// gfl2::gfx::BlendStateObject::SetBlendEnable @ 0x0034fc2c (8-byte retail span,
// 0x0034fc2c..0x0034fc34).
// Caches the blend-enable flag of a blend state; the back end reads the word
// back when it builds the register value, so no hardware access happens here.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObject7SetBlendEnableEj
//
// The batch pin spells the slot no-argument (`...7vfunc_7Ev`); retail stores r1
// into +0x18, so the definition carries the flag and the pin is repinned.

#include <gfl2/gfx/BlendStateObject.h>

namespace gfl2
{
namespace gfx
{
    void BlendStateObject::SetBlendEnable(u32 enable)
    {
        dwBlendEnable = enable;
    }
} // namespace gfx
} // namespace gfl2
