// Savedata::BOX::Pad @ 0x00456dbc (retail span 0x00456dbc..0x00456dc0, 4 bytes).
// Vtable slot +0x10 of the Savedata::BOX table (group 0x0064d314, slot word 0x0064d32c).
// The slot enters the box-name and wallpaper initialiser at 0x00456dc0, a separate
// retail function, forwarding `this` and the heap the caller passes in r1; the port is
// that tail call.
//
// Image symbol: _ZN8Savedata3BOX3PadEv
//
// Lane: semantic. Retail spells the forward as an interworking `mov r0, r0` pad
// (0xe1a00000) that falls through into 0x00456dc0; that NOP is not a shape any C++
// statement emits, so the tail call compiles to a 4-byte `b` instead and still fills
// the span (notes/asm_to_cpp.md, "What blocks the rest").
//
// The pin is `Ev`, but the initialiser at 0x00456dc0 reads r1 (the heap), so the body
// is defined with C linkage and retail's argument list, as in BOX_vfunc_5.

#include <Savedata/BOX.h>

#include <gfl2/heap/CtrHeapBase.h>

// Savedata::BOX::Initialize @ 0x00456dc0, still a raw stub.
extern "C" void func_00456dc0(Savedata::BOX* pThis, gfl2::heap::CtrHeapBase* pHeap);

extern "C" void _ZN8Savedata3BOX3PadEv(Savedata::BOX* pThis, gfl2::heap::CtrHeapBase* pHeap)
{
    func_00456dc0(pThis, pHeap);
}
