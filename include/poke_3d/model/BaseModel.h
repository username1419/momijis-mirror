#ifndef MOMIJIS_POKE_3D_MODEL_BASEMODEL_H
#define MOMIJIS_POKE_3D_MODEL_BASEMODEL_H

#include <nn/types.h>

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
        virtual void vfunc_4();                                                    // +0x10
        virtual void vfunc_5();                                                    // +0x14
        virtual void vfunc_6();                                                    // +0x18
        virtual void vfunc_7();                                                    // +0x1c
        virtual void vfunc_8();                                                    // +0x20
        virtual void vfunc_9();                                                    // +0x24
        virtual void vfunc_10();                                                   // +0x28
        virtual void vfunc_11();                                                   // +0x2c
        virtual void vfunc_12();                                                   // +0x30
        virtual void vfunc_13(u32 animId, u32 blendFrame, u32 animIndex, u32 bits); // +0x34
        virtual void vfunc_14();                                                   // +0x38
        virtual void vfunc_15();                                                   // +0x3c
        virtual void vfunc_16();                                                   // +0x40
        virtual void vfunc_17();                                                   // +0x44
        virtual void vfunc_18();                                                   // +0x48
        virtual void vfunc_19();                                                   // +0x4c
        virtual void vfunc_20();                                                   // +0x50
        virtual void vfunc_21();                                                   // +0x54
        virtual void vfunc_22();                                                   // +0x58
        virtual void vfunc_23();                                                   // +0x5c
        virtual void vfunc_24();                                                   // +0x60
        virtual void vfunc_25();                                                   // +0x64
        virtual void vfunc_26();                                                   // +0x68

    private:
        // +0x04..+0xd8. The deleting destructor at 0x0042b268 releases the objects
        // at +0x04, +0x20, +0xcc and +0xd4 (each through its own vtable slot +0x04
        // or its own release call); nothing else about the layout is proven yet.
        void* m_pUnk04;   // +0x04, the object vfunc_4 forwards to and ~BaseModel deletes
        u8 m_unk08[0xd0]; // +0x08..+0xd8
    };

    typedef char __size_check_BaseModel[(sizeof(BaseModel) == 0xd8) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_BASEMODEL_H
