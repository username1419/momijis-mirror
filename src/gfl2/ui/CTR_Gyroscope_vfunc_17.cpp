// gfl2::ui::CTR_Gyroscope::vfunc_17 @ 0x00494b6c (retail span
// 0x00494b6c..0x00494b80, 20 bytes): reports the gyroscope's detection enable
// flag, the signed byte at source +0x854.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope15IsDetectEnabledEv
//
// Lane: the field read is preceded by a `mov r0, r0` interworking barrier between
// the `this+4` load and the address computation. No source form emits that
// instruction, so the slot stays asm (notes/asm_to_cpp.md, "`mov r0, r0` /
// fall-through bodies").
extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope15IsDetectEnabledEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    add r0, r0, #2048
    ldrsb r0, [r0, #84]
    bx lr
}
}
