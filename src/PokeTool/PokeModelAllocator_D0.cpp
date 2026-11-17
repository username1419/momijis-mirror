// PokeTool::PokeModelAllocator::~PokeModelAllocator (deleting) @ 0x00444118
// (16-byte retail span, 0x00444118..0x00444128).
// Slot +0x04, the deleting destructor of a class with no data members of its own:
// the empty body is a `mov r0,r0` interworking pad between the frame push/pop, and
// the object is then freed.
//
// Image symbol: _ZN8PokeTool18PokeModelAllocatorD0Ev
//
// Embedded asm: the four-byte body is the interworking pad `mov r0,r0`
// (0xe1a00000), which armcc never emits, and the deleting-destructor mangling D0
// cannot be produced by a C++ destructor definition either (it also emits D1 and
// references _ZTV<PokeModelAllocator>). The C++ shape is above the signature.
extern "C"
{
// C++ shape: empty destructor body, then `operator delete(this)`.
__asm void _ZN8PokeTool18PokeModelAllocatorD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
