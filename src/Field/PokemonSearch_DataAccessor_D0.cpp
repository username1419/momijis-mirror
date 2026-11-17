// Field::PokemonSearch::DataAccessor::~DataAccessor (deleting) @ 0x00393f14
// (retail span 0x00393f14..0x00393f18, 4 bytes).
// Deleting destructor (vtable slot 0x4): the object has no members to tear down,
// so the body is the tail branch to operator delete.
//
// Image symbol: _ZN5Field13PokemonSearch12DataAccessorD0Ev
//
// Lane: asm. Destructor lane: the body is a lone `b _ZdlPv`, and one C++
// definition of ~DataAccessor() emits the D0/D1/D2 trio, with a D0 whose body is
// the deleting form written out; the unpinned siblings have no scatter region
// (shape measured on src/Field/MoveModel/FieldMoveCodeNpcMeet_D1.cpp).
//
// C++ equivalent:
//   Field::PokemonSearch::DataAccessor::~DataAccessor() { delete this; }

#include <Field/PokemonSearch.h>

extern "C"
{
__asm void _ZN5Field13PokemonSearch12DataAccessorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
