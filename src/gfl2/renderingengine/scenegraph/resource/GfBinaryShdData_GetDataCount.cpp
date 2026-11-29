// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData::GetDataCount @
// 0x0033537c (8-byte retail span, 0x0033537c..0x00335384).
//
// Slot 2 (+0x08) of the primary vtable: the number of records in the shader
// table, so callers can bound the index they hand to slot 3.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData7GetDataCountEv
//
// Lane: cpp. A single member load, which is the whole retail span.
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryShdData.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

u32 GfBinaryShdData::GetDataCount()
{
    return this->dwDataCount;
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
