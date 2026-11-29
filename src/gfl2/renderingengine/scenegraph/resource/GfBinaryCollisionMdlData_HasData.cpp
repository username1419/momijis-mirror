// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData::HasData
// @ 0x003390e4 (32-byte retail span, 0x003390e4..0x00339104).
//
// Reports whether the container carries a collision model at all: it asks its
// own GetData slot for entry 0, which returns the blob pointer, and narrows that
// to true/false. The parser calls it before touching the model, so a container
// that never got one reads as empty.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData7HasDataEv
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
            // True when entry 0 of the container has a blob behind it.
            bool GfBinaryCollisionMdlData::HasData()
            {
                return GetData(0) != NULL;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
