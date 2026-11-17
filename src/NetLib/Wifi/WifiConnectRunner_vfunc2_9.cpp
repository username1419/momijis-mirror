// NetLib::Wifi::WifiConnectRunner slot 0x24 of the secondary vtable (offset-to-top -4)
// @ 0x004cf128 (retail span 0x004cf128..0x004cf134, 12 bytes).
// Raises the flag byte at +0x44.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_9Ev
//
// Embedded asm: three instructions with no frame, and the class has no header in the tree to
// declare the slot from.

extern "C"
{
// C++ shape: m_bFlag44 = true;
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_9Ev()
{
    mov     r1, #1
    strb    r1, [r0, #0x44]
    bx      lr
}
}
