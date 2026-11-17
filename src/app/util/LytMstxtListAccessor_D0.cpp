// app::util::LytMstxtListAccessor::~LytMstxtListAccessor @ 0x003143f0 (retail
// span 0x003143f0..0x003143f4, 4 bytes, no literal pool).
//
// Deleting destructor whose whole body is one tail branch to operator delete
// (0x00301810): the accessor owns nothing the complete-object destructor has not
// already handled, so `delete this` is the entire teardown.
//
// Image symbol: _ZN3app4util20LytMstxtListAccessorD0Ev
//
// Lane: asm. It is a destructor, and a four-byte body that is a single `b` to
// operator delete has no source form: the C++ deleting destructor always emits
// the complete-object call as well.
//
// C++ equivalent:
//   LytMstxtListAccessor::~LytMstxtListAccessor()    // deleting
//   {
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3app4util20LytMstxtListAccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
