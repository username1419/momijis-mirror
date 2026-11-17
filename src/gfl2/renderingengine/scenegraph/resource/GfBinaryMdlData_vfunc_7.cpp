// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData::vfunc_7
// @ 0x003350fc (retail span 0x003350fc..0x0033511c, 32 bytes).
//
// Slot 7 (+0x1c) of the primary vtable. A container has data when its first
// entry exists, so the slot asks the GetData slot for entry 0 and reports
// whether it came back non-null.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlData7vfunc_7Ev
//
// Lane: cpp. The body is one virtual call with a zero index and a boolean
// materialisation, which is the retail sequence.
#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMdlData.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

bool GfBinaryMdlData::vfunc_7()
{
    return vfunc_3(0) != NULL;
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
