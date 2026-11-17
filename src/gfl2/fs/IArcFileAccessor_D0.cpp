// gfl2::fs::IArcFileAccessor::~IArcFileAccessor (deleting) @ 0x00349688 (4-byte
// retail span, 0x00349688..0x0034968c).
//
// Deleting destructor of the archive accessor interface. It tail-calls operator
// delete on the object and stores no vptr, because the interface adds no state
// and every other slot of its table is __cxa_pure_virtual (0x00103e62, Thumb), so
// the destructor pair at +0x00 and +0x04 is all the table carries.
//
// Image symbol: _ZN4gfl22fs16IArcFileAccessorD0Ev
//
// Lane: asm. A deleting destructor: a C++ definition of the destructor would be
// the class's key function and emit the interface's vtable, and it would also
// have to define the complete-object variant, while retail has this D0 as a bare
// tail branch to _ZdlPv.
//
// C++ equivalent:
//   gfl2::fs::IArcFileAccessor::~IArcFileAccessor()   // deleting variant
//   {
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl22fs16IArcFileAccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
