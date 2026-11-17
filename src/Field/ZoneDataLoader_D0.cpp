// Field::ZoneDataLoader::~ZoneDataLoader @ 0x00397144 (4-byte retail span,
// 0x00397144..0x00397148).
//
// Deleting destructor of the zone-data loader interface: a bare tail branch to
// operator delete. The complete destructor at 0x00397148 is a bare return, so
// the interface owns nothing.
//
// Image symbol: _ZN5Field14ZoneDataLoaderD0Ev
//
// Lane: asm. The destructor is the class's key function, so a C++ definition
// emits `_ZTV<ZoneDataLoader>`; it also emits the D1 variant, whose 4-byte span
// is a sibling TU.

#include <Field/ZoneDataLoader.h>

extern "C"
{
// C++ equivalent: Field::ZoneDataLoader::~ZoneDataLoader() { delete this; }
__asm void _ZN5Field14ZoneDataLoaderD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
