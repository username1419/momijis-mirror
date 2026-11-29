// gfl2::renderingengine::scenegraph::resource::LocatorResourceNode::GetInheritance
// @ 0x005ad878 (12-byte retail span, 0x005ad878..0x005ad884: `ldr r0,=addr;
// bx lr` plus the literal-pool word).
//
// Hands back the class's static Inheritance descriptor at 0x006a38fc, the
// record the static initialiser for the locator node type fills in. The scene
// graph asks every resource node for its descriptor through this slot, so a
// locator is recognised without RTTI.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19LocatorResourceNode7GetInheritanceEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/Inheritance.h>
#include <gfl2/renderingengine/scenegraph/resource/LocatorResourceNode.h>

// static_variables.h types 0x006a38fc as UNK_TYPE; it is this class's
// Inheritance record, and only its address is used, so it is declared with that
// type here (a declaration, not a definition).
extern gfl2::renderingengine::scenegraph::Inheritance var_006a38fc;

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // Returns the class's static Inheritance descriptor.
            Inheritance* LocatorResourceNode::GetInheritance()
            {
                return &var_006a38fc;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
