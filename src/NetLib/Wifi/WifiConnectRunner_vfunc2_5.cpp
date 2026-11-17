// NetLib::Wifi::WifiConnectRunner slot 0x14 of the secondary vtable (offset-to-top -4)
// @ 0x00412428 (retail span 0x00412428..0x0041242c, 4 bytes).
// An empty override: it returns without touching the runner.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_5Ev
//
// Embedded asm: the body is one `bx lr`, so there is no logic to port and the 4-byte stub
// keeps this slot's own address in the secondary vtable.

extern "C"
{
// C++: void WifiConnectRunner::vfunc2_5() { }
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_5Ev()
{
    bx      lr
}
}
