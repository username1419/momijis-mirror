// Field::MoveModel::FieldSubobject::~FieldSubobject (non-virtual thunk, vtable
// offset -8) @ 0x004d0c5c (8-byte retail span, 0x004d0c5c..0x004d0c64).
//
// Destructor thunk of the secondary vtable 0x0064a298 (slot 0x00) for the
// scenegraph subobject at +0x08: subtracts 8 to reach the primary object and
// tail-calls gfl2::renderingengine::scenegraph::instance::TransformNode's
// destructor (0x0032fe84).
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject9vfunc_0_1Ev
//
// Lane: asm. The body is `this -= 8` followed by a tail branch: a pointer
// adjustor thunk has no source spelling, and C++ emits a `bl` rather than the
// branch into the base's pinned destructor.
//
// C++ equivalent:
//   Field::MoveModel::FieldSubobject::~FieldSubobject()
//   // thunk: this = subobject - 8

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobject9vfunc_0_1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    sub r0, r0, #8
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
