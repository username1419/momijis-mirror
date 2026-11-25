// gflnet2::p2p::proc::P2pDisconnectionWireless::vfunc_3 @ 0x00419294 (112-byte retail span, 0x00419294..0x00419304)
//
// Per-state step machine: state 0 starts the disconnection and advances to
// state 1, state 1 waits for the transport to report it, then cancels the
// request and clears the connected flag at +0x49 of the object at +0x20. Any
// other state reports failure.
//
// Image symbol: _ZN7gflnet23p2p4proc24P2pDisconnectionWireless6UpdateEPN4gfl24proc7ManagerE
//
// Lane: asm. include/gflnet2/p2p/proc/P2pDisconnectionWireless.h declares no
// data members (the layout is a comment block), so the step word at +0x4 and the
// connection object at +0x20 cannot be named from C++; retail also keeps a `nop`
// between the wait call's result test and its branch.
//
// C++ equivalent:
//   bool P2pDisconnectionWireless::vfunc_3()
//   {
//       switch (m_state4)
//       {
//       case 0:
//           func_004166ac(this);
//           m_state4 = m_state4 + 1;
//           return false;
//       case 1:
//           if (!func_00416728(this))
//           {
//               return false;
//           }
//           func_0041670c(this);
//           m_p20->m_bFlag49 = false;
//           return true;
//       }
//       return false;
//   }
extern "C"
{
__asm void _ZN7gflnet23p2p4proc24P2pDisconnectionWireless6UpdateEPN4gfl24proc7ManagerE()
{
    IMPORT func_004166ac
    IMPORT func_0041670c
    IMPORT func_00416728
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #4]
    cmp	r0, #0
    beq |L004192b4|
    cmp	r0, #1
    bne |L004192fc|
    b |L004192cc|
|L004192b4|
    mov	r0, r4
    bl func_004166ac
    ldr	r0, [r4, #4]
    add	r0, r0, #1
    str	r0, [r4, #4]
    b |L004192fc|
|L004192cc|
    mov	r0, r4
    bl func_00416728
    cmp	r0, #0
    nop
    beq |L004192fc|
    mov	r0, r4
    bl func_0041670c
    ldr	r0, [r4, #32]
    mov	r1, #0
    strb	r1, [r0, #73]
    mov	r0, #1
    pop	{r4, pc}
|L004192fc|
    mov	r0, #0
    pop	{r4, pc}
}
}
