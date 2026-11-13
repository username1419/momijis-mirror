// __rt_locale @ 0x002ff914 (12-byte retail span, 0x002ff914..0x002ff920: the
// `return` plus the 4-byte literal pool).
//
// ARM C library locale support: returns the C library's locale block, which lives
// at 0x006d3c20 - libspace+0x20 in the BSS past the loaded image - declared as
// var_006d3c20.
//
// Image symbol: __rt_locale
#include <nn/types.h>
#include <static_variables.h>

extern "C" void* __rt_locale(void)
{
    return var_006d3c20;
}
