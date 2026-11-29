#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_CAMERANODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_CAMERANODE_H

// gfl2::renderingengine::scenegraph::instance::CameraNode
// (typeinfo 0x006254b8, primary vtable 0x006474e4).
//
// The class appears in three vtables: the primary one, the NodeTrait one at
// +8 (0x00647508) and the TransformNode/NodeName base at +0x7c (0x0064751c);
// each has its own adjusted copies of the destructor pair.
//
// Slot 4 is NOT CameraNode's: 0x0032fc3c is
// instance::TransformNode::AddChild(DagNode*) and is ported by batch_60.
// Slot 2 (IsTransformType) is inherited from scenegraph::Node.
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            class DagNode;

            namespace instance
            {
                class CameraNode
                {
                public:
                    virtual ~CameraNode();                    // +0x0 complete, +0x4 deleting
                    virtual void* GetInheritance();                  // +0xc  returns 0x006a37f4
                    virtual void AddChild(DagNode* pChild);   // +0x10
                    virtual void SetWorldTransformDirty(bool bFlag);         // +0x14 flag update
                };
            }
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_CAMERANODE_H
