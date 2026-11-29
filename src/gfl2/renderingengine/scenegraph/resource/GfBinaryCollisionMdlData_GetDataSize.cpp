// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData::GetDataSize
// @ 0x00338ff4 (8-byte retail span, 0x00338ff4..0x00338ffc).
//
// Reports the size of the collision-model blob the container parsed, which the
// parser stores in the header word at +0x10. Callers use it to size the copy
// they make of the model.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData7GetDataSizeEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryCollisionMdlData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // The blob size recorded in the parsed header.
            u32 GfBinaryCollisionMdlData::GetDataSize()
            {
                return dwDataSize;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
