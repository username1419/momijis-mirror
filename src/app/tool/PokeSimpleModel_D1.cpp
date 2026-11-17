// app::tool::PokeSimpleModel::~PokeSimpleModel @ 0x002f884c (4-byte retail span,
// 0x002f884c..0x002f8850).
// Complete-object destructor, vtable slot 0x00: the class owns nothing that needs
// releasing, because its PokeTool::PokeModel belongs to PokeModelSystem and is
// returned there by vfunc_5, so the body is empty.
//
// Image symbol: _ZN3app4tool15PokeSimpleModelD1Ev
//
// Embedded asm: the destructor is the class's first declared virtual, so defining
// it in C++ would emit the app::tool::PokeSimpleModel vtable from this TU, and that
// table lives in the raw data tail with no scatter region.
extern "C"
{
// C++ shape: app::tool::PokeSimpleModel::~PokeSimpleModel() {}
__asm void _ZN3app4tool15PokeSimpleModelD1Ev()
{
    bx lr
}
}
