// NetLib::Wifi::WifiConnectRunner slot 0xc of the third vtable (offset-to-top -8)
// @ 0x004d0d70 (retail span 0x004d0d70..0x004d0d98, 40 bytes).
// Raises the flag byte at primary +0x14 inside the nn::os::CriticalSection at primary +0x2c,
// the same body as the primary slot 0x8 with every offset shifted by 8.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc3_3Ev
//
// Embedded asm: the entry recovers the primary object with `sub r4, r0, #8` while the lock is
// addressed from the unadjusted `this`, and the leave is a `b` tail call.

extern "C"
{
// C++ shape: lock(m_cs2c); m_bFlag14 = true; unlock(m_cs2c);   // this is the -8 sub-object
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc3_3Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push    {r4, r5, r6, lr}
    sub     r4, r0, #8
    add     r5, r0, #0x24
    mov     r0, r5
    bl      _ZN2nn2os15CriticalSection5EnterEv
    mov     r0, #1
    strb    r0, [r4, #0x14]
    mov     r0, r5
    pop     {r4, r5, r6, lr}
    b       _ZN2nn2os15CriticalSection5LeaveEv
}
}
