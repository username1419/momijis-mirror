// gflnet2::p2p::proc::P2pSimpleConnectionWifi::Finalize @ 0x004190d4 (188-byte retail span, 0x004190d4..0x00419190)
//
// Slot 0x18 cancels the connection: with the abort byte at +0xfc clear it either
// starts the cancel through the matchmaking client at +0x34 or, once the step word
// at +0x4 reaches 2, releases the matchmaking context at +0x38. The listener
// pointer at +0x14 of the client is cleared first, and the +0xf8/+0xfd flags gate
// the middle state.
//
// Image symbol: _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7FinalizeEv
//
// Lane: asm. include/gflnet2/p2p/proc/P2pSimpleConnectionWifi.h declares no data
// members (the layout is a comment block), so the step word at +0x4, the client at
// +0x34 and the listener flags at +0xf8/+0xfa/+0xfc/+0xfd cannot be named from
// C++; the dispatch also ends in a conditional-return chain retail lays out as
// shared tails.
//
// C++ equivalent:
//   bool P2pSimpleConnectionWifi::Finalize()
//   {
//       if (m_bFC)
//       {
//           switch (m_state4)
//           {
//           case 0:
//               m_bFA = false;
//               if (func_004116d4(m_pMatchmaking34) != 0)
//               {
//                   m_state4 = 1;
//                   return false;
//               }
//               func_004125f8(m_pNexManager30);
//               m_state4 = 2;
//               return false;
//           case 1:
//               if (m_bFA == false && m_bFD == false)
//               {
//                   return false;
//               }
//               m_state4 = 2;
//               return false;
//           }
//       }
//       if (m_pMatchmaking34 != NULL)
//       {
//           m_pMatchmaking34->m_pListener14 = NULL;
//       }
//       if (m_b48 == 1)
//       {
//           func_0017dd40(&m_ctx38, 4);
//           return false;
//       }
//       return m_bA8 != 1;
//   }
#include <gflnet2/p2p/proc/P2pSimpleConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc21P2pSimpleConnectionWifi7FinalizeEv()
{
    IMPORT func_004116d4
    IMPORT func_004125f8
    IMPORT func_0017dd40
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldrb	r0, [r0, #252]
    cmp	r0, #0
    beq     L_00419100
    ldr	r0, [r4, #4]
    mov	r5, #2
    cmp	r0, #0
    beq     L_00419130
    cmp	r0, #1
    beq     L_00419164
L_00419100
    ldr	r0, [r4, #52]
    cmp	r0, #0
    movne	r1, #0
    strne	r1, [r0, #20]
    ldrb	r0, [r4, #72]
    cmp	r0, #1
    beq     L_0041917c
    ldrb	r0, [r4, #168]
    cmp	r0, #1
    movne	r0, #1
    beq     L_0041915c
    pop	{r4, r5, r6, pc}
L_00419130
    mov	r0, #0
    strb	r0, [r4, #250]
    ldr	r0, [r4, #52]
    bl      func_004116d4
    cmp	r0, #0
    movne	r0, #1
    strne	r0, [r4, #4]
    bne     L_0041915c
    ldr	r0, [r4, #32]
    bl      func_004125f8
L_00419158
    str	r5, [r4, #4]
L_0041915c
    mov	r0, #0
    pop	{r4, r5, r6, pc}
L_00419164
    ldrb	r0, [r4, #250]
    cmp	r0, #0
    ldrbeq	r0, [r4, #253]
    cmpeq	r0, #0
    bne     L_00419158
    b       L_0041915c
L_0041917c
    mov	r1, #4
    add	r0, r4, #56
    bl      func_0017dd40
    mov	r0, #0
    pop	{r4, r5, r6, pc}
}
}
