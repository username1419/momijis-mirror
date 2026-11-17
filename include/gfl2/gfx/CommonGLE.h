#ifndef MOMIJIS_GFL2_GFX_COMMONGLE_H
#define MOMIJIS_GFL2_GFX_COMMONGLE_H

#include <gfl2/gfx/GLMemory.h>

// gfl2::gfx::CommonGLE (typeinfo 0x006260e8), the GLMemory subclass the CTR GL
// backend objects derive from. Its vtable lives at 0x00648f98: slot 0
// 0x00354b04 and slot 1 0x00354af0 are its destructor pair. 0x10 bytes: the
// GLMemory base (vptr + allocator) and two more pointers.
namespace gfl2
{
namespace gfx
{
class CommonGLE : public GLMemory
{
public:
    CommonGLE();                // 0x00354a60
    virtual ~CommonGLE();       // +0x00

private:
    void* m_unk8;               // 0x8
    void* m_unkC;               // 0xc
};
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_COMMONGLE_H
