// app::tool::ScrollValue::~ScrollValue @ 0x002f5854 (retail span
// 0x002f5854..0x002f5858, 4 bytes).
// Complete-object destructor of the scroll value holder: it has no vtable to
// republish and no member to release, so the whole body is one idle word.
//
// Image symbol: _ZN3app4tool11ScrollValueD1Ev
//
// Lane: asm. The single word is the `mov r0, r0` interworking barrier armcc emits
// for an empty function, which no C++ statement produces
// (notes/asm_to_cpp.md), and the definition would also emit the D0/D2 group.
extern "C"
{
__asm void _ZN3app4tool11ScrollValueD1Ev()
{
    mov r0, r0
}
}
