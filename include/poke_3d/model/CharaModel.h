#ifndef MOMIJIS_POKE_3D_MODEL_CHARAMODEL_H
#define MOMIJIS_POKE_3D_MODEL_CHARAMODEL_H

#include <nn/types.h>

// poke_3d::model::CharaModel (typeinfo 0x006276c8, vtable 0x0064c2c8).
//
// Base class: poke_3d::model::BaseModel.
//
// +0x4  void *m_p4      base model object released by Destroy()
// +0x20 void *m_p20     animation controller deleted by Destroy()
// +0xcc void *m_pcc     object deleted by Destroy()
// +0xd4 void *m_pd4     array deleted with operator delete[] by Destroy()
// Slots +0xc..+0x64 are inherited from BaseModel (ported with that class).
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace poke_3d
{
namespace model
{
    class CharaModel
    {
    public:
        virtual ~CharaModel();                               // 0x0042b300 complete, 0x00420b80 deleting
        virtual void vfunc_26();                             // 0x00420910
        virtual void vfunc_27();                             // 0x00420900
        virtual void vfunc_28();                             // 0x004208e4
        virtual void vfunc_29();                             // 0x004208b8
        virtual void vfunc_30();                             // 0x004205b4
    };
}
}

#endif // MOMIJIS_POKE_3D_MODEL_CHARAMODEL_H
