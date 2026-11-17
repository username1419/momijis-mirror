#ifndef MOMIJIS_SYSTEM_LAYOUT_H
#define MOMIJIS_SYSTEM_LAYOUT_H

#include <nn/types.h>

namespace gfl2
{
namespace lyt
{
class LytShaderResource;
}
} // namespace gfl2

namespace System
{
// The global layout state at 0x0066ed60 (static_variables.h declares it as
// var_0066ed60). Only the 12-byte prefix System::Layout::Initialize
// (0x0035ac50) touches is modelled; the layout's own allocators and panes live
// in nw::lyt::Layout.
struct LayoutState
{
    u8 initialized;                                // 0x00
    u8 m_unk01[3];                                 // 0x01
    gfl2::lyt::LytShaderResource* pShaderResource; // 0x04
    u32 m_unk08;                                   // 0x08
};

namespace Layout
{
// One-shot setup of the global layout (src/System/Layout_Initialize.cpp). Retail
// takes the two nw allocators as `void*`: gfl2::heap::NwAllocator's
// nw::os::IAllocator base is not modelled in the headers (its vtable is owned by
// the raw destructor stubs), so the allocator is converted once, inside the body.
void Initialize(void* pAllocator, void* pData, gfl2::lyt::LytShaderResource* pShaderResource); // 0x0035ac50
} // namespace Layout
} // namespace System

#endif // MOMIJIS_SYSTEM_LAYOUT_H
