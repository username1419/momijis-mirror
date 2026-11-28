#ifndef MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_MODELINSTANCENODE_H
#define MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_MODELINSTANCENODE_H

#include <nn/types.h>
#include <gfl2/renderingengine/renderer/RenderState.h>

// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode
// (typeinfo 0x00625540, primary vtable group 0x006476d8, vptr 0x006476e0).
//
// The class is 0x140 bytes and has two secondary tables (+8 and +0xbc); only
// the primary slot order is declared here, because that is all the converted
// slots need. Declaring the destructor first keeps every later slot off the
// key-function slot, so a TU that defines one of them emits no _ZTV.
//
// Primary slots, in retail order:
//   0  ~ModelInstanceNode            0x00333958
//   1  ~ModelInstanceNode (deleting) 0x00333930
//   2  IsTransformType               0x004b003c (inherited from scenegraph::Node)
//   3  GetInheritance                0x005ad7dc (returns the type descriptor)
//   4  AddChild                      0x0032fc3c
//   5  SetWorldTransformDirty        0x003311f8
//   6  StateChangeCallBack           0x00332bc0
//   7  GetDrawTagNum                 0x003320f0
//   8  UpdateDrawTag                 0x003322ac
//   9  GetDrawTag                    0x00331bd0
//  10  PreDraw                       0x00332fec
//  11  PostDraw                      0x003337cc
namespace gfl2
{
    namespace renderingengine
    {
        namespace scenegraph
        {
            class DagNode;

            namespace instance
            {
                class ModelInstanceNode
                {
                public:
                    virtual ~ModelInstanceNode();           // +0x00 complete, +0x04 deleting
                    virtual bool IsTransformType() const;   // +0x08
                    virtual void* GetInheritance();         // +0x0c
                    virtual void AddChild(DagNode* pChild); // +0x10
                    virtual void SetWorldTransformDirty();  // +0x14
                    virtual void StateChangeCallBack(u32 uState);  // +0x18
                    virtual u32 GetDrawTagNum();            // +0x1c
                    virtual void UpdateDrawTag();           // +0x20
                    virtual u32 GetDrawTag();               // +0x24
                    virtual void PreDraw(::gfl2::renderingengine::renderer::RenderState& state);  // +0x28 empty
                    virtual void PostDraw();                // +0x2c

                private:
                    u8 m_unk04[0x104];  // 0x04
                    u32 dwUnk108;       // 0x108 the word slot 7 reports
                };
            }
        }
    }
}

#endif // MOMIJIS_GFL2_RENDERINGENGINE_SCENEGRAPH_INSTANCE_MODELINSTANCENODE_H
