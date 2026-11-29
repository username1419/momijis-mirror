#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDSUBOBJECT_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDSUBOBJECT_H

#include <nn/types.h>

// Field::MoveModel::FieldSubobject (typeinfo 0x00626808).
// Primary vtable 0x0064a248 (17 slots); secondary vtable 0x0064a298 for the
// scenegraph instance subobject at +0x8 (adjustor thunks `sub r0, r0, #8`).
// A single attached model (a part / prop) of a FieldMoveModel: it owns one
// poke_3d CharaModel built from a model resource id.
//   +0x00 ~FieldSubobject (complete) 0x003adfa4  tail call to TransformNode dtor
//   +0x04 ~FieldSubobject (deleting) 0x003adf84
//   +0x08 IsTransformType            0x004b003c  inherited from scenegraph::Node
//   +0x0c GetClassDescriptor                    0x005ad75c  returns the class descriptor 0x006a37dc
//   +0x10 AddChild                   0x0032fc3c  inherited from instance::TransformNode
//   +0x14 SetWorldTransformDirty                    0x0032fc14  inherited from instance::CameraNode
//   +0x18 CreateModel                    0x003ad45c  creates the model
//   +0x1c Release                    0x003ad3dc  releases the model and the allocator
//   +0x20 UpdateFrame                    0x003adf14  frame counter
//   +0x24 SetVisible                    0x003ad27c  forwards to the model's slot 5
//   +0x28 IsVisible                   0x004bb39c  forwards to the model's slot 6
//   +0x2c SetTransform                   0x003ad2a0  scale/quaternion/position of the model
//   +0x30 GetPosition                   0x004bb3d0  position vector (own copy when no model)
//   +0x34 IsModelNodeReady                   0x004bb444  is the model instance node present
//   +0x38 GetModelNode                   0x004bb42c  the model instance node
//   +0x3c vfunc_15                   0x003ad3d8  bare return
//   +0x40 vfunc_16                   0x003ad3a0  returns 1
namespace Field
{
    namespace MoveModel
    {
        class FieldSubobject
        {
        public:
            virtual ~FieldSubobject();
            virtual bool IsTransformType();                 // inherited from scenegraph::Node
            virtual void* GetClassDescriptor();
            virtual void AddChild(void* pChild);            // inherited, see above
            virtual void SetWorldTransformDirty(bool bFlag);               // inherited, see above
            virtual void CreateModel(void* pHeap, u32 arg, void* pFactory, u32* pModelId);
            virtual void Release();
            virtual void UpdateFrame();
            virtual void SetVisible(void* pArg);
            virtual bool IsVisible(void* pArg);
            virtual void SetTransform(void* pTransform);
            virtual void* GetPosition();
            virtual bool IsModelNodeReady();
            virtual void* GetModelNode();
            virtual void vfunc_15();
            virtual u32 vfunc_16();

        private:
            u32   m_unk04;              // 0x04
            u8    m_unk08[0x74];        // 0x08
            void* m_pAllocator;         // 0x7c  System::nijiAllocator
            u32   m_owner80;            // 0x80
            u32   m_modelId84;          // 0x84
            u32   m_created88;          // 0x88
            u8    m_unk8c[4];           // 0x8c
            u32   m_frame90;            // 0x90
            u8    m_unk94[4];           // 0x94
            u32   m_created98;          // 0x98
            u32   m_unk9c;              // 0x9c
            void* m_pModel;             // 0xa0  poke_3d::model::CharaModel*
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDSUBOBJECT_H
