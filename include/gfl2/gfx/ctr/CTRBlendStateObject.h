#ifndef MOMIJIS_GFL2_GFX_CTR_CTRBLENDSTATEOBJECT_H
#define MOMIJIS_GFL2_GFX_CTR_CTRBLENDSTATEOBJECT_H

#include <nn/types.h>
#include <gfl2/gfx/BlendStateObject.h>

// gfl2::gfx::ctr::CTRBlendStateObject (typeinfo 0x00626058, vtable 0x00648e8c),
// 0x58 bytes: the CTR back end of a blend state. It extends
// gfl2::gfx::BlendStateObject by a cached register snapshot and the command
// buffer manager that flushes it, and it sets dwStateIsDefault to 0 on every
// setter except its own re-initialiser so the back end knows to rebuild the
// register words.
//
//   +0x00 ~CTRBlendStateObject (complete)  0x0035193c
//   +0x04 ~CTRBlendStateObject (deleting)  0x003518f4
//   +0x08 vfunc_2 (Initialize)             0x003515b8
//   +0x0c vfunc_3 (SetColorMask)           0x00351644
//   +0x10 vfunc_4 (SetAlphaRef)            0x003513d0
namespace gfl2
{
namespace gfx
{
namespace ctr
{
class CTRCommandBufferManager_16u_;

class CTRBlendStateObject : public BlendStateObject
{
public:
    virtual ~CTRBlendStateObject();                  // +0x00 complete, +0x04 deleting
    virtual void SetColorMask(u32 targetIndex, u8 mask);  // +0x0c 0x00351644
    virtual void SetAlphaRef(f32 alphaTestRef);          // +0x10 0x003513d0
    virtual void SetAlphaTestEnable(u32 enable);                // +0x18 0x00351614

private:
    u8 aStateSnapshot[34];                        // 0x2c cached register image
    u8 m_pad4e[2];                                // 0x4e
    CTRCommandBufferManager_16u_* pCmdBufManager; // 0x50
    u32 dwStateIsDefault;                         // 0x54 1 while the cache holds retail's defaults
};

typedef char __size_check_CTRBlendStateObject[(sizeof(CTRBlendStateObject) == 0x58) ? 1 : -1];
} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRBLENDSTATEOBJECT_H
