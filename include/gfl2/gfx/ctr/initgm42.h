#pragma once

#include <nn/types.h>

// gfl2::gfx::ctr classes of batch_42 of the InitializeGlobalModules tree. The
// layouts are the ones Ghidra recovered from the RTTI/vtable pass; the ports
// themselves are asm TUs pinned to the stub symbols, so only the functions a
// C++ caller can link against are declared here.
namespace gfl2
{
namespace gfx
{
namespace ctr
{

// /gfl2/gfx/ctr/CTRRasterizerStateObject, 0x20 bytes (Create = _ZN4gfl23gfx3ctr24CTRRasterizerStateObject6CreateEv).
class CTRRasterizerStateObject
{
private:
    u32 m_pVtable;               // +0x00
    u8 m_unk4[0x20 - 0x04];      // +0x04
};

// /gfl2/gfx/ctr/CTRSamplerStateObject, 0x48 bytes (ctor = _ZN4gfl23gfx3ctr21CTRSamplerStateObjectC1Ev,
// CreateSamplerStateObject = _ZN4gfl23gfx3ctr24CreateSamplerStateObjectEPv).
class CTRSamplerStateObject
{
private:
    u32 m_pVtable;               // +0x00
    u8 m_unk4[0x48 - 0x04];      // +0x04
};

// /gfl2/gfx/ctr/CTRDepthStencilStateObject, 0x58 bytes (Create = _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject6CreateEv,
// ctor = _ZN4gfl23gfx3ctr26CTRDepthStencilStateObjectC1Ev).
class CTRDepthStencilStateObject
{
private:
    u32 m_pVtable;               // +0x00
    u8 m_unk4[0x58 - 0x04];      // +0x04
};

// /gfl2/gfx/ctr/CTRTexture, 0x54 bytes (ctor = _ZN4gfl23gfx3ctr10CTRTextureC1EPv,
// CreateTextureFromInfo = _ZN4gfl23gfx3ctr21CreateTextureFromInfoEPvS3_a).
class CTRTexture
{
private:
    u32 m_pVtable;               // +0x00
    u8 m_unk4[0x54 - 0x04];      // +0x04
};

// 0x00357b0c (asm TU, mangled image symbol)
s32 ConvertTextureFormat(s32 format);

} // namespace ctr
} // namespace gfx
} // namespace gfl2
