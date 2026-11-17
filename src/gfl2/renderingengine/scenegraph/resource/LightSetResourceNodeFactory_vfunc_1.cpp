// gfl2::renderingengine::scenegraph::resource::LightSetResourceNodeFactory::vfunc_1
// @ 0x0033abbc (20-byte retail span, 0x0033abbc..0x0033abd0).
//
// Releases the factory itself. Every factory is one 0xc-byte object the
// resource manager allocated through an IGLAllocator, so the teardown is a
// single tail call into that allocator's Free slot (+0x10) with this as the
// block. Retail never returns here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27LightSetResourceNodeFactory7vfunc_1Ev
#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/renderingengine/scenegraph/resource/LightSetResourceNodeFactory.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            void LightSetResourceNodeFactory::vfunc_1()
            {
                pAllocator->Free(this);
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
