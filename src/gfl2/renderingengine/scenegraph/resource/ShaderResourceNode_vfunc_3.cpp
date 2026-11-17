// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode::vfunc_3 @
// 0x005ad860 (12-byte retail span, 0x005ad860..0x005ad86c: `ldr r0,=addr; bx lr`
// plus the literal-pool word).
//
// Hands back the class's static Inheritance descriptor at 0x006a38e4, the record
// the scene graph groups nodes of one type by. Every resource-node class answers
// its own descriptor from this slot, and nothing else about the node is read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource18ShaderResourceNode7vfunc_3Ev
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/Inheritance.h>

// static_variables.h types 0x006a38e4 as UNK_TYPE and only its address is used,
// so it is declared here with the record type this slot hands out (a
// declaration, not a definition).
extern gfl2::renderingengine::scenegraph::Inheritance var_006a38e4;

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // No header models ShaderResourceNode yet; the only member this TU
            // needs is the type-descriptor slot.
            class ShaderResourceNode
            {
            public:
                Inheritance* vfunc_3(void); // +0x0c
            };

            // Returns the class's static Inheritance descriptor.
            Inheritance* ShaderResourceNode::vfunc_3(void)
            {
                return &var_006a38e4;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
