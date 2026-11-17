// NetAppLib::Message::TelopTagProcessor::vfunc_1 @ 0x0057bb0c (retail span
// 0x0057bb0c..0x0057bb10, 4 bytes).
// A pad slot with no return instruction: the entry retail's vtable holds falls through
// into nw::font::TagProcessorBase<wchar_t>::~TagProcessorBase at 0x0057bb10, so the
// slot ends up running the base's destructor body.
//
// Image symbol: _ZN9NetAppLib7Message17TelopTagProcessor7vfunc_1Ev
//
// Embedded asm: the whole body is the 4-byte `mov r0, r0` pad followed by a
// fall-through into the next function, a shape no C++ body produces.
//
// C++ shape: `void vfunc_1() { }`, which would end in a return instead.

extern "C"
{
__asm void _ZN9NetAppLib7Message17TelopTagProcessor7vfunc_1Ev()
{
    mov r0, r0
}
}
