// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::HasData
// @ 0x00334f18 (32-byte retail span, 0x00334f18..0x00334f38).
//
// Reports whether the container carries parsed environment data at all: it asks
// its own GetData slot for entry 0 and narrows that pointer to true/false. The
// parser calls it before walking the tables, so an env block that failed to
// parse reads as empty.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData7HasDataEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryEnvData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // True when entry 0 of the container has data behind it.
            bool GfBinaryEnvData::HasData()
            {
                return GetData(0) != NULL;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
