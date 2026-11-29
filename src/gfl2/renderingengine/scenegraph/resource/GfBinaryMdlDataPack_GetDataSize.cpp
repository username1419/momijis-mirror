// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPack::GetDataSize
// @ 0x00337cfc (retail span 0x00337cfc..0x00337d04, 8 bytes).
//
// Slot 4 (+0x10) of the primary vtable, the data size of a packed model. The
// pack is the whole blob, so its size query is the constant one.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19GfBinaryMdlDataPack7GetDataSizeEv
//
// Lane: cpp. The constant return is `mov r0,#1; bx lr`, which is the whole span.
#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

u32 GfBinaryMdlDataPack::GetDataSize()
{
    return 1;
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
