// Field::ZoneDataLoader::~ZoneDataLoader @ 0x00397148 (4-byte retail span,
// 0x00397148..0x0039714c).
// Primary vtable slot 0x00: the complete-object destructor of a class with no
// members and no base, so the whole body is a return.
//
// Image symbol: _ZN5Field14ZoneDataLoaderD1Ev
//
// Embedded asm: a C++ destructor definition emits the complete/deleting pair plus
// the vptr store, and because this is the class's first declared virtual it is
// also the key function that would put _ZTV<ZoneDataLoader> in this section.
// Neither the D0 nor the vtable has a scatter region; the deleting half is its
// own TU at 0x00397144.

#include <Field/ZoneDataLoader.h>

// C++ equivalent:
//   Field::ZoneDataLoader::~ZoneDataLoader() {}
extern "C"
{
__asm void _ZN5Field14ZoneDataLoaderD1Ev()
{
    bx	lr
}
}
