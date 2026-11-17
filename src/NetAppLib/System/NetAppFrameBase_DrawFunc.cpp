// NetAppLib::System::NetAppFrameBase::DrawFunc @ 0x00479fc4
// (retail span 0x00479fc4..0x00479fc8, 4 bytes).
//
// Vtable slot +0x10: the base frame does its drawing through the subsystems it
// owns, so this slot is empty and returns immediately.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEv
//
// Lane: asm. include/ carries no NetAppFrameBase header, so there is no class
// declaration to define the override against, and an `extern "C"` definition
// would take the unmangled symbol. The body is the single `bx lr`.
//
// C++ equivalent:
//   void DrawFunc() {}   // vtable slot +0x10
extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBase8DrawFuncEv()
{
    bx lr
}
}
