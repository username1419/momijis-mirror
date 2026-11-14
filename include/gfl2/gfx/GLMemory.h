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

// The allocator chain every GL object is built from (raw data tail, declared
// only): the "new parameter" override the next construction consumes, the
// instance allocator the GL objects hold a reference on, and the user allocator
// as the last fallback. The count is how many GL objects hold the instance one.
extern "C" IGLAllocator* g_pNewParameterAllocator; // 0x0066ed44
extern "C" IGLAllocator* g_pInstanceAllocator;     // 0x0066ed3c
extern "C" IGLAllocator* g_pUserAllocator;         // 0x0066ed38
extern "C" u32 g_instanceAllocatorCount;           // 0x0066ed40

class GLMemory
{
public:
    GLMemory();                                  // 0x00357970 _ZN4gfl23gfx8GLMemoryC1Ev
    virtual ~GLMemory();                         // +0x00 0x00357a04 _ZN4gfl23gfx8GLMemoryD1Ev
    // 0x00357864. Static: the body reads only the allocator globals, and call
    // sites pass the size in r0 with no receiver.
    static IGLAllocator* GetAllocator(void);
    // 0x00357a08. Bumps the gfx use count and returns a size-byte block from the
    // allocator GetAllocator picks.
    static void* Allocate(u32 size);
    // 0x005a33cc. Ghidra's name and class are wrong (the receiver is a node pool);
    // only the symbol's spelling is GLMemory's.
    static u32 AddObject(void* pPool, void** ppObject);
    static GLMemory* New(void);                  // 0x00352f2c (builds a ctr::CTRDisplayList)
    // 0x00352568. The boot call site passes the surface size and three spare
    // bytes; the definition only reads the format id and re-derives the size.
    static GLMemory* CreateMemory(ctr::CTRGL* pCtrGl, u8 format, u32 width, u32 height, bool compressed, u8 param1,
                                  u8 param2, u8 param3)
        __asm("_ZN4gfl23gfx8GLMemory12CreateMemoryEPNS0_3ctr5CTRGLEh");
    // 0x005a25fc, called once per boot frame buffer
    static GLMemory* CreateFrameBuffer(void* pInstanceAllocator, u32 format, u8 param1, u8 param2, u8 param3);

    // 0x003578b4 / 0x00357928. The allocator arrives in r0 even though the
    // retail symbols spell no parameters, so the C++ form takes it explicitly
    // and pins the retail spelling.
    static void InstanceAllocator_IncrementReferenceCount(void* pAllocator)
        __asm("_ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv");
    static void InstanceAllocator_DecrementReferenceCount(void)
        __asm("_ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv");

protected:
    // vptr at +0x0
    IGLAllocator* m_pAllocator;                  // 0x4 the allocator construction picked
};

typedef char __size_check_GLMemory[(sizeof(GLMemory) == 0x8) ? 1 : -1];

// 0x00354b24: build the boot render pipeline over the GL allocator.
void CreateRenderPipeline(IGLAllocator* pAllocator, u32 param1, u32 param2, u32 param3, u32 param4);
}
}

#endif // MOMIJIS_GFL2_GFX_GLMEMORY_H
