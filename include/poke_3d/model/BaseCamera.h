#ifndef MOMIJIS_POKE_3D_MODEL_BASECAMERA_H
#define MOMIJIS_POKE_3D_MODEL_BASECAMERA_H

#include <nn/types.h>

// poke_3d::model::BaseCamera (typeinfo 0x006276c0, vtable 0x0064c2b8).
//
// +0x20 camera subobject destroyed by the destructor.
//
// Only the slots ported so far are declared; every ported body is an
// extern "C" __asm definition under src/.
namespace poke_3d
{
namespace model
{
    class BaseCamera
    {
    public:
        virtual ~BaseCamera();                               // 0x004201f4 complete, 0x004201c8 deleting
    };
}
}

#endif // MOMIJIS_POKE_3D_MODEL_BASECAMERA_H
