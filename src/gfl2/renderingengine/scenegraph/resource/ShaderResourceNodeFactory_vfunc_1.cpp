// gfl2::renderingengine::scenegraph::resource::ShaderResourceNodeFactory::vfunc_1 @
// 0x00339a80 (20-byte retail span, 0x00339a80..0x00339a94): releases the factory
// through the allocator it was registered with, which is the deleting-destructor
// slot of the factory vtable. The resource manager calls it directly, so no C++
// `delete` ever runs here and the allocator's Free slot does the work.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25ShaderResourceNodeFactory7vfunc_1Ev
#include <gfl2/renderingengine/scenegraph/resource/ShaderResourceNodeFactory.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{
    void ShaderResourceNodeFactory::vfunc_1(void)
    {
        pAllocator->Free(this);
    }
} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
