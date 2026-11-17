// app::tool::InfoWindowBookType::vfunc_14 @ 0x00300890 (retail span
// 0x00300890..0x003008a4, 20 bytes), vtable slot 0x38. Tail-calls slot 0x6c (vfunc_27) with
// 128 in r2 and 0 in r3, leaving the incoming r1 untouched.
//
// Image symbol: _ZN3app4tool18InfoWindowBookType8vfunc_14Ev
//
// Embedded asm: the callee is fetched from the vtable and the argument registers set before the
// branch, and the call passes whatever r1 held on entry; C++ cannot leave that parameter unset,
// and the tail branch keeps the caller's frame.

extern "C"
{
// C++ shape: vfunc_27(r1, 128, 0) in tail position, with the first argument passed through.
__asm void _ZN3app4tool18InfoWindowBookType8vfunc_14Ev()
{
    ldr r2, [r0]
    mov r3, #0
    ldr ip, [r2, #108]
    mov r2, #128
    bx ip
}
}
