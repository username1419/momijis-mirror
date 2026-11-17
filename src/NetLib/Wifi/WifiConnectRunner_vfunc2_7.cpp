// NetLib::Wifi::WifiConnectRunner slot 0x1c of the secondary vtable (offset-to-top -4)
// @ 0x004cf16c (retail span 0x004cf16c..0x004cf17c, 16 bytes).
// Stores the result word it received at +0x18 and raises the flag byte at +9.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_7Ev
//
// Embedded asm: four instructions with no frame, and the class has no header in the tree to
// declare the slot from.

extern "C"
{
// C++ shape: m_result18 = nResult; m_bFlag09 = true;
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_7Ev()
{
    mov     r1, #1
    str     r2, [r0, #0x18]
    strb    r1, [r0, #9]
    bx      lr
}
}
