#ifndef MOMIJIS_POKETOOL_POKEMODEL_H
#define MOMIJIS_POKETOOL_POKEMODEL_H

// PokeTool::PokeModel (typeinfo 0x00627ab8, vtable 0x0064cf80), a
// poke_3d::model::PokemonModel (poke_3d::model::BaseModel). Only slots 0..5 are
// overridden here; slots +0x18..+0x68 are the inherited BaseModel /
// CharaModel / PokemonModel implementations.
//   +0x00 ~PokeModel complete  0x0044a314
//   +0x04 ~PokeModel deleting  0x0044a2d4
//   +0x08 vfunc_2 (inherited)  0x0042360c  PokemonModel
//   +0x0c vfunc_3              0x004c3230  ready when both extra models are
//   +0x10 vfunc_4              0x004493c8  forward to the extra models
//   +0x14 vfunc_5              0x00446670  SetVisible + extra model
//   +0x18..+0x68 inherited from poke_3d::model::*
#include <nn/types.h>

namespace PokeTool
{
    class PokeModel
    {
    public:
        virtual ~PokeModel();          // +0x00 complete, +0x04 deleting
        virtual void vfunc_2();        // +0x08 (inherited)
        virtual bool vfunc_3();        // +0x0c
        virtual void vfunc_4(void* pArg);  // +0x10
        // Takes the value unmodified in r1 (PokeSimpleModel::vfunc_4 passes it
        // through), so the slot is not a bool visibility flag.
        virtual void vfunc_5(s32 value);   // +0x14
    };
}

#endif // MOMIJIS_POKETOOL_POKEMODEL_H
