// NetAppLib::P2PTrade::P2PTradeSequenceHost::vfunc_16 @ 0x0047fc44
// (retail span 0x0047fc44..0x0047fd70, 300 bytes).
//
// Host-side trade sequence, vtable slot +0x40: posts the confirmation steps to
// the packet engine at +0x194 and reports each acknowledgement to the listener
// passed in r1. The block gated by +0x12e7 and not yet +0x12fc posts step 9 and
// then calls listener slot +0x34 and this->slot +0x38; the block gated by +0x12e8
// and not yet +0x12fc posts step 10, calls listener slot +0x30 (or sets +0x12f0
// when there is no listener), drains the P2pConnectionManager singleton through
// func_003e856c with a zero argument and calls this->slot +0x38. The last block,
// gated by +0x12f0 and a listener, calls listener slot +0x30 once and clears the
// flag.
//
// Image symbol: _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost18UpdateTradeConfirmEP24P2PTradeResponseListener
//
// Lane: asm. The listener arrives in r1 although the pinned symbol mangles no
// parameters, and the flag bytes are reached through two different base registers
// (`add r7, r0, #4608` and `add r6, r0, #4096`, so +0x12e7 is `[r7, #231]` on one
// path and `[r6, #743]` on another) with the last block testing flag and listener
// in one `cmp` / `cmpne` pair. No single C++ declaration carries that argument,
// and the split base arithmetic has no source form.
//
// C++ equivalent:
//   void vfunc_16(UNK_TYPE* pListener)       // symbol mangles no parameters
//   {
//       if (this->bUnk12e7 != 0 && this->bUnk12fc == 0)
//       {
//           u8 step = 9;
//           if (func_0047e9a4(&this->m_engine194, &step, 1, step) != 0)
//           {
//               this->bUnk12e7 = 0;
//               this->bUnk12fc = 1;
//               if (pListener != NULL)
//               {
//                   pListener->vfunc_13();          // vtable slot +0x34
//               }
//               this->vfunc_14();                   // vtable slot +0x38
//           }
//       }
//       if (this->bUnk12e8 != 0 && this->bUnk12fc == 0)
//       {
//           u8 step = 10;
//           if (func_0047e9a4(&this->m_engine194, &step, 1, step) != 0)
//           {
//               this->bUnk12fc = 1;
//               if (pListener != NULL)
//               {
//                   pListener->vfunc_12();          // vtable slot +0x30
//               }
//               else
//               {
//                   this->bUnk12f0 = 1;
//               }
//               func_003e856c(P2pConnectionManager::GetInstance(), 0);
//               this->vfunc_14();                   // vtable slot +0x38
//           }
//       }
//       if (this->bUnk12f0 != 0 && pListener != NULL)
//       {
//           pListener->vfunc_12();                  // vtable slot +0x30
//           this->bUnk12f0 = 0;
//       }
//   }
#include <NetAppLib/P2PTrade/P2PTradeSequenceHost.h>

extern "C"
{
__asm void _ZN9NetAppLib8P2PTrade20P2PTradeSequenceHost18UpdateTradeConfirmEP24P2PTradeResponseListener()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    IMPORT func_003e856c
    IMPORT func_0047e9a4
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    add r7, r0, #4608
    mov r4, r1
    ldrb r0, [r7, #231]
    mov r9, #0
    mov r8, #1
    cmp r0, #0
    add r6, r5, #4096
    beq |L0047fcc8|
    ldrb r0, [r7, #252]
    cmp r0, #0
    bne |L0047fcc8|
    mov r3, #9
    mov r2, #1
    mov r1, sp
    add r0, r5, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    beq |L0047fcc8|
    strb r9, [r6, #743]
    cmp r4, #0
    strb r8, [r6, #764]
    beq |L0047fcb8|
    ldr r0, [r4]
    ldr r1, [r0, #52]
    mov r0, r4
    blx r1
|L0047fcb8|
    ldr r0, [r5]
    ldr r1, [r0, #56]
    mov r0, r5
    blx r1
|L0047fcc8|
    ldrb r0, [r7, #232]
    cmp r0, #0
    beq |L0047fd48|
    ldrb r0, [r7, #252]
    cmp r0, #0
    bne |L0047fd48|
    mov r3, #10
    mov r2, #1
    mov r1, sp
    add r0, r5, #404
    strb r3, [sp]
    bl func_0047e9a4
    cmp r0, #0
    nop
    beq |L0047fd48|
    cmp r4, #0
    strb r8, [r6, #764]
    strbeq r8, [r6, #752]
    beq |L0047fd24|
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
|L0047fd24|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib3P2P20P2pConnectionManagerEE11GetInstanceEv
    mov r1, #0
    nop
    bl func_003e856c
    ldr r0, [r5]
    ldr r1, [r0, #56]
    mov r0, r5
    blx r1
|L0047fd48|
    ldrb r0, [r7, #240]
    cmp r0, #0
    cmpne r4, #0
    beq |L0047fd6c|
    ldr r0, [r4]
    ldr r1, [r0, #48]
    mov r0, r4
    blx r1
    strb r9, [r6, #752]
|L0047fd6c|
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
