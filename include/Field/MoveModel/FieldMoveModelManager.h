#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELMANAGER_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELMANAGER_H

#include <nn/types.h>
#include <non_matchings.h>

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
namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
namespace renderingengine
{
namespace scenegraph
{
class DagNode;
}
} // namespace renderingengine
namespace util
{
class GLHeapAllocator;
}
} // namespace gfl2

namespace System
{
class nijiAllocator;
}

namespace Field
{
    namespace MoveModel
    {
        class FieldMoveModel;
        class FieldSubobject;

        class FieldMoveModelManager
        {
        public:
            FieldMoveModelManager();                          // 0x003b4790
            void CreateModels(gfl2::renderingengine::scenegraph::DagNode* pNode, void* pHeap,
                              gfl2::util::GLHeapAllocator* pAllocator); // 0x003b398c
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
            gfl2::renderingengine::scenegraph::DagNode* m_pParentNode04; // 0x04
            FieldMoveModel* m_pSceneNode08;                             // 0x08
            FieldMoveModel* m_apMoveModels[0x23];                       // 0x0c
            FieldSubobject* m_apSubobjects[10];                         // 0x98
            u32 m_dwUnkC0;                                              // 0xc0
            u32 m_dwUnkC4;                                              // 0xc4
            u8 m_bUnkC8;                                                // 0xc8
            u8 m_bUnkC9;                                                // 0xc9
            u8 m_bUnkCA;                                                // 0xca
            u8 m_bUnkCB;                                                // 0xcb
            u32 m_dwUnkCC;                                              // 0xcc
            u32 m_dwUnkD0;                                              // 0xd0
            gfl2::heap::CtrHeapBase* m_pDressModelHeapD4;               // 0xd4
            u32 m_dwUnkD8;                                              // 0xd8
            u32 m_dwUnkDC;                                              // 0xdc
            u32 m_dwUnkE0;                                              // 0xe0
            UNK_TYPE m_aUnkE4[0x23];                                    // 0xe4
            UNK_TYPE m_aUnk170[10];                                     // 0x170
            System::nijiAllocator* m_pNijiAllocator198;                 // 0x198
            u32 m_dwUnk19c;                                             // 0x19c
            u32 m_dwUnk1a0;                                             // 0x1a0
            u32 m_dwUnk1a4;                                             // 0x1a4
            UNK_TYPE m_uUnk1a8;                                         // 0x1a8
            UNK_TYPE m_uUnk1ac;                                         // 0x1ac
            UNK_TYPE m_uUnk1b0;                                         // 0x1b0
            UNK_TYPE m_uUnk1b4;                                         // 0x1b4
            UNK_TYPE m_uUnk1b8;                                         // 0x1b8
            UNK_TYPE m_uUnk1bc;                                         // 0x1bc
            u8 m_modelFactory1c0[0x1c];                                 // 0x1c0 CharaModelFactory
            u8 m_dressUpModelResource1dc[0x84];                         // 0x1dc DressUpModelResourceManager
            u32 m_dwUnk260;                                             // 0x260
        };

        typedef char __size_check_FieldMoveModelManager[(sizeof(FieldMoveModelManager) == 0x264) ? 1 : -1];
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELMANAGER_H
