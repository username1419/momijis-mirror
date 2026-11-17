// gfl2::fs::ver6::ArcFileAccessor::vfunc_8 @ 0x004b390c (retail span
// 0x004b390c..0x004b3920, 20 bytes).
//
// Returns the word at +0x20 of the archive-image object the accessor holds at
// +0x4. It only reads, so the call is valid once that pointer has been bound;
// nothing outside the accessor is touched.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor7vfunc_8Ev
//
// Lane: asm. Retail brackets the two loads with `push {r4, lr}` and
// `pop {r4, pc}` although the body never writes r4 or uses lr, and armcc emits
// no frame for a leaf that only walks two pointers, so the source form is 12
// bytes against a 20-byte span. No header declares
// gfl2::fs::ver6::ArcFileAccessor either, and batch_32 also names the class, so
// this TU keeps its asm body.
//
// C++ equivalent:
//   u32 ArcFileAccessor::vfunc_8()
//   {
//       return pUnk4->dwUnk20; // +0x4 the archive-image object
//   }
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor7vfunc_8Ev()
{
    add r0, r0, #4
    push {r4, lr}
    ldr r0, [r0]
    ldr r0, [r0, #32]
    pop {r4, pc}
}
}
