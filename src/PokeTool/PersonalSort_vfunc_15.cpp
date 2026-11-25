// PokeTool::PersonalSort::vfunc_15 @ 0x00440d9c (retail span 0x00440d9c..0x00440dec, 80 bytes).
// IOriginalData slot 3 (+0x3c). With the flag byte at +0x10e9 equal to 1 it returns element
// nIndex (r1) of the byte table at +0x10cc; otherwise it resolves the encoded member-function
// pointer at +0x10e4 against the word at +0x10e0, adjusting `this`, and hands the result to
// 0x004ab3ac, whose tail both paths share.
//
// Image symbol: _ZN8PokeTool12PersonalSort9GetFormNoEj
//
// Embedded asm: the dispatch resolves the two-word member-function pointer (bit 0 picks the
// vtable form, the remaining bits adjust `this`) and merges both outcomes into one tail branch
// on 0x004ab3ac, which no C++ call expression lays out.

extern "C"
{
// C++ shape: the +0x10cc table byte when the +0x10e9 flag is 1, otherwise the stored
// member-function pointer's result passed through 0x004ab3ac.
__asm void _ZN8PokeTool12PersonalSort9GetFormNoEj()
{
    IMPORT func_004ab3ac
    add r2, r0, #4096
    push {r4, lr}
    ldrb r3, [r2, #233]
    cmp r3, #1
    ldreq r0, [r2, #204]
    ldrbeq r0, [r0, r1]
    beq |L00440de8|
    ldr r3, [r2, #228]
    tst r3, #1
    ldreq r2, [r2, #224]
    add r0, r0, r3, asr #1
    beq |L00440dd8|
    ldr r3, [r0]
    ldr r2, [r2, #224]
    ldr r2, [r3, r2]
|L00440dd8|
    nop
    blx r2
    pop {r4, lr}
    b func_004ab3ac
|L00440de8|
    pop {r4, pc}
}
}
