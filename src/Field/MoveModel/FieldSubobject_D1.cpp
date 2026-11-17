// Field::MoveModel::FieldSubobject::~FieldSubobject @ 0x003adfa4 (4-byte retail
// span, 0x003adfa4..0x003adfa8).
//
// Complete-object destructor (primary vtable slot 0x00): nothing of its own, a
// tail call into gfl2::renderingengine::scenegraph::instance::TransformNode's
// destructor (0x0032fe84).
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobjectD1Ev
//
// Lane: asm. The body is a destructor tail branch; a C++ definition emits the
// D0/D1 pair plus the class vtable, and the base destructor call would be a
// `bl` in the same section rather than a tail branch into the base's pinned
// symbol.
//
// C++ equivalent:
//   Field::MoveModel::FieldSubobject::~FieldSubobject()
//   {
//   }

#include <Field/MoveModel/FieldSubobject.h>

extern "C"
{
__asm void _ZN5Field9MoveModel14FieldSubobjectD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    b _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
}
}
