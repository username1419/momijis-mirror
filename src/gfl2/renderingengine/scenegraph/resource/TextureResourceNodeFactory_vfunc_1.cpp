// gfl2::renderingengine::scenegraph::resource::TextureResourceNodeFactory::vfunc_1
// @ 0x0033a984 (20-byte retail span, 0x0033a984..0x0033a998).
//
// Releases the factory itself. Every factory is a small object the resource
// manager allocated through an IGLAllocator, so the teardown is a single tail
// call into that allocator's Free slot (+0x10) with this as the block. Retail
// never returns here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26TextureResourceNodeFactory7vfunc_1Ev
#include <nn/types.h>

#include <gfl2/gfx/IGLAllocator.h>
#include <gfl2/renderingengine/scenegraph/resource/TextureResourceNodeFactory.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            void TextureResourceNodeFactory::vfunc_1()
            {
                pAllocator->Free(this);
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
