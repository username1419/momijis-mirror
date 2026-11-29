// PokeTool::PersonalSort::GetParam20 @ 0x00440d64 (retail span
// 0x00440d64..0x00440d9c, 56 bytes).
//
// Primary-vtable copy of IOriginalData slot 4. It re-dispatches the inherited
// accessor for this object through the interface pair at +0x10e0, then reads
// accessor byte 0x20 through func_004ab044 and narrows the answer to u8.
//
// Image symbol: _ZN8PokeTool12PersonalSort10GetParam20Ej
//
// Lane: asm. The body opens with `ldrd r2, [r2, #224]` and the `tst r3, #1` /
// `add r0, r0, r3, asr #1` virtual-base prologue, an inlined virtual dispatch
// through the words at this+0x10e0/+0x10e4 that PersonalSort.h does not model;
// no plain C++ accessor call reproduces that prologue or the pair's place in
// the schedule.
//
// C++ equivalent:
//   s32 PersonalSort::GetParam20()
//   {
//       return func_004ab044(record, 0x20) & 0xff;  // record = what the re-dispatched slot returned
//   }
extern "C"
{
__asm void _ZN8PokeTool12PersonalSort10GetParam20Ej()
{
    IMPORT func_004ab044
    add r2, r0, #4096
    push {r4, lr}
    ldrd r2, [r2, #224]
    tst r3, #1
    add r0, r0, r3, asr #1
    beq |L00440d84|
    ldr r3, [r0]
    ldr r2, [r3, r2]
|L00440d84|
    nop
    blx r2
    mov r1, #32
    bl func_004ab044
    and r0, r0, #255
    pop {r4, pc}
}
}
