// gfl2::fs::ver6::ArcFileAccessor::vfunc_14 @ 0x004b39b8 (retail span
// 0x004b39b8..0x004b39c0, 8 bytes).
// Vtable slot returning the constant 4, the stored width of one compressed-size
// field in the accessor's image header.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor8vfunc_14Ev
//
// Embedded asm: a bare constant return carried with the class's other pinned
// virtuals; an out-of-line C++ definition here could make this TU the key function
// that emits _ZTVArcFileAccessor, which retail keeps in the raw data tail.
//
// C++: u32 ArcFileAccessor::vfunc_14() { return 4; }
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor8vfunc_14Ev()
{
    mov r0, #4
    bx lr
}
}
