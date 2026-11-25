// gflnet2::p2p::proc::P2pMainWireless::vfunc_3 @ 0x00416e30 (retail span 0x00416e30..0x00416edc, 172 bytes)
// Slot 0xc is the wireless connection state machine step. An aborted connection
// clears the flag byte at +0x49 of the connection object and reports success;
// otherwise the two Pia readiness queries decide whether the connection can be
// driven forward, and the result of the connect routine at 0x0040876c selects
// the shutdown, the error and the success arms.
//
// Image symbol: _ZN7gflnet23p2p4proc15P2pMainWireless6UpdateEPN4gfl24proc7ManagerE
//
// Lane: asm. Four `nop` patch words sit inside live code: one before the first
// `beq`, one between the second readiness call and the branch that tests it, and
// two on the way to the success arm. They belong to the build's branch patching
// and no source form emits them (notes/asm_to_cpp.md).
//
// The C++ it implements:
//   bool P2pMainWireless::vfunc_3()
//   {
//       if (m_abort8) { m_p20->m_flag49 = 0; return true; }
//       if (!func_0023b3c8() || !func_0023c67c()) {
//           if (*(u32 *)0x006905a0 == 0) return false;
//           int r = func_0040876c();
//           if (r == 0) return false;
//           if (r != 1) {
//               if (r == 2) func_004125f8(m_p20);
//               m_p20->m_flag49 = 1;
//               return true;
//           }
//       }
//       func_00412c78(m_p20);
//       m_p20->m_flag49 = 1;
//       return true;
//   }
#include <gflnet2/p2p/proc/P2pMainWireless.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc15P2pMainWireless6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_0023b3c8
    IMPORT func_0023c67c
    IMPORT func_00412c78
    IMPORT func_0040876c
    IMPORT func_004125f8
    push    {r4, r5, r6, lr}
    mov     r4, r0
    ldrb    r0, [r0, #8]
    cmp     r0, #0
    beq     L_416e54
    ldr     r0, [r4, #0x20]
    mov     r1, #0
    strb    r1, [r0, #0x49]
    b       L_416ec8
L_416e54
    nop
    bl      func_0023b3c8
    cmp     r0, #0
    mov     r5, #1
    beq     L_416e8c
    bl      func_0023c67c
    cmp     r0, #0
    nop
    beq     L_416e8c
L_416e78
    ldr     r0, [r4, #0x20]
    bl      func_00412c78
    nop
    nop
    b       L_416ec0
L_416e8c
    ldr     r0, =0x006905a0
    ldr     r0, [r0]
    cmp     r0, #0
    beq     L_416ed0
    bl      func_0040876c
    cmp     r0, #0
    nop
    beq     L_416ed0
    cmp     r0, #1
    beq     L_416e78
    cmp     r0, #2
    ldreq   r0, [r4, #0x20]
    bleq    func_004125f8
L_416ec0
    ldr     r0, [r4, #0x20]
    strb    r5, [r0, #0x49]
L_416ec8
    mov     r0, #1
    pop     {r4, r5, r6, pc}
L_416ed0
    mov     r0, #0
    pop     {r4, r5, r6, pc}
}
}
