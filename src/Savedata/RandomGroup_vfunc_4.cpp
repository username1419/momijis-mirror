// Savedata::RandomGroup::vfunc_4 @ 0x0044e04c (retail span
// 0x0044e04c..0x0044e09c, 80 bytes): resets the group at +0x4 to the default
// 20 bytes. It asks the generator for the default parameters, fills a scratch
// 20-byte block and copies it over the payload.
//
// Image symbol: _ZN8Savedata11RandomGroup7vfunc_4Ev
//
// Lane: asm. Two constructs have no source form: the body carries the
// interworking `mov r0, r0` barrier in front of the zero fill (retail emits it
// where C++ would keep a plain fall-through), and the 20-byte block is copied
// with a single `ldm sp, {r0-r3}` / `stm r4, {r0-r3}` pair over a 0x30-byte
// frame that armcc only builds for the hand-written sequence.
extern "C"
{
__asm void _ZN8Savedata11RandomGroup7vfunc_4Ev()
{
    IMPORT func_003616f4
    IMPORT func_003618c8
    push {r4, lr}
    sub sp, sp, #48
    add r4, r0, #4
    add r0, sp, #20
    mov r0, r0
    mov r0, #0
    str r0, [r4, #0]
    str r0, [r4, #4]
    str r0, [r4, #8]
    str r0, [r4, #12]
    str r0, [r4, #16]
    add r0, sp, #20
    bl func_003616f4
    add r1, sp, #20
    mov r0, sp
    bl func_003618c8
    ldm sp, {r0, r1, r2, r3}
    stm r4, {r0, r1, r2, r3}
    add sp, sp, #48
    pop {r4, pc}
}
}
