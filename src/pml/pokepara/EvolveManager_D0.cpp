// pml::pokepara::EvolveManager deleting destructor: nothing to tear down, tail-calls operator delete.
//
// Retail span 0x00320224..0x00320228 (4 bytes).
#include <pml/pokepara/EvolveManager.h>

extern "C"
{
__asm void _ZN3pml8pokepara13EvolveManagerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
