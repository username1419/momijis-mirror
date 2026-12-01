// gflnet2::p2p::proc::P2pDisconnectionIr vtable slot 0xc: tear the IR link down.
// C++ equivalent:
//   bool P2pDisconnectionIr::Update()
//   {
//       AbstractIr *pIr = *(AbstractIr **)0x00690598;
//       pIr->vfunc_12();
//       pIr->vfunc_13();
//       FUN_00409578();
//       m_p20->m_flag49 = 0;
//       return true;
//   }
//
// Retail span 0x00417aac..0x00417af3 (72 bytes, literal pool at +0x44).
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pDisconnectionIr7UpdateEv
//
// Lane: asm. The pinned symbol keeps the length prefixes of the placeholders it
// replaced: the class is spelled `17P2pDisconnectionIr` although it is 18
// characters, and `Update` is spelled with a prefix of 7. No C++ definition of
// the member declared in include/gflnet2/p2p/proc/P2pDisconnectionIr.h mangles to
// that, so the __asm definition takes the raw image symbol, as
// P2pDisconnectionIr_Finalize.cpp does for slot 0x18.
#include <gflnet2/p2p/proc/P2pDisconnectionIr.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pDisconnectionIr7UpdateEv()
{
    IMPORT func_00409578
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r5, [pc, #52]
    ldr	r0, [r5]
    ldr	r1, [r0]
    ldr	r1, [r1, #48]
    blx	r1
    ldr	r0, [r5]
    ldr	r1, [r0]
    ldr	r1, [r1, #52]
    blx	r1
    bl      func_00409578
    ldr	r0, [r4, #32]
    mov	r1, #0
    strb	r1, [r0, #73]
    mov	r0, #1
    pop	{r4, r5, r6, pc}
    dcd     0x00690598
}
}
