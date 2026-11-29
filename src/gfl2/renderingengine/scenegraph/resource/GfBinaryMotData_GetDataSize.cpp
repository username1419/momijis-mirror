// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData::GetDataSize @
// 0x00335158 (8-byte retail span, 0x00335158..0x00335160).
//
// Vtable slot 4 (+0x10), the size of one entry. A motion container holds exactly
// one motion per blob, so the size is the constant 1 and `this` is never read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData7GetDataSizeEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMotData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // One motion per container.
            u32 GfBinaryMotData::GetDataSize()
            {
                return 1;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
