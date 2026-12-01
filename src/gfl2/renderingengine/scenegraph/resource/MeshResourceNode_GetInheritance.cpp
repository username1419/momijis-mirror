// gfl2::renderingengine::scenegraph::resource::MeshResourceNode::GetInheritance
// @ 0x005ad830 (12-byte retail span, 0x005ad830..0x005ad83c, plus the four-byte
// literal pool word at 0x005ad838 that the `ldr r0,[pc,#0]` sits directly on).
//
// Slot 3 (+0x0c) hands back the class tag, the address of the static Inheritance
// record at 0x006a38b4, which the framework compares a node's tag against before
// casting it. The body reads nothing from the node.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNode7GetInheritanceEv
//
// Lane: cpp. The tag is a data-tail object, so the address is the exported
// label's and the compiler's literal pool supplies the same word retail loads.
// The lane pins the name above with a length prefix that no member definition
// emits, so the definition keeps the pinned spelling under C linkage.
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/Inheritance.h>

// static_variables.h types 0x006a38b4 as UNK_TYPE and only its address is used,
// so it is declared here with the record type this slot hands out (a
// declaration, not a definition).
extern gfl2::renderingengine::scenegraph::Inheritance var_006a38b4;

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // No member of the node is read, so the class stays incomplete here.
            class MeshResourceNode;

            // Returns the class's static Inheritance descriptor.
            extern "C" Inheritance*
            _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNode7GetInheritanceEv(MeshResourceNode* pThis)
            {
                return &var_006a38b4; // the static Inheritance record (GetInheritance)
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
