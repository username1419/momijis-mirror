#ifndef MOMIJIS_GFL2_GFX_CTR_CTRVERTEXBUFFER_H
#define MOMIJIS_GFL2_GFX_CTR_CTRVERTEXBUFFER_H

#include <nn/types.h>

// gfl2::gfx::ctr::CTRVertexBuffer (RTTI index 1454), 0x7a4 bytes.
// vtables: 0x00648e08 (group 0x00648e00), 5 slots.
//
// Only the vtable prefix is declared: the 0x7a4-byte body (the shadow copy of
// the vertex data, the locked block pointer at +0x79c and the command-buffer
// bookkeeping) has no recovered layout, and the slots below reach it through the
// raw offset. The destructor is declared first so that a definition of any other
// slot is never the class's key function (notes/vtable_porting.md).
namespace gfl2
{
namespace gfx
{
namespace ctr
{
class CTRVertexBuffer
{
public:
    virtual ~CTRVertexBuffer();  // slot 0 +0x00 0x00350d74 _ZN4gfl23gfx3ctr15CTRVertexBufferD1Ev
    virtual void* Lock(void);    // slot 2 +0x08 0x00350b28, pinned as Lock: returns the +0x79c block
    virtual void Unlock(void);   // slot 3 +0x0c 0x00350b30, pinned as Unlock, defined in this tree
    virtual void* LockWrite(void); // slot 4 +0x10 0x00350b34, pinned as CTRVertexBuffer::LockWrite
};
} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRVERTEXBUFFER_H
