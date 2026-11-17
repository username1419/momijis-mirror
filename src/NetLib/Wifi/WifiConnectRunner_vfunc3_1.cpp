// NetLib::Wifi::WifiConnectRunner third vtable (offset-to-top -8) slot 0x4:
// store the result word at +0x1c and flag "done" at +0xd under the critical
// section at +0x24.
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc3_1Ev()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    push    {r4, r5, r6, lr}
    sub     r4, r0, #8
    add     r5, r0, #0x24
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
