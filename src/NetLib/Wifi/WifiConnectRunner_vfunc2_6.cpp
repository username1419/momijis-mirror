// NetLib::Wifi::WifiConnectRunner slot 0x18 of the secondary vtable (offset-to-top -4)
// @ 0x004cf17c (retail span 0x004cf17c..0x004cf184, 8 bytes).
// Stores the two result words it received as one 8-byte value at +0x1c.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_6Ev
//
// Embedded asm: the pair goes out as a single `strd r2, [r0, #0x1c]`, one 8-byte store where
// the source form writes the two members separately.

extern "C"
{
// C++ shape: store r2/r3 as one 8-byte value at +0x1c.
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_6Ev()
{
    strd    r2, [r0, #0x1c]
    bx      lr
}
}
