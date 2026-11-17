// gfl2::gfx::ctr::CTRVertexShader::vfunc_3 @ 0x00350df4 (4-byte retail span,
// 0x00350df4..0x00350df8).
// vtable slot 3 of gfl2::gfx::ctr::CTRVertexShader. The CTR back end uploads the
// shader binary when the shader is created and never copies it back, so the
// release half of the lock/unlock pair has nothing to do and returns
// immediately. gfx callers still go through the slot, so retail keeps the entry.
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexShader7vfunc_3Ev
//
// The class keeps its vptr in a raw `m_pVtable` member instead of declaring the
// pure virtuals, so the slot is declared as a plain member here: the mangled
// name does not encode virtual-ness, and an implicit vptr would move
// m_pAllocator off +0x04.

#include <gfl2/gfx/ctr/CTRVertexShader.h>

namespace gfl2
{
namespace gfx
{
    namespace ctr
    {
        void CTRVertexShader::vfunc_3() {}
    } // namespace ctr
} // namespace gfx
} // namespace gfl2
