#ifndef MOMIJIS_GFL2_GFX_CTR_CTRVERTEXSHADER_H
#define MOMIJIS_GFL2_GFX_CTR_CTRVERTEXSHADER_H

#include <nn/types.h>

// gfl2::gfx::ctr::CTRVertexShader (typeinfo 0x00625f78, vtable 0x00648e24+8).
// The object is 0x184 bytes; only the two header words are recovered.
namespace gfl2
{
namespace gfx
{
namespace ctr
{
class CTRGL;

class CTRVertexShader
{
public:
    // 0x00353ebc - allocate (0x184 bytes) and construct one vertex shader. The
    // CTRGL device is not used: the memory comes from the GL allocator.
    static void* Create(CTRGL* pCtrGl, u32 param1, u32 param2, const char* pConstants);

    // vtable slot 3, 0x00350df4. Declared as a plain (non-virtual) member because
    // the recovered layout keeps its vptr in m_pVtable.
    void vfunc_3();

private:
    void* m_pVtable;    // +0x00
    void* m_pAllocator; // +0x04
};
} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRVERTEXSHADER_H
