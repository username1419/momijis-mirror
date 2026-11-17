// NetLib::Wifi::WifiConnectRunner secondary vtable (offset-to-top -4) slot 0xc:
// raise the flag at +0xe.
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_3Ev()
{
    mov     r1, #1
    strb    r1, [r0, #0xe]
    bx      lr
}
}
