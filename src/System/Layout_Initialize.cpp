// System::Layout::Initialize @ 0x0035ac50 (92-byte retail span,
// 0x0035ac50..0x0035acac).
// One-shot setup of the global layout, run once from
// GameSys::InitializeGlobalModules with the two nw allocators and the system
// font's layout shader resource. It publishes the shader resource in the global
// layout state (var_0066ed60), installs the layout allocators, builds the panes,
// hands the shader resource's runtime block to the static nw::lyt::Layout at
// 0x006a4020, applies the fixed render-flag set and marks the state ready.
//
// Image symbol: _ZN6System6Layout10InitializeEPvS1_PN4gfl23lyt17LytShaderResourceE
// (there is no retail symbol to spell: the caller is the only reference).
//
// Lane: semantic. Retail computes the runtime block in r0 and copies it into the
// callee's argument register (`add r0,r0,#12; mov r1,r0`) after materialising the
// receiver; the typed call below lets armcc fold that into `add r1,r0,#12`, which
// also moves the literal pool one word earlier. The section keeps the span size.
#include <gfl2/lyt/LytShaderResource.h>
#include <nw/lyt/Layout.h>
#include <nw/os/IAllocator.h>
#include <System/Layout.h>
#include <static_variables.h>

namespace System
{
namespace Layout
{
void Initialize(void* pAllocator, void* pData, gfl2::lyt::LytShaderResource* pShaderResource)
{
    System::LayoutState* pState = &var_0066ed60;

    if (pState->initialized == 0)
    {
        pState->pShaderResource = pShaderResource;
        // gfl2::heap::NwAllocator's nw::os::IAllocator base is not declared in
        // the headers, so the allocator arrives as the void* the caller holds.
        nw::lyt::Layout::Initialize(static_cast<nw::os::IAllocator*>(pAllocator), pData);

        // Retail runs Layout::InitializePanes on the shader resource itself: the
        // +0x04/+0x08/+0x0c prefix it reads is the runtime-block shape both
        // objects share (Layout_InitializePanes.cpp, LytShaderResource.h).
        ((nw::lyt::Layout*)pState->pShaderResource)->InitializePanes();
        var_006a4020.InitializeResources(&pState->pShaderResource->block);

        nw::lyt::Layout::SetRenderFlags(0x3fff);

        pState->initialized = 1;
        pState->m_unk08 = 0;
    }
}
} // namespace Layout
} // namespace System
