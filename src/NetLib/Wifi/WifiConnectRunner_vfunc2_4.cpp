// NetLib::Wifi::WifiConnectRunner secondary vtable (offset-to-top -4) slot 0x10:
// store the result word at +0x18 and raise the flag at +9.
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_4Ev()
{
    mov     r1, #1
    str     r2, [r0, #0x18]
    strb    r1, [r0, #9]
    bx      lr
}
}
