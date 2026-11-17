// Field::Encount::EncountEffect::~EncountEffect (deleting) @ 0x003a6578 (retail
// span 0x003a6578..0x003a657c, 4 bytes).
// Deleting destructor (vtable slot 0x4): the object has no members to tear down,
// so the body is the tail branch to operator delete.
//
// Image symbol: _ZN5Field7Encount13EncountEffectD0Ev
//
// Lane: asm. Destructor lane: the body is a lone `b _ZdlPv`; a C++ destructor
// definition emits the D0/D1/D2 trio at once and the D0 takes the deleting form
// written out, so the unpinned siblings have no scatter region (shape measured
// on src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::Encount::EncountEffect::~EncountEffect() { delete this; }

#include <Field/Encount/EncountEffect.h>

extern "C"
{
__asm void _ZN5Field7Encount13EncountEffectD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
