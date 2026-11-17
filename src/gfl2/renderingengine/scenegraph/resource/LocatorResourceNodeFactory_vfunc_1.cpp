// gfl2::renderingengine::scenegraph::resource::LocatorResourceNodeFactory::vfunc_1
// @ 0x0033a5a0 (20-byte retail span, 0x0033a5a0..0x0033a5b4).
//
// Releases the factory itself. Every factory is a small object the resource
// manager allocated through an IGLAllocator, so the teardown is a single tail
// call into that allocator's Free slot (+0x10) with this as the block. Retail
// never returns here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26LocatorResourceNodeFactory7vfunc_1Ev
#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/renderingengine/scenegraph/resource/LocatorResourceNodeFactory.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            void LocatorResourceNodeFactory::vfunc_1()
            {
                pAllocator->Free(this);
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
