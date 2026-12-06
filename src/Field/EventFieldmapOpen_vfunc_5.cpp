// Field::EventFieldmapOpen::vfunc_5 @ 0x0039c358 (retail span 0x0039c358..0x0039c364, 12 bytes).
//
// Vtable slot 0x14. Clears the busy byte at +0x46 of the object handed in r1 and returns; `this` is not read, so
// the event releases its owner's busy flag without touching its own state.
//
// Image symbol: _ZN5Field17EventFieldmapOpen6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol is `...vfunc_5Ev`, no parameters, while the body writes through r1: a header
// declaration that takes the owner pointer would rename the symbol, and the tree's own EventFieldmapOpen.h
// declares `void vfunc_5()` with no argument at all. Three instructions that write a byte at a constant offset
// of a second object are not worth a renamed symbol.
//
// C++ equivalent:
//   void vfunc_5(void* pOwner)          // the mangled symbol carries no parameter
//   {
//       ((u8*)pOwner)[0x46] = 0;        // the owner's busy flag
//   }

#include <Field/EventFieldmapOpen.h>

extern "C"
{
__asm void _ZN5Field17EventFieldmapOpen6FinishEPN7GameSys14AppInit_UnkownE()
{
    mov	r0, #0
    strb	r0, [r1, #70]
    bx	lr
}
}
