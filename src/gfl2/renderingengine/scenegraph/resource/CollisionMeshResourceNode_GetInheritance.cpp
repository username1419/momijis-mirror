// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNode::GetInheritance
// @ 0x005ad8c0 (12-byte retail span, 0x005ad8c0..0x005ad8cc: `ldr r0,=addr;
// bx lr` plus the literal-pool word).
//
// Hands back the class's static Inheritance descriptor at 0x006a3944, which the
// static initialiser at 0x00510e80 fills in. Every resource-node class answers
// its own descriptor from this slot, so the scene graph can group nodes of one
// type without RTTI.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNode7GetInheritanceEv
#include <nn/types.h>

#include <gfl2/renderingengine/scenegraph/Inheritance.h>
#include <gfl2/renderingengine/scenegraph/resource/CollisionMeshResourceNode.h>

// static_variables.h types 0x006a3944 as UNK_TYPE; it is the Inheritance record
// the static initialiser at 0x00510e80 writes, and only its address is used, so
// it is declared with that type here (a declaration, not a definition).
extern gfl2::renderingengine::scenegraph::Inheritance var_006a3944;

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            // Returns the class's static Inheritance descriptor.
            Inheritance* CollisionMeshResourceNode::GetInheritance()
            {
                return &var_006a3944;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
