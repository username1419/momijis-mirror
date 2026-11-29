// gfl2::renderingengine::scenegraph::resource::MaterialResourceNode::GetInheritance @
// 0x005ad89c (12-byte retail span, 0x005ad89c..0x005ad8a8: `ldr r0,=addr; bx lr`
// plus the literal-pool word).
//
// Hands back the class's static Inheritance descriptor at 0x006a3920, the record
// the scene graph groups nodes of one type by. Every resource-node class answers
// its own descriptor from this slot, and nothing else about the node is read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource20MaterialResourceNode7GetInheritanceEv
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
            // No header models MaterialResourceNode yet; the only member this TU
            // needs is the type-descriptor slot.
            class MaterialResourceNode
            {
            public:
                Inheritance* GetInheritance(void); // +0x0c
            };

            // Returns the class's static Inheritance descriptor.
            Inheritance* MaterialResourceNode::GetInheritance(void)
            {
                return &var_006a3920;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
