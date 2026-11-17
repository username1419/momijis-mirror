// gfl2::lyt::LytShaderResource::Initialize @ 0x00358db4 (retail span
// 0x00358db4..0x00358dd0, 28 bytes, the last word being the literal pool).
// Publishes the vptr 0x0064900c (vtable 0x00649004 + 8) and clears the resource block
// at +0xc through InitializeLytResourceBlock, then returns `this`.
//
// Image symbol: _ZN4gfl23lyt17LytShaderResource10InitializeEv
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV, and the
// writeback `str r1,[r0],#0xc` hands the +0xc block straight to the helper.
//
// C++ shape: vptr = 0x0064900c; InitializeLytResourceBlock(&block0c); return this;
// Ghidra labels this nw::font::ResFont::Initialize; the stored vptr belongs to
// gfl2::lyt::LytShaderResource (typeinfo 0x0062612c).
#include <gfl2/lyt/LytShaderResource.h>

namespace gfl2
{
namespace lyt
{
__asm LytShaderResource* LytShaderResource::Initialize()
{
    IMPORT _ZN4gfl23lyt26InitializeLytResourceBlockEPNS0_16LytResourceBlockE

    ldr     r1, =0x0064900c
    push    {r4, lr}
    str     r1, [r0], #0xc
    bl      _ZN4gfl23lyt26InitializeLytResourceBlockEPNS0_16LytResourceBlockE
    sub     r0, r0, #0xc
    pop     {r4, pc}
}
} // namespace lyt
} // namespace gfl2
