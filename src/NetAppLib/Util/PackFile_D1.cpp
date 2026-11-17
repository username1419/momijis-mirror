// NetAppLib::Util::PackFile::~PackFile @ 0x00479bec (retail span
// 0x00479bec..0x00479bf0, 4 bytes), vtable slot 0x0.
// Empty complete-object destructor: no vptr store and no member teardown, the class
// owns nothing that outlives the object.
//
// Image symbol: _ZN9NetAppLib4Util8PackFileD1Ev
//
// Embedded asm: a polymorphic class whose destructor is a bare `bx lr` with no vptr
// store, which a C++ destructor body does not compile to.
//
// C++ shape: NetAppLib::Util::PackFile::~PackFile() { }

extern "C"
{
__asm void _ZN9NetAppLib4Util8PackFileD1Ev()
{

    bx lr
}
}
