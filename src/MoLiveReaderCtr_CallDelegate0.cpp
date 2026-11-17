// MoLiveReaderCtr::CallDelegate0 @ 0x001616b4 (retail span
// 0x001616b4..0x001616c4, 16 bytes, no literal pool).
//
// Vtable slot 2: forwards to the first entry of the client callback table with the
// MoLive stream handle as its only argument. Every MoLiveReaderCtr slot has this
// shape, so the class exists only to carry the forwards.
//
// Image symbol: _ZN15MoLiveReaderCtr13CallDelegate0Ev
//
// Lane: asm. Written as `m_pDelegate->pfn0(m_pStream)` armcc puts the indirect
// branch target in r1 instead of retail's r2, because it keeps the two loads in a
// different order; the four instructions and their registers are the whole
// function, so there is nothing else to trade against the difference.
//
// C++ equivalent:
//   void MoLiveReaderCtr::CallDelegate0()    // vtable slot 2
//   {
//       m_pDelegate->pfn0(m_pStream);        // +0x8 -> +0x0, argument +0x4
//   }

#include <MoLiveReaderCtr.h>

__asm void MoLiveReaderCtr::CallDelegate0()
{
    ldr r2, [r0, #0x8]
    ldr r0, [r0, #0x4]
    ldr r2, [r2, #0x0]
    bx r2
}
