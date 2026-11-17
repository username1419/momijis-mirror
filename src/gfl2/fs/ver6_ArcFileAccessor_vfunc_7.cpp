// gfl2::fs::ver6::ArcFileAccessor::vfunc_7 @ 0x004b3974 (retail span
// 0x004b3974..0x004b3988, 20 bytes).
// Returns the word at +0x1c of the image header the accessor holds at +0x4.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor7vfunc_7Ev
//
// Embedded asm: two dependent loads off the +0x4 member, carried with the class's
// other pinned virtuals so no C++ definition here can emit _ZTVArcFileAccessor.
//
// C++: u32 ArcFileAccessor::vfunc_7() { return pImage->nUnk1c; }
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor7vfunc_7Ev()
{
    add r0, r0, #4
    push {r4, lr}
    ldr r0, [r0]
    ldr r0, [r0, #28]
    pop {r4, pc}
}
}
