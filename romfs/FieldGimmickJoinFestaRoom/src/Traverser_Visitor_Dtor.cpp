// gfl2::renderingengine::scenegraph::Traverser::Visitor<DagNode,
// Field::TextureResourceNodeGetter> destructor pair @ file offsets 0x1924 (D1)
// and 0x1920 (D0). The Visitor vtable is the module-local copy at rodata
// offset 0xfc; the body is empty and the deleting destructor tail-calls
// operator delete. The Getter base destructor is empty and inlined here (the
// module's own TextureResourceNodeGetter destructor pair is emitted by
// TextureResourceNodeGetter_Dtor.cpp).
//
// Image symbols: _ZN4gfl215renderingengine10scenegraph9Traverser7VisitorINS1_7DagNodeEN5Field25TextureResourceNodeGetterEED1Ev
//                _ZN4gfl215renderingengine10scenegraph9Traverser7VisitorINS1_7DagNodeEN5Field25TextureResourceNodeGetterEED0Ev
#include <nn/types.h>

namespace Field
{
class TextureResourceNodeGetter
{
public:
    virtual void vptrAnchor();
    virtual ~TextureResourceNodeGetter() {}

private:
    u32 m_unk04; // 0x04
};
} // namespace Field

#include <gfl2/renderingengine/scenegraph/Traverser.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        namespace Traverser
        {
            template <typename TNode, typename TGetter>
            Visitor<TNode, TGetter>::~Visitor()
            {
            }

            template class Visitor<gfl2::renderingengine::scenegraph::DagNode, Field::TextureResourceNodeGetter>;
        } // namespace Traverser
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2
