#ifndef MOMIJIS_GFL2_GFX_CTR_CTRDEPTHSTENCILSTATEOBJECT_H
#define MOMIJIS_GFL2_GFX_CTR_CTRDEPTHSTENCILSTATEOBJECT_H

#include <nn/types.h>

#include <gfl2/gfx/DepthStencilStateObject.h>

// gfl2::gfx::ctr::CTRDepthStencilStateObject (RTTI index 1466, typeinfo
// 0x006260a0), 0x58 bytes.
// Base chain: gfl2::gfx::DepthStencilStateObject -> gfl2::gfx::GLMemory.
// vtables: 0x00648f24 (group 0x00648f1c). All 14 slots are DepthStencilStateObject
// overrides; the ones not declared here are inherited from the base header.
namespace gfl2
{
namespace gfx
{
namespace ctr
{
// The 32u command-buffer manager the state object caches at +0x50 (vtable
// 0x005a250c's class); only the pointer is ever named here.
template <u32 Size>
class CTRCommandBufferManager;

class CTRDepthStencilStateObject : public gfl2::gfx::DepthStencilStateObject
{
public:
    virtual ~CTRDepthStencilStateObject();                                  // slot 0 +0x00 0x003522a8
    virtual void Initialize(void);                                          // slot 2 +0x08 0x00351e94
    virtual void SetStencilEnable(u32 enable);                              // slot 8 +0x20 0x00351f1c
    virtual void SetStencilOp(u32 face, u8 failOp, u8 zFailOp, u8 zPassOp); // slot 12 +0x30 0x00351e34

    u8 aStateSnapshot[34];                      // +0x2c the state bytes copied for Apply
    u8 m_unk4e[2];                              // +0x4e
    CTRCommandBufferManager<32>* pCommandBufferManager; // +0x50 the cached backend object
    u32 dwStateIsDefault;                       // +0x54 non-zero while the state still is Initialize's
};

typedef char __size_check_CTRDepthStencilStateObject[(sizeof(CTRDepthStencilStateObject) == 0x58) ? 1 : -1];
} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRDEPTHSTENCILSTATEOBJECT_H
