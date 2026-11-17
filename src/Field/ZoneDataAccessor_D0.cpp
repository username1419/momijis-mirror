// Field::ZoneDataAccessor::~ZoneDataAccessor @ 0x0039b458 (retail span
// 0x0039b458..0x0039b45c, 4 bytes).
//
// Deleting destructor (vtable slot 0x04). The interface holds nothing, so the
// body is the branch to operator delete and nothing else runs.
//
// Image symbol: _ZN5Field16ZoneDataAccessorD0Ev
//
// Lane: asm. This is the deleting half of the destructor pair: a C++ `delete
// this` runs the complete destructor first and references the class vtable, and
// the whole 4-byte span is one branch to the `_ZdlPv` IMPORT.
//
// C++ equivalent:
//   Field::ZoneDataAccessor::~ZoneDataAccessor() { delete this; }

#include <Field/ZoneDataAccessor.h>

extern "C"
{
__asm void _ZN5Field16ZoneDataAccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
