#ifndef MOMIJIS_GFL2_GFX_CTR_CTRINDEXBUFFER_H
#define MOMIJIS_GFL2_GFX_CTR_CTRINDEXBUFFER_H

#include <nn/types.h>

// gfl2::gfx::ctr::CTRIndexBuffer (vtable 0x00648dd8), 0x20 bytes: the CTR back
// end of an index buffer. The object owns the GPU copy of the indices and keeps
// the gfx core object it was created from at +0x04.
//
// Only the two header words are recovered; the rest of the layout is still
// unknown, so the class keeps its vptr in a raw member and declares no virtual
// function (an implicit vptr would move every later field).
namespace gfl2
{
namespace gfx
{
namespace ctr
{
class CTRIndexBuffer
{
public:
    // vtable slot 3, 0x0035069c. Declared as a plain member for the reason above.
    void vfunc_3();

private:
    void* m_pVtable;    // +0x00
    void* m_pCore;      // +0x04 the gfx core object the deleting destructor forwards to
};
} // namespace ctr
} // namespace gfx
} // namespace gfl2

#endif // MOMIJIS_GFL2_GFX_CTR_CTRINDEXBUFFER_H
