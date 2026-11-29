// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData::GetDataHeaderWord
// @ 0x0033903c (retail span 0x0033903c..0x00339044, 8 bytes).
//
// Slot 8 (+0x20) of the primary vtable answers the container header word the
// parser stores; a collision model carries no header word of its own, so the
// slot is a constant zero.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData7GetDataHeaderWordEv
//
// Lane: cpp. The constant return is `mov r0,#0; bx lr`, which is the whole span.
#include <gfl2/renderingengine/scenegraph/resource/GfBinaryCollisionMdlData.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

u32 GfBinaryCollisionMdlData::GetDataHeaderWord()
{
    return 0;
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
