// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData::GetData
// @ 0x00339098 (8-byte retail span, 0x00339098..0x003390a0).
// Vtable slot 3 (+0x0c), the container's data accessor: it hands back the blob
// pointer stored at +0x4. A collision-model container carries the single blob it
// was built from, so the slot ignores the index the parser passes and vfunc_7
// calls it with 0.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData7GetDataEj
//
// Pin record respelled: was _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlData7vfunc_3Ev.
#include <gfl2/renderingengine/scenegraph/resource/GfBinaryCollisionMdlData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            void* GfBinaryCollisionMdlData::GetData(u32 index)
            {
                return pData;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
