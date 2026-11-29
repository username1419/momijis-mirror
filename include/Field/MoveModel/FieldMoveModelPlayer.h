#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELPLAYER_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELPLAYER_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveModelPlayer (typeinfo 0x006269e0). Primary vtable
// 0x0064a4e8 (37 slots); secondary vtable 0x0064a584 (offset-to-top -8) for the
// scenegraph subobject at +0x8. Base: Field::MoveModel::FieldMoveModel.
// The overworld model of the player character: it adds the ride/fishing pose,
// the model expression and the "player moved" bookkeeping on top of
// FieldMoveModel.
//   +0x00 ~FieldMoveModelPlayer (complete) 0x003b1424  [csv span broken: see
//                                                      notes in the report]
//   +0x04 ~FieldMoveModelPlayer (deleting) 0x003b13e4
//   +0x08 IsTransformType                  0x004b003c  inherited
//   +0x0c GetClassDescriptor                          0x005ad750  class descriptor 0x006a37d0
//   +0x10 AddChild                         0x0032d2d0  inherited
//   +0x14..+0x38                           FieldMoveModel's
//   +0x3c SetupPoseBuffer                         0x003b1258  base + pose buffers
//   +0x40 CreateModel                         0x0039cafc  base + model node lookup
//   +0x44 ResetRideState                         0x003b1204  base + clears ride state
//   +0x48 UpdateRidePose                         0x003aa7fc  copies the ride pose
//   +0x4c vfunc_19                         FieldMoveModel's
//   +0x50 UpdateAnimation                         0x003aeb6c  animation frame bookkeeping
//   +0x54..+0x8c                           FieldMoveModel's
//   +0x5c Update                         0x003b02ec  base + player update
//   +0x80 vfunc_32                         0x003abd34  nop
//   +0x90 SwitchMoveCode                         0x003aec74  base + switch move code
// secondary vtable (this = subobject +0x8):
//   +0x00 thunk D1 0x004d0ca4, +0x04 thunk D0 0x004d0c64, +0x08 FieldMoveModel's
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveModelPlayer
        {
        public:
            virtual ~FieldMoveModelPlayer();        // +0x0 complete, +0x4 deleting
            virtual void* GetClassDescriptor();                // +0x0c
            virtual void SetupPoseBuffer();                // +0x3c
            virtual void CreateModel();                // +0x40
            virtual void ResetRideState();                // +0x44
            virtual void UpdateRidePose();                // +0x48
            virtual void UpdateAnimation();                // +0x50
            virtual void Update();                // +0x5c
            virtual void IsModelNodeReady();                // +0x80
            virtual void SwitchMoveCode();                // +0x90
        private:
            u8  m_unk4[0x1dc];          // 0x04
            u32 m_poseSize1e0;          // 0x1e0
            u32 m_pPoseBuffer1e4;       // 0x1e4
            u8  m_unk1e8[0x22f];        // 0x1e8
            u8  m_flag417;              // 0x417
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELPLAYER_H
