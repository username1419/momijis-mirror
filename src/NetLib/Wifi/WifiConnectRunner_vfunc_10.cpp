// NetLib::Wifi::WifiConnectRunner slot 0x28 (SetErrorCode) @ 0x003ec51c (retail span
// 0x003ec51c..0x003ec54c, 48 bytes).
// Stores the error code it received at +0x1c and raises the done byte at +0xd inside the
// nn::os::CriticalSection at +0x2c.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner12SetErrorCodeEPvi
//
// Embedded asm: the leave is a `b` into nn::os::CriticalSection::Leave after the frame has
// been popped, so the two critical-section calls do not share a frame.

extern "C"
{
// C++ shape: m_cs2c.Enter(); m_errorCode1c = code; m_bDone0d = true; m_cs2c.Leave();
__asm void _ZN6NetLib4Wifi17WifiConnectRunner12SetErrorCodeEPvi()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push    {r4, r5, r6, lr}
    mov     r4, r0
    add     r5, r0, #0x2c
    mov     r6, r2
    mov     r0, r5
    bl      _ZN2nn2os15CriticalSection5EnterEv
    mov     r0, #1
    str     r6, [r4, #0x1c]
    strb    r0, [r4, #0xd]
    mov     r0, r5
    pop     {r4, r5, r6, lr}
    b       _ZN2nn2os15CriticalSection5LeaveEv
}
}
