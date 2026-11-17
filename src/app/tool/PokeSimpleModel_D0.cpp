// app::tool::PokeSimpleModel::~PokeSimpleModel @ 0x002f8848 (4-byte retail span,
// 0x002f8848..0x002f884c).
//
// Deleting destructor, vtable slot +0x04. The complete-object destructor is
// empty, so the body only frees the object.
//
// Image symbol: _ZN3app4tool15PokeSimpleModelD0Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group, while
// retail pins the deleting form alone at this address.
//
// C++ equivalent:
//   PokeSimpleModel::~PokeSimpleModel() {}   // deleting form, then operator delete(this)

extern "C"
{
__asm void _ZN3app4tool15PokeSimpleModelD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
