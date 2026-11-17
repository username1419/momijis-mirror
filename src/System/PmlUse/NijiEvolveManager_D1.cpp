// System::PmlUse::NijiEvolveManager::~NijiEvolveManager @ 0x00320228 (4-byte
// retail span, 0x00320228..0x0032022c).
// The complete-object destructor. Every member is trivially destructible, so the
// body is empty and returns the object.
//
// Image symbol: _ZN6System6PmlUse17NijiEvolveManagerD1Ev
//
// Lane: asm, destructor pair. Retail's body is the interworking `mov r0, r0`
// filler of an empty destructor, which no C++ statement produces, and one C++
// definition would emit D0 alongside this D1.
//
// C++ equivalent:
//   NijiEvolveManager::~NijiEvolveManager() {}
#include <System/PmlUse/NijiEvolveManager.h>

extern "C"
{
__asm void _ZN6System6PmlUse17NijiEvolveManagerD1Ev()
{
    mov r0, r0
}
}
