// PokeTool::PokeModelAllocator::~PokeModelAllocator (complete) @ 0x00444128
// (4-byte retail span, 0x00444128..0x0044412c).
// Slot +0x00, the complete destructor: the class adds no member of its own, so
// the whole body is a tail branch to the gfl2::util::GLHeapAllocator complete
// destructor.
//
// Image symbol: _ZN8PokeTool18PokeModelAllocatorD1Ev
//
// Embedded asm: a C++ destructor definition would emit the deleting destructor
// D0 as well and reference _ZTV<PokeModelAllocator>, which has no scatter region;
// only the four-byte tail branch belongs to this pin. The C++ shape is above the
// signature.
extern "C"
{
// C++ shape: `PokeModelAllocator::~PokeModelAllocator() {}`, whose base
// destructor call is the whole body.
__asm void _ZN8PokeTool18PokeModelAllocatorD1Ev()
{
    IMPORT _ZN4gfl24util15GLHeapAllocatorD1Ev
    b _ZN4gfl24util15GLHeapAllocatorD1Ev
}
}
