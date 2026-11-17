// NetAppLib::Util::PackFile::~PackFile (deleting) @ 0x00479be8 (4-byte retail
// span, 0x00479be8..0x00479bec).
//
// Deleting destructor: it releases the storage and nothing else, with no vptr
// republish and no member teardown. The complete-object destructor is the
// sibling span at 0x00479bec, a bare branch to the base destructor.
//
// Image symbol: _ZN9NetAppLib4Util8PackFileD0Ev
//
// C++ equivalent: NetAppLib::Util::PackFile::~PackFile() { operator delete(this); }
//
// Lane: the class has no header in the tree, so a C++ definition would be its
// key function and emit `_ZTVN9NetAppLib4Util8PackFileE`, which has no scatter
// region, and it would emit the class's D1 body in this TU although retail keeps
// that span at 0x00479bec.
extern "C"
{
__asm void _ZN9NetAppLib4Util8PackFileD0Ev()
{

    IMPORT _ZdlPv
    b _ZdlPv
}
}
