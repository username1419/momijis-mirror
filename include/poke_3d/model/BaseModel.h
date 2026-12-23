#ifndef MOMIJIS_POKE_3D_MODEL_BASEMODEL_H
#define MOMIJIS_POKE_3D_MODEL_BASEMODEL_H

#include <nn/types.h>

class CtrHeapBase;

namespace gfl2
{
namespace animation
{
    class AnimationPackList;
}
}

// poke_3d::model::BaseModel: one renderable model instance, 0xd8 bytes.
//
// The size comes from the child array DressUpModel keeps at +0x114
// (poke_3d::model::DressUpModel::D1 at 0x00421e7c runs __aeabi_vec_dtor over it
// with element size 0xd8), and every dress-up model owns 14 of these objects.
//
// The primary vtable (0x0064c498) has 27 slots, so slot N sits at +0x04*N; the
// tree names each slot after its offset (vfunc_13 is +0x34, vfunc_15 is +0x3c,
// vfunc_21 is +0x54, vfunc_25 is +0x64, vfunc_26 is +0x68, the last slot before
// the table terminator). DressUpModel overrides most of them. The slots are listed
// here only so that a virtual call from C++ lands on retail's offset - the pins
// spell every one of them with no parameter list, so the slots that stay `__asm`
// (BaseModel::vfunc_15 at 0x0042ad98, BaseModel::SetAnimationFrame at 0x0042a3f0)
// cannot be given their real argument types here.
//
// No member of this class is defined out of line anywhere in the port yet: the
// destructor, which is the first declared virtual and therefore the key function,
// stays an image-only `__asm` definition (0x0042b300 complete, 0x0042b268
// deleting), so no TU emits _ZTVN7poke_3d5model9BaseModelE.
namespace poke_3d
{
namespace model
{
    class BaseModel
    {
    public:
        virtual ~BaseModel();                                                      // +0x00 complete / +0x04 deleting
        virtual void vfunc_2();                                                    // +0x08
        virtual void vfunc_3();                                                    // +0x0c
        virtual void SetDrawCheckListener();                                       // +0x10
        virtual void SetVisible(s32 visible);                                      // +0x14
        virtual void vfunc_6();                                                    // +0x18
        virtual void vfunc_7();                                                    // +0x1c
        virtual void ChangeAnimationSmoothById(CtrHeapBase*, u32, u32, u32, u32);  // +0x20
        virtual void ChangeAnimationSmoothByResourceNode(void*, u32, void*, u32, u32); // +0x24
        virtual void ClearAnimation(u32, u32);                                     // +0x28
        virtual void SetAnimationId(u32, u32, u32);                                // +0x2c
        virtual void IsAnimationIdValid(u32);                                      // +0x30
        virtual void ChangeAnimationById(u32, u32, u32, u32);                      // +0x34
        virtual void vfunc_14();                                                   // +0x38
        virtual void ChangeAnimation(void*, u32, u32, u32);                        // +0x3c
        virtual void vfunc_16();                                                   // +0x40
        virtual void vfunc_17();                                                   // +0x44
        virtual void vfunc_18();                                                   // +0x48
        virtual void vfunc_19(u32, u32, f32);                                      // +0x4c
        virtual void vfunc_20(u32, u32, f32);                                      // +0x50
        virtual void SetUpdateEnableA(u8);                                         // +0x54
        virtual void IsUpdateEnabledA();                                           // +0x58
        virtual void SetUpdateEnableB(u8);                                         // +0x5c
        virtual void IsUpdateEnabledB();                                           // +0x60
        virtual void UpdateInterest();                                             // +0x64
        virtual void vfunc_26();                                                   // +0x68

        void* GetWorldMatrix();                       // 0x0042a070
        void SetAnimationPackList(gfl2::animation::AnimationPackList* pPackList); // 0x0042a48c
        void* GetPosition() const;                    // 0x004c1acc
        u32 GetMeshCount() const;                     // 0x004c1ae8
        void* GetRotationQuat() const;                // 0x004c1c8c
        u32 GetMaterialCount() const;                 // 0x004c1d0c
        u32 HasAnimationController() const;           // 0x004c203c
        void* GetScale() const;                       // 0x004c2390
        u32 IsCreated() const;                        // 0x004c239c

    private:
        // The node BaseModel owns at +0x04. Only the slots the accessors reach
        // are named; the geometry types have no header in this tree, so the
        // embedded values are byte blobs the getters return the address of.
        struct ModelNode
        {
            u8 m_unk00[0x20];           // 0x00
            u8 aPosition20[0xc];        // 0x20, GetPosition
            u8 aScale2c[0xc];           // 0x2c, GetScale
            u8 aRotationQuat38[0x10];   // 0x38, GetRotationQuat
            u8 aWorldMatrix48[0x3c];    // 0x48, GetWorldMatrix
            u8 m_unk084[0x30];          // 0x84..0xb3
            u32 dwVisibleB4;            // 0xb4, IsVisible
            u8 m_unk0b8[0x8];           // 0xb8..0xbf
            u32 dwMaterialCountC0;      // 0xc0, GetMaterialCount
            u8 m_unk0c4[0x8];           // 0xc4..0xcb
            u32 dwMeshCountCc;          // 0xcc, GetMeshCount
        };

        // +0x04..+0xd8. The deleting destructor at 0x0042b268 releases the objects
        // at +0x04, +0x20, +0xcc and +0xd4 (each through its own vtable slot +0x04
        // or its own release call); nothing else about the layout is proven yet.
        ModelNode* m_pNode04;  // +0x04, the node SetVisible forwards to and ~BaseModel deletes
        u8 m_unk08[0x18];      // +0x08..+0x1f
        void* m_pUnk20;        // +0x20, the animation controller HasAnimationController tests
        gfl2::animation::AnimationPackList* m_pAnimationPackList; // +0x24, SetAnimationPackList
        u8 m_unk28[0xb0];      // +0x28..+0xd7
    };

    typedef char __size_check_BaseModel[(sizeof(BaseModel) == 0xd8) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_BASEMODEL_H
