// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData::vfunc_7 @
// 0x00336300 (32-byte retail span, 0x00336300..0x00336320).
//
// Vtable slot 7 (+0x1c), "has data": it asks its own GetData slot (vfunc_3) for
// entry 0 and reduces the answer to a bool. The container is only usable once
// the per-model configuration block has been attached.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfData7vfunc_7Ev
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/resource/GfBinaryMcnfData.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // True when entry 0 of the container has a block behind it.
            bool GfBinaryMcnfData::vfunc_7()
            {
                return vfunc_3(0) != NULL;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
