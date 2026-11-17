// gfl2::fs::DeviceBase::~DeviceBase (complete) @ 0x00342364 (4-byte retail
// span, 0x00342364..0x00342368).
//
// Complete-object destructor of the base I/O device interface: it owns nothing,
// so the body is a bare return and the object is only freed by the deleting
// variant at 0x00342360.
//
// Image symbol: _ZN4gfl22fs10DeviceBaseD1Ev
//
// C++ equivalent: ~DeviceBase() {}
//
// Lane: include/gfl2/fs/DeviceBase.h declares `virtual ~DeviceBase()` as the
// class's first virtual, so an out-of-line C++ definition is its key function
// and emits `_ZTVN4gfl22fs10DeviceBaseE`, which has no scatter region, together
// with the deleting variant retail keeps at 0x00342360.
extern "C"
{
__asm void _ZN4gfl22fs10DeviceBaseD1Ev()
{
    bx lr
}
}
