// NetLib::Wifi::WifiConnectRunner::vfunc2_8 @ 0x0041242c (retail span
// 0x0041242c..0x00412430, 4 bytes).
//
// Empty override in the secondary vtable (offset-to-top -4) slot 0x20: the
// connect runner has no work for this notification.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_8Ev
//
// Lane: asm. The body is a single `bx lr`, and the class has no header in the
// tree (there is no include/NetLib/Wifi/WifiConnectRunner.h), so there is no
// declaration to define and no secondary-table layout to place a slot in.
//
// C++ equivalent:
//   void WifiConnectRunner::vfunc2_8()
//   {
//   }

extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner8vfunc2_8Ev()
{
    bx      lr
}
}
