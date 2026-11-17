// imgdb::Crc16Context::~Crc16Context @ 0x003c0054 (retail span 0x003c0054..0x003c0058, 4 bytes)
// Complete-object destructor of the CRC16 helper, and it does nothing: the
// context holds no resource, so its vtable slot is a bare return.
//
// Image symbol: _ZN5imgdb12Crc16ContextD1Ev
//
// Lane: asm. A complete-object destructor: a C++ `~Crc16Context() {}` emits the
// D0/D1/D2 group at once while retail pins D1 alone here, and the deleting twin
// is its own translation unit (notes/asm_to_cpp.md, "What blocks the rest").
//
// The C++ it implements: imgdb::Crc16Context::~Crc16Context() {}
#include <imgdb/Crc16Context.h>

extern "C"
{
__asm void _ZN5imgdb12Crc16ContextD1Ev()
{
    bx lr
}
}
