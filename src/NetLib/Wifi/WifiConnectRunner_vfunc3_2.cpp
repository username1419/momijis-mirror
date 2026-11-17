// NetLib::Wifi::WifiConnectRunner third vtable (offset-to-top -8) slot 0x8:
// raise the flag at +0x14 under the critical section at +0x24.
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc3_2Ev()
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
