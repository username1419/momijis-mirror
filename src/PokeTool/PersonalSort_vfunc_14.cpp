// PokeTool::PersonalSort slot 0x38 (GetType2) @ 0x00440990 (retail span
// 0x00440990..0x004409c8, 56 bytes).
// Returns byte 7 of the personal data record behind the accessor pair at +0x10e0, that is the
// type-2 id, through pml::personal::PersonalData::GetParam (0x004ab044).
//
// Image symbol: _ZN8PokeTool12PersonalSort8vfunc_14Ev
//
// Embedded asm: the accessor is a function-pointer/offset pair whose ARM interworking bit is
// resolved with `tst r3, #1` and a shifted read, a dispatch no source form emits.

extern "C"
{
// C++ shape: the record comes from the accessor pair at +0x10e0, then GetParam(record, 7) &
// 0xff.
__asm void _ZN8PokeTool12PersonalSort8vfunc_14Ev()
{
    IMPORT func_004ab044
    add r2, r0, #4096
    push {r4, lr}
    ldrd r2, [r2, #224]
    tst r3, #1
    add r0, r0, r3, asr #1
    beq |L004409b0|
    ldr r3, [r0]
    ldr r2, [r3, r2]
|L004409b0|
    nop
    blx r2
    mov r1, #7
    bl func_004ab044
    and r0, r0, #255
    pop {r4, pc}
}
}
