#ifndef MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_GFL2_RENDERINGENGINE_SCENEGRAPH_TRAVERSER_H
#define MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_GFL2_RENDERINGENGINE_SCENEGRAPH_TRAVERSER_H

#include <nn/types.h>

namespace gfl2
{
namespace renderingengine
{
    namespace scenegraph
    {
        class DagNode;

        namespace Traverser
        {
            // gfl2::renderingengine::scenegraph::Traverser::Visitor<TNode, TGetter>
            // derives from TGetter and only inherits its two-slot empty virtual
            // interface; the CRO carries a local copy of the Visitor vtable.
            template <typename TNode, typename TGetter>
            class Visitor : public TGetter
            {
            public:
                virtual void vptrAnchor();
                virtual ~Visitor(); // slots 0/1
            };
        } // namespace Traverser
    } // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_ROMFS_FIELDGIMMICKJOINFESTAROOM_GFL2_RENDERINGENGINE_SCENEGRAPH_TRAVERSER_H
