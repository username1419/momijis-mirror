// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData::GetDataTag
// @ 0x003390a8 (retail span 0x003390a8..0x003390e4, 60 bytes).
//
// Slot 5 (+0x14) of the primary vtable, the tag the container announces for its
// entries. A collision model is always tagged "collmesh", so the slot builds
// that constant into the caller's return slot (r0) and writes no member.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData7GetDataTagEv
//
// Lane: cpp. The inline ExtendedDataTag constructor zeroes both tag words and
// copies the name eight bytes at a time, which is exactly the retail sequence;
// the name itself is retail's shared rodata string, not a TU-local copy.
#include <gfl2/renderingengine/scenegraph/resource/GfBinaryCollisionMdlData.h>
#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMdlDataPack.h>
#include <strings_table.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

ExtendedDataTag GfBinaryCollisionMdlData::GetDataTag()
{
    return ExtendedDataTag(str_005bb3c4);
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
