// gflnet2::p2p::proc::P2pMainWifi vtable slot 0xc: drive the suspended /
// matching state of the Nex client before handing control to the connection
// object at +0x20.
// C++ equivalent:
//   bool P2pMainWifi::NotifyDisconnected()
//   {
//       if (m_suspended8) {
//           m_p20->m_flag49 = 0;
//       } else {
//           if (!FUN_0023b3c8() || !FUN_0023c67c()) {
//               if (!FUN_00165f04() && FUN_00408c6c() && !m_started28) {
//                   FUN_00241300();
//                   m_started28 = true;
//               }
//               if (SingletonAccessor<NexMatchMakingClient>::GetInstance() == 0) return false;
//               SingletonAccessor<NexMatchMakingClient>::GetInstance();
//               if (FUN_00410250() == 0) return false;
//           }
//           FUN_00412c78(m_p20);
//           m_p20->m_flag49 = 1;
//       }
//       return true;
//   }
//
// Retail span 0x00416a78..0x00416b47 (208 bytes).
#include <gflnet2/p2p/proc/P2pMainWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc11P2pMainWifi6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_0023b3c8
    IMPORT func_0023c67c
    IMPORT func_00165f04
    IMPORT func_00408c6c
    IMPORT func_00241300
    IMPORT _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    IMPORT func_00410250
    IMPORT func_00412c78
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldrb    r0, [r0, #8]
    cmp     r0, #0
    beq     L_416a9c
    ldr     r0, [r4, #0x20]
    mov     r1, #0
    strb    r1, [r0, #0x49]
    b       L_416b38
L_416a9c
    nop
    bl      func_0023b3c8
    cmp     r0, #0
    mov     r5, #1
    beq     L_416ac0
    bl      func_0023c67c
    cmp     r0, #0
    nop
    bne     L_416b28
L_416ac0
    nop
    bl      func_00165f04
    cmp     r0, #0
    nop
    bne     L_416af8
    bl      func_00408c6c
    cmp     r0, #0
    nop
    beq     L_416af8
    ldrb    r0, [r4, #0x28]
    cmp     r0, #0
    bne     L_416af8
    bl      func_00241300
    strb    r5, [r4, #0x28]
L_416af8
    nop
    bl      _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    cmp     r0, #0
    nop
    beq     L_416b40
    bl      _ZN4gfl24base17SingletonAccessorIN7gflnet23nex20NexMatchMakingClientEE11GetInstanceEv
    nop
    nop
    bl      func_00410250
    cmp     r0, #0
    nop
    beq     L_416b40
L_416b28
    ldr     r0, [r4, #0x20]
    bl      func_00412c78
    ldr     r0, [r4, #0x20]
    strb    r5, [r0, #0x49]
L_416b38
    mov     r0, #1
    pop     {r4, r5, r6, pc}
L_416b40
    mov     r0, #0
    pop     {r4, r5, r6, pc}
}
}
