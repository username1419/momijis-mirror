// gflnet2::p2p::proc::P2pConnectionIr::vfunc_3 @ 0x00416c34 (300-byte retail span, 0x00416c34..0x00416d60)
//
// IR connection step machine. The abort byte at +0x8 ends it immediately; state 0
// opens the link through AbstractIr slot 2, state 1 starts the connection and
// reports it back through the transport, state 2 waits for the link-established
// event and clears the connected flag at +0x49 of the object at +0x20. Each
// completed state advances the step word at +0x4.
//
// Image symbol: _ZN7gflnet23p2p4proc15P2pConnectionIr6UpdateEPN4gfl24proc7ManagerE
//
// Lane: asm. The AbstractIr singleton at 0x00690598 is called through five vtable
// slots read as raw words (+0x8, +0x1c, +0x20, +0x38, +0x40) because the type is
// not declared in this tree, the connected flag lives at +0x49 of the object at
// +0x20 (the header declares no data members), and retail keeps three `nop`
// alignment fills around the func_00414b48 call.
//
// C++ equivalent:
//   bool P2pConnectionIr::vfunc_3()
//   {
//       if (m_abort8)
//       {
//           m_p20->m_bFlag49 = false;
//           return true;
//       }
//       AbstractIr* pIr = g_pAbstractIr;                       // 0x00690598
//       switch (m_state4)
//       {
//       case 0:
//           if (pIr->vfunc_2(m_p1c->m_p10) == 0)
//           {
//               m_p20->m_bFlag49 = true;
//               return true;
//           }
//           break;
//       case 1:
//           if (func_00409010(pIr, m_p1c->m_b19) != 1)
//           {
//               break;
//           }
//           if (pIr->vfunc_14() == 0)
//           {
//               pIr->vfunc_8(NULL);
//               g_bLinkEstablished = false;                    // 0x0066ecf6
//           }
//           else
//           {
//               pIr->vfunc_7();
//               g_bLinkEstablished = true;
//           }
//           func_00414b48(1);
//           break;
//       case 2:
//           if (pIr->vfunc_16() == 0)
//           {
//               break;
//           }
//           m_p20->m_bFlag49 = false;
//           return true;
//       default:
//           return false;
//       }
//       m_state4 = m_state4 + 1;
//       return false;
//   }
#include <gflnet2/p2p/proc/P2pConnectionIr.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc15P2pConnectionIr6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_00409010
    IMPORT func_00414b48
    push    {r4, r5, r6, r7, r8, lr}
    mov     r4, r0
    mov     r6, #0
    ldrb    r0, [r0, #8]
    cmp     r0, #0
    beq     L_416c5c
    ldr     r0, [r4, #0x20]
    strb    r6, [r0, #0x49]
    mov     r0, #1
    pop     {r4, r5, r6, r7, r8, pc}
L_416c5c
    ldr     r5, =0x00690598
    ldr     r1, [r4, #4]
    mov     r7, #1
    ldr     r0, [r5]
    cmp     r1, #0
    beq     L_416c88
    cmp     r1, #1
    beq     L_416cbc
    cmp     r1, #2
    bne     L_416d50
    b       L_416d2c
L_416c88
    ldr     r2, [r0]
    ldr     r1, [r4, #0x1c]
    ldr     r2, [r2, #8]
    ldr     r1, [r1, #0x10]
    blx     r2
    cmp     r0, #0
    ldreq   r0, [r4, #0x20]
    strbeq  r7, [r0, #0x49]
    beq     L_416d48
L_416cac
    ldr     r0, [r4, #4]
    add     r0, r0, #1
    str     r0, [r4, #4]
    b       L_416d50
L_416cbc
    ldr     r1, [r4, #0x1c]
    ldrb    r1, [r1, #0x19]
    bl      func_00409010
    cmp     r0, #1
    nop
    bne     L_416d50
    ldr     r0, [r5]
    ldr     r1, [r0]
    ldr     r1, [r1, #0x38]
    blx     r1
    cmp     r0, #0
    ldr     r0, [r5]
    ldr     r8, =0x0066ecf6
    ldr     r1, [r0]
    beq     L_416d08
    ldr     r1, [r1, #0x1c]
    blx     r1
    strb    r7, [r8]
    b       L_416d18
L_416d08
    ldr     r2, [r1, #0x20]
    mov     r1, #0
    blx     r2
    strb    r6, [r8]
L_416d18
    mov     r0, #1
    bl      func_00414b48
    nop
    nop
    b       L_416cac
L_416d2c
    ldr     r1, [r0]
    ldr     r1, [r1, #0x40]
    blx     r1
    cmp     r0, #0
    ldrne   r0, [r4, #0x20]
    strbne  r6, [r0, #0x49]
    beq     L_416d50
L_416d48
    mov     r0, #1
    pop     {r4, r5, r6, r7, r8, pc}
L_416d50
    mov     r0, #0
    pop     {r4, r5, r6, r7, r8, pc}
}
}
