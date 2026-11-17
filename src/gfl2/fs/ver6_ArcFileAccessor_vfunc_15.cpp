// gfl2::fs::ver6::ArcFileAccessor::vfunc_15 @ 0x004b39b0 (8-byte retail span,
// 0x004b39b0..0x004b39b8).
//
// Returns the constant 12 from vtable slot 15. No instance state is read, so the
// answer is the same for every accessor the version-6 archive opens.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessor8vfunc_15Ev
//
// Lane: asm. The bytes would come out of a `return 12`, but the class has no
// header in include/ and another batch owns its stem (the ver6_ArcFileAccessor
// slots sit in batch_33), so no declaration can be added here for a C++
// definition to match.
//
// C++ equivalent:
//   u32 gfl2::fs::ver6::ArcFileAccessor::vfunc_15()
//   {
//       return 12;
//   }
extern "C"
{
__asm void _ZN4gfl22fs4ver615ArcFileAccessor8vfunc_15Ev()
{
    mov r0, #12
    bx lr
}
}
