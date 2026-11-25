// NetLib::Wifi::WifiConnectRunner::vfunc_11 @ 0x003ec5b8 (retail span
// 0x003ec5b8..0x003ec5e0, 40 bytes).
//
// Primary vtable slot 0x2c: enters the nn::os::CriticalSection at +0x2c, sets
// the flag byte at +0x14 to 1, and leaves the section by tail-calling
// CriticalSection::Leave, so the caller sees Leave's result.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner18SetWifiCleanupDoneEv
//
// Lane: asm. The section address is formed with `add r5, r0, #0x2c`, the flag
// store sits between the Enter call and the Leave tail branch, and the class has
// no header in the tree, so none of +0x14 or +0x2c has a name to write against
// and there is no declaration for a C++ definition.
//
// C++ equivalent:
//   void WifiConnectRunner::vfunc_11()
//   {
//       m_cs2c.Enter();      // +0x2c, nn::os::CriticalSection
//       bUnk14 = 1;          // +0x14
//       m_cs2c.Leave();      // tail call
//   }

extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner18SetWifiCleanupDoneEv()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push    {r4, r5, r6, lr}
    mov     r4, r0
    add     r5, r0, #0x2c
    mov     r0, r5
    bl      _ZN2nn2os15CriticalSection5EnterEv
    mov     r0, #1
    strb    r0, [r4, #0x14]
    mov     r0, r5
    pop     {r4, r5, r6, lr}
    b       _ZN2nn2os15CriticalSection5LeaveEv
}
}
