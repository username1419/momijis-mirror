// App::PokeList::PokeListFrame::NotifyDrawClosed @ 0x002e5fc8 (retail span
// 0x002e5fc8..0x002e5fec, 36 bytes, no literal pool).
//
// vtable slot 0x30: marks the owner reached through +0x30 dirty (the byte at its
// +0xe4 becomes 1), lets the callback at +0x40 run through func_002e0dc4, then
// raises the update flag at +0x4.
//
// Image symbol: _ZN3App8PokeList13PokeListFrame16NotifyDrawClosedEv
//
// Lane: asm. The pinned symbol takes no argument (8NotifyDrawClosedEv) while
// PokeListFrame.h declares NotifyDrawClosed(int nArg), and that header declares no data
// member at +0x4, +0x30 or +0x40, so the two stores and the callback load have
// no fields to name.
//
// C++ equivalent:
//   void PokeListFrame::NotifyDrawClosed()      // slot 0x30
//   {
//       pUnk30->bUnke4 = 1;             // +0x30 owner, dirty byte at its +0xe4
//       func_002e0dc4(dwUnk40);         // +0x40 callback, unnamed in the image
//       dwUnk4 = 1;                     // +0x04 update flag
//   }
#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrame16NotifyDrawClosedEv()
{
    IMPORT func_002e0dc4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #48]
    mov r5, #1
    strb r5, [r0, #228]
    ldr r0, [r4, #64]
    bl func_002e0dc4
    str r5, [r4, #4]
    pop {r4, r5, r6, pc}
}
}
