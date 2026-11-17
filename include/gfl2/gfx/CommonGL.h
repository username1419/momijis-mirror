#ifndef MOMIJIS_GFL2_GFX_COMMONGL_H
#define MOMIJIS_GFL2_GFX_COMMONGL_H

#include <nn/types.h>
#include "gfl2/gfx/GLMemory.h"

// gfl2::gfx::CommonGL (RTTI index 1472, typeinfo 0x006260e8), 0x10 bytes.
// Base chain: gfl2::gfx::GLMemory
// vtables: 0x00648f98
namespace gfl2
{
namespace gfx
{
class CommonGL: public GLMemory
{
public:
    virtual ~CommonGL();                         // +0x00 0x00354b04 _ZN4gfl23gfx8CommonGLD1Ev
    void SetActiveDisplay_(void * param_1);      // 0x00354a40

private:
    void * m_unk8;                               // 0x8
    void * m_unkc;                               // 0xc
};

typedef char __size_check_CommonGL[(sizeof(CommonGL) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_GFX_COMMONGL_H
