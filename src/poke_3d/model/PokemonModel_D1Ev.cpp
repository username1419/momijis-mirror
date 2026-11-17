// poke_3d::model::PokemonModel complete-object destructor @ 0x004238c4 (4-byte
// retail span, 0x004238c4..0x004238c8).
// PokemonModel adds no members and the image header gives it no base class, so
// the whole body is a tail call to BaseModel::~BaseModel (0x0042b304).
//
// Image symbol: _ZN7poke_3d5model12PokemonModelD1Ev
//
// Lane: cpp. The pinned name is defined with C linkage, so no C++ destructor is
// declared and the TU emits neither the D0 entry (pinned at 0x004238b4) nor a
// vtable; armcc turns the trailing call into retail's branch.
#include <poke_3d/model/PokemonModel.h>

extern "C" void _ZN7poke_3d5model9BaseModelD1Ev(void* pThis);

extern "C" void _ZN7poke_3d5model12PokemonModelD1Ev(poke_3d::model::PokemonModel* pThis)
{
    _ZN7poke_3d5model9BaseModelD1Ev(pThis);
}
