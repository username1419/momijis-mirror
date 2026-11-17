// app::util::CountryRegionNameLoadThread::~CountryRegionNameLoadThread @
// 0x00315c58 (retail span 0x00315c58..0x00315c5c, 4 bytes, no literal pool).
//
// Deleting destructor whose whole body is one tail branch to operator delete
// (0x00301810): the class has nothing to release beyond what its complete-object
// destructor already did, so `delete this` is the entire teardown.
//
// Image symbol: _ZN3app4util27CountryRegionNameLoadThreadD0Ev
//
// Lane: asm. It is a destructor, and a four-byte body that is a single `b` to
// operator delete has no source form: the C++ deleting destructor always emits
// the complete-object call as well.
//
// C++ equivalent:
//   CountryRegionNameLoadThread::~CountryRegionNameLoadThread()   // deleting
//   {
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3app4util27CountryRegionNameLoadThreadD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
