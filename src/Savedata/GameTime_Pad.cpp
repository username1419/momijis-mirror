// Savedata::GameTime::Pad @ 0x00459540 (retail span 0x00459540..0x00459544, 4 bytes).
// Vtable slot +0x10 of the Savedata::GameTime table (group 0x0064d3f0, slot word
// 0x0064d408). The slot enters the clock initialiser at 0x00459544, a separate retail
// function the constructor also calls; the slot only forwards `this` to it, so the port
// is a tail call.
//
// Image symbol: _ZN8Savedata8GameTime3PadEv
//
// Lane: semantic. Retail spells the forward as an interworking `mov r0, r0` pad
// (0xe1a00000) that falls through into 0x00459544; that NOP is not a shape any C++
// statement emits, so the tail call compiles to a 4-byte `b` instead and still fills
// the span (notes/asm_to_cpp.md, "What blocks the rest").

#include <Savedata/GameTime.h>

// Savedata::GameTime::Initialize @ 0x00459544, still a raw stub.
extern "C" void func_00459544(Savedata::GameTime* pThis);

void Savedata::GameTime::Pad()
{
    func_00459544(this);
}
