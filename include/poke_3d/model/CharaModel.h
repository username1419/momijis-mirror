#ifndef MOMIJIS_POKE_3D_MODEL_CHARAMODEL_H
#define MOMIJIS_POKE_3D_MODEL_CHARAMODEL_H

#include <poke_3d/model/BaseModel.h>

// poke_3d::model::CharaModel (typeinfo 0x006276c8, vtable 0x0064c2c8).
//
// Base class: poke_3d::model::BaseModel. CharaModel adds no data member of its
// own - its destructor (0x00420b80) is `BaseModel::~BaseModel(this)` followed by
// operator delete - so it is still 0xd8 bytes and only overrides vtable slots
// 26..30 (+0x68..+0x78).
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/, except CharaModel::vfunc_30
// (src/poke_3d/CharaModel_vfunc_30.cpp), which is an empty C++ function.
namespace poke_3d
{
namespace model
{
    class CharaModel : public BaseModel
    {
    public:
        virtual ~CharaModel();                               // 0x00420b80 deleting
        virtual void vfunc_26();                             // 0x00420910
        virtual void vfunc_27();                             // 0x00420900
        virtual void vfunc_28();                             // 0x004208e4
        virtual void vfunc_29();                             // 0x004208b8
        virtual void vfunc_30();                             // 0x004205b4
    };

    typedef char __size_check_CharaModel[(sizeof(CharaModel) == 0xd8) ? 1 : -1];
}
}

#endif // MOMIJIS_POKE_3D_MODEL_CHARAMODEL_H
