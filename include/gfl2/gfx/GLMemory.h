#ifndef MOMIJIS_GFL2_GFX_GLMEMORY_H
#define MOMIJIS_GFL2_GFX_GLMEMORY_H

#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>

// gfl2::gfx::GLMemory (RTTI index 1475, typeinfo 0x0062610c), 0x8 bytes.
// vtables: 0x00648fc8
namespace gfl2
{
namespace gfx
{
namespace ctr
{
class CTRGL;
}

class GLMemory
{
public:
    virtual ~GLMemory();                         // +0x00 0x00357a04 _ZN4gfl23gfx8GLMemoryD1Ev
    IGLAllocator* GetAllocator(void);            // 0x00357864
    static GLMemory* New(void);                  // 0x00352f2c (builds a ctr::CTRDisplayList)
    static GLMemory* CreateMemory(ctr::CTRGL* pCtrGl, u8 format); // 0x00352568
    void InstanceAllocator_IncrementReferenceCount(void); // 0x003578b4
    void InstanceAllocator_DecrementReferenceCount(void); // 0x00357928

protected:
    // vptr at +0x0
    IGLAllocator* m_pAllocator;                  // 0x4 the allocator construction picked
};

typedef char __size_check_GLMemory[(sizeof(GLMemory) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_GFX_GLMEMORY_H
