// pml::pokepara::PokemonParam::~PokemonParam @ 0x00326228 (retail span
// 0x00326228..0x0032622c, 4 bytes). Complete-object destructor, vtable slot 1.
// The class adds nothing to tear down, so retail's whole body is the single
// `mov r0, r0` placeholder and control falls through into
// pml::pokepara::CoreParam's complete-object destructor at 0x0032622c.
//
// Image symbol: _ZN3pml8pokepara12PokemonParamD1Ev
//
// Embedded asm: the placeholder word exists only to keep the four bytes and the
// fall-through into CoreParam's destructor, a layout no C++ destructor body
// produces.

#include <pml/pokepara/PokemonParam.h>

// C++: pml::pokepara::PokemonParam::~PokemonParam() { }
extern "C"
{
__asm void _ZN3pml8pokepara12PokemonParamD1Ev()
{
    mov r0, r0
}
}
