// poke_3d::model::PokemonModel deleting destructor @ 0x004238b4 (16-byte
// retail span, 0x004238b4..0x004238c4).
// Runs the complete-object destructor and frees the object through the image's
// operator delete (0x00301810).
//
// Image symbol: _ZN7poke_3d5model12PokemonModelD0Ev
//
// Lane: cpp. The pinned name is defined with C linkage, so no C++ destructor is
// declared and the TU emits neither D1 (0x004238c4) nor a vtable. Retail does
// not keep `this` in a callee-saved register across the base destructor call:
// it frees the word BaseModel::~BaseModel leaves in r0 (0x0042b304 ends with
// `mov r0, r4`), so the D1 tail is declared to return that pointer.
#include <new>
#include <poke_3d/model/PokemonModel.h>

extern "C" void* _ZN7poke_3d5model9BaseModelD1Ev(void* pThis);

extern "C" void _ZN7poke_3d5model12PokemonModelD0Ev(poke_3d::model::PokemonModel* pThis)
{
    ::operator delete(_ZN7poke_3d5model9BaseModelD1Ev(pThis));
}
