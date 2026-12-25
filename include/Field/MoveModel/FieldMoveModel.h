#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODEL_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODEL_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveModel (typeinfo 0x006267cc).
// Primary vtable 0x0064a198 (37 slots); secondary vtable 0x0064a238 for the
// scenegraph instance subobject at +0x8 (adjustor thunks `sub r0, r0, #8`).
//
// The overworld model of one actor: it owns the poke_3d CharaModel /
// DressUpModel, the move-code object that animates it and all of the movement
// state of the actor.
//   +0x00 ~FieldMoveModel (complete) 0x003ad1e8  vptr + vfunc_17/vfunc_18 + InstanceNode dtor
//   +0x04 ~FieldMoveModel (deleting) 0x003ad1a0
//   +0x08 IsTransformType            0x004b003c  inherited from scenegraph::Node
//   +0x0c vfunc_3                    0x005ad750  returns the class descriptor 0x006a37d0
//   +0x10 AddChild                   0x0032d2d0  inherited from scenegraph::DagNode
//   +0x14 vfunc_5                    0x003a9c38  forwards to the model's slot 5 when it exists
//   +0x18 vfunc_6                    0x004bb2c0  forwards to the model's slot 6
//   +0x1c vfunc_7                    0x003a9c6c  scale/quaternion/position of the model
//   +0x20 vfunc_8                    0x004bb2f4  position vector (own copy when no model)
//   +0x24 vfunc_9                    0x004bb33c  is the model instance node present
//   +0x28 vfunc_10                   0x004bb324  the model instance node
//   +0x2c vfunc_11                   0x004ba31c  returns 0
//   +0x30 vfunc_12                   0x004ba314  returns 0
//   +0x34 vfunc_13                   0x003ac10c  bare return
//   +0x38 vfunc_14                   0x003ab9a8  returns 1
//   +0x3c vfunc_15                   0x003ace78  move-code setup (position, kind, work)
//   +0x40 vfunc_16                   0x003aae80  model creation and material setup
//   +0x44 vfunc_17                   0x003acae4  reset the movement work area
//   +0x48 vfunc_18                   0x003aa8dc  interest/joint setup
//   +0x4c vfunc_19                   0x003a94cc  per-frame animation + walk update
//   +0x50 vfunc_20                   0x003a9268  joint positions and interest speed
//   +0x54 vfunc_21                   0x003aba74  face/joint helper
//   +0x58 vfunc_22                   0x003abd3c  face/joint helper
//   +0x5c vfunc_23                   0x003aa2e0  move-code driven animation update
//   +0x60 vfunc_24                   0x003a9cb4  position correction
//   +0x64 vfunc_25                   0x003abf24  position/rotation getter
//   +0x68 vfunc_26                   0x003abf88  position/rotation getter
//   +0x6c vfunc_27                   0x003abe90  position shift
//   +0x70 vfunc_28                   0x003abd94  movement work helper
//   +0x74 vfunc_29                   0x003abacc  GameManager driven helper
//   +0x78 vfunc_30                   0x003a9258  set flag bits at +0xc8
//   +0x7c vfunc_31                   0x003a9c5c  clear flag bits at +0xc8
//   +0x80 vfunc_32                   0x003abd38  bare return
//   +0x84 vfunc_33                   0x003a9c34  bare return
//   +0x88 vfunc_34                   0x003abe88  bare return
//   +0x8c vfunc_35                   0x003abe8c  bare return
//   +0x90 vfunc_36                   0x003ab814  switch the move code (+0x2c kind byte)
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveModel
        {
        public:
            virtual ~FieldMoveModel();
            virtual bool IsTransformType();                 // inherited from scenegraph::Node
            virtual void* GetClassDescriptor();
            virtual void AddChild(void* pChild);            // inherited from scenegraph::DagNode
            virtual void SetVisible(void* pArg);
            virtual bool IsVisible(void* pArg);
            virtual void SetTransform(void* pTransform);
            virtual void* GetPosition();
            virtual bool IsModelNodeReady();
            virtual void* GetModelNode();
            virtual u32 vfunc_11();
            virtual u32 vfunc_12();
            virtual void vfunc_13();
            virtual u32 vfunc_14();
            virtual void Setup(void* pParam);
            virtual void CreateModel(void* pHeap, u32 arg, void* pFactory, u32 faceId,
                                  void* pParam);
            virtual void Reset();
            virtual void ReleaseResources(void* pArg);
            virtual void UpdateWalk();
            virtual void UpdateAnimation(void* pArg);
            virtual void UpdateSubobjectPose();
            virtual void UpdateSubobjectMotion();
            virtual void Update();
            virtual void CorrectPosition();
            virtual void CopyTransformToNode(void* pOut);
            virtual void CopyPositionToNode(void* pOut);
            virtual void ApplyNodeTransform(void* pVec);
            virtual void RestorePositionFromNode();
            virtual void vfunc_29();
            virtual void SetFlags(u32 mask);
            virtual void ClearFlags(u32 mask);
            virtual void vfunc_32();
            virtual void vfunc_33();
            virtual void vfunc_34();
            virtual void vfunc_35();
            virtual void SwitchMoveCode(u32 kind);

            void* GetUnkD8() const { return m_pUnkD8; }

        private:
            // vfunc_9 reads the create and setup flags of every slot.
            friend class FieldMoveModelManager;

            u8    m_unk04[0x1c];        // 0x04  instance-node base subobject (secondary vptr at 0x08)
            void* m_pAllocator;         // 0x20  System::nijiAllocator
            u32   m_owner24;            // 0x24
            u8    m_moveParam[0x24];    // 0x28  copied from the setup parameter
            u8    m_unk4c[4];           // 0x4c
            u8    m_position[12];       // 0x50  Vector3
            u8    m_rotation[16];       // 0x5c  Quaternion
            u32   m_moveKind;           // 0x6c
            u8    m_unk70[0x4c];        // 0x70
            u32   m_createdBC;          // 0xbc  setup finished
            u32   dwUnkC0;              // 0xc0  non-zero once the model object exists
            u8    m_unkC4[0xc];         // 0xc4
            u32   m_modelType;          // 0xd0  0/1/2
            u8    m_unkD4[0x4];         // 0xd4
            void* m_pUnkD8;             // 0xd8
            u8    m_unkDC[0x1c];        // 0xdc
            void* m_pModel;             // 0xf8  poke_3d::model::BaseModel*
            u32   m_unkFC;              // 0xfc
            u8    m_unk100[0x68];       // 0x100
            void* m_pMoveCode;          // 0x168
            u8    m_moveCodeWork[0x74]; // 0x16c
            u8    m_unk1E0[0x234];      // 0x1e0
            u8    m_flags414[4];        // 0x414
            u8    m_transform418[0x1c]; // 0x418  position ctor copy
            u8    m_transform434[0x24]; // 0x434  position copy
            u8    m_unk458[0x40];       // 0x458
            void* m_pAction498;         // 0x498
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODEL_H
