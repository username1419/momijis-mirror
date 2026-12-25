#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELMANAGER_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELMANAGER_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveModelManager (typeinfo 0x006269f8, vtable 0x0064a5d8,
// no base class, 0x264 bytes). Owns the 35 move-model slots at +0x0c, the 10
// subobject slots at +0x98, the parent/own scene nodes at +0x04/+0x08, the
// poke_3d::model::CharaModelFactory at +0x1c0 and the
// poke_3d::model::DressUpModelResourceManager at +0x1dc.
//   +0x00 ~FieldMoveModelManager (complete)  0x003b48e8
//   +0x04 ~FieldMoveModelManager (deleting)  0x003b48d8  b operator delete
//   +0x08 vfunc_2  0x003b17c0  set up the sub-object of every loaded move model
//   +0x0c vfunc_3  0x003b170c  update every move model / retire unused sub-objects
//   +0x10 vfunc_4  0x003b19e8  per-frame model selection + placement (largest slot)
//   +0x14 vfunc_5  0x003b18ec  hide the models of the same move code that are near slot 1
//   +0x18 vfunc_6  0x003b38f4  forward one argument to every model (vtable +0x64)
//   +0x1c vfunc_7  0x003b3940  forward one argument to every model (vtable +0x68)
//   +0x20 vfunc_8  0x003b38a8  forward one argument to every model (vtable +0x6c)
//   +0x24 vfunc_9  0x003b3864  forward to every model (vtable +0x70)
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveModel;

        class FieldMoveModelManager
        {
        public:
            virtual ~FieldMoveModelManager();              // +0x0 complete, +0x4 deleting
            virtual void UpdateWalk();                        // +0x8
            virtual void UpdateAnimation();                        // +0xc
            virtual void PlaceModels(void* pArg0, void* pArg1, void* pArg2, s32 arg3, s32 arg4); // +0x10
            virtual void HideNearbyModels();                        // +0x14
            virtual void CopyTransformToNode(void* p);      // +0x18
            virtual void RestorePositionFromNode();  // +0x1c
            virtual void ApplyNodeTransform(void* p);                 // +0x20
            virtual void Update(void* pArg);                        // +0x24

            FieldMoveModel* GetMoveModel(u32 index) const { return m_apMoveModels[index]; }

        private:
            u8 m_unk04[8];                                 // 0x04  parent / own scene node
            FieldMoveModel* m_apMoveModels[0x23];          // 0x0c  the 35 move-model slots
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELMANAGER_H
