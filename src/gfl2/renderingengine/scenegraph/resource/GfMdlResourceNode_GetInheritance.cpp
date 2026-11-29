// gfl2::renderingengine::scenegraph::resource::GfMdlResourceNode::GetInheritance @
// 0x005ad848 (12-byte retail span, 0x005ad848..0x005ad854, plus the four-byte
// literal pool word at 0x005ad850 that the `ldr r0,[pc,#0]` sits directly on).
//
// Slot 3 (+0x0c) hands back the class tag, the address of the static
// Inheritance record at 0x006a38cc, which the framework compares a node's tag
// against before casting it. The body reads nothing from the node.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource17GfMdlResourceNode7GetInheritanceEv
//
// Lane: cpp. The tag is a data-tail object, so the address is the exported
// label's and the compiler's literal pool supplies the same word retail loads.
#include <nn/types.h>
#include <static_variables.h>

#include <gfl2/renderingengine/scenegraph/resource/GfMdlResourceNode.h>

namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
namespace resource
{

void* GfMdlResourceNode::GetInheritance(void)
{
    return &var_006a38cc; // the static Inheritance record (GetInheritance)
}

} // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
