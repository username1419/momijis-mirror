// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode::GetInheritance
// @ 0x005ad89c (12-byte retail span, 0x005ad89c..0x005ad8a8: `ldr r0,=addr; bx lr`
// plus the literal-pool word).
//
// Hands back the class's static Inheritance descriptor at 0x006a3920, the record
// the scene graph groups nodes of one type by. Every resource-node class answers
// its own descriptor from this slot, and nothing else about the node is read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNode7GetInheritanceEv
//
// Lane: cpp. The tag is a data-tail object, so the address is the exported
// label's and the compiler's literal pool supplies the same word retail loads.
// The lane pins the name above with a length prefix that no member definition
// emits, so the definition keeps the pinned spelling under C linkage.
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/Inheritance.h>

// static_variables.h types 0x006a3920 as UNK_TYPE and only its address is used,
// so it is declared here with the record type this slot hands out (a
// declaration, not a definition).
extern gfl2::renderingengine::scenegraph::Inheritance var_006a3920;

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // No member of the node is read, so the class stays incomplete here.
            class MaterialResourceNode;

            // Returns the class's static Inheritance descriptor.
            extern "C" Inheritance*
            _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNode7GetInheritanceEv(
                MaterialResourceNode* pThis)
            {
                return &var_006a3920; // the static Inheritance record (GetInheritance)
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
