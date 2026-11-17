// gfl2::ui::LogPlayer::~LogPlayer (complete) @ 0x0034fbac
// (retail span 0x0034fbac..0x0034fbbc, 16 bytes)
// The player owns no buffer, so its destructor is a bare return. The recorded
// span also holds an unsplit neighbour at 0x0034fbb0 (a one-byte setter that
// stores 0 into the object), transcribed verbatim below; the csv has no row for
// it yet.
//
// Image symbol: _ZN4gfl22ui9LogPlayerD1Ev
//
// Lane: non-deleting destructor, and an unsplit neighbouring function inside the
// same span. A C++ ~LogPlayer() emits the D0/D1/D2 trio as one group
// (notes/asm_to_cpp.md), and no C++ section can cover a span that contains a
// second, unrelated function.
extern "C"
{
__asm void _ZN4gfl22ui9LogPlayerD1Ev()
{
    bx lr
    mov r1, #0
    strb r1, [r0]
    bx lr
}
}
