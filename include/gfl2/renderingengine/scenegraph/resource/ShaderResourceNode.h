#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_SHADERRESOURCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_SHADERRESOURCENODE_H

#include <nn/types.h>

#include <non_matchings.h>

// gfl2::renderingengine::scenegraph::resource::ShaderResourceNode, the node a
// shader resource is attached to.  It sits on ResourceNode (NodeTrait at +0x8,
// NodeName at +0x2c).
//
// Only the slot this batch ports is declared.  The rest of its layout is not
// modelled: +0x04..+0x94 is one byte run, and the destructor declared first keeps
// vfunc_5 off the key-function slot, so no translation unit emits
// _ZTVShaderResourceNode.
namespace gfl2
{
namespace renderingengine
{
namespace scenegraph
{
    namespace resource
    {
        class ShaderResourceNode
        {
        public:
            virtual ~ShaderResourceNode();  // +0x00 complete, +0x04 deleting

            // Returns the word at +0x94 unchanged. Nothing tests it, so an unset
            // field is handed back as it stands and the caller decides what the
            // word means.
            virtual UNK_RETURN GetNameHash(void); // +0x14 0x004b091c

        private:
            u8 m_unk04[0x90];               // 0x04
            UNK_TYPE dwUnk94;               // 0x94 one word, type unproven
        };
    } // namespace resource
} // namespace scenegraph
} // namespace renderingengine
} // namespace gfl2

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_RESOURCE_SHADERRESOURCENODE_H
