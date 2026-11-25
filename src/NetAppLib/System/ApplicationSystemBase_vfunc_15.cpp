// NetAppLib::System::ApplicationSystemBase::vfunc_15 @ 0x0047c228
// (retail span 0x0047c228..0x0047c22c, 4 bytes).
//
// Vtable slot +0x3c: an override with no work of its own, so the slot returns
// straight to the caller and leaves whatever the base class did there as the
// behaviour.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase12StartProcessEv
//
// Lane: asm. include/ carries no ApplicationSystemBase header, so there is no
// class declaration to hang a C++ definition on, and an `extern "C" void
// vfunc_15()` would produce the wrong (unmangled) symbol. The body is the single
// `bx lr`.
//
// C++ equivalent:
//   void vfunc_15() {}   // vtable slot +0x3c, no override behaviour
extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase12StartProcessEv()
{
    bx lr
}
}
