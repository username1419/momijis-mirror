// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode::GetInheritance @ 0x005ad86c
// (12-byte retail span, 0x005ad86c..0x005ad878; the pool word after `bx lr` holds
// the descriptor address).
// Slot 3 of the primary table, the type-descriptor accessor: every converted
// `GetInheritance` slot answers with the static Inheritance object its class was
// registered with, here the one at 0x006a38f0.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNode7GetInheritanceEv
#include <gfl2/renderingengine/scenegraph/Inheritance.h>
#include <gfl2/renderingengine/scenegraph/resource/DrawEnvResourceNode.h>

// The descriptor is exported as an untyped word (include/static_variables.h declares
// var_006a38f0 UNK_TYPE); this accessor is the only site that gives it a type, and the
// image symbol it resolves to is the same word retail's literal holds.
extern gfl2::renderingengine::scenegraph::Inheritance var_006a38f0;

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace resource
        {
            Inheritance* DrawEnvResourceNode::GetInheritance()
            {
                return &var_006a38f0;
            }
        } // namespace resource
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
