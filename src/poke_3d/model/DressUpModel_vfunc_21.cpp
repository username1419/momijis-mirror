// poke_3d::model::DressUpModel::vfunc_21 @ 0x0042aae4 (retail span
// 0x0042aae4..0x0042ab48, 100 bytes).
// Sets one update-enable bit of the whole dress-up set: it forwards the flag to
// every child model that exists (through the child's own slot +0x54) and then to
// the dress-up model itself. Ghidra names the slot SetUpdateEnableA.
//
// Image symbol: _ZN7poke_3d5model12DressUpModel16SetUpdateEnableAEh
//
// Lane: assembly. The final call to BaseModel::SetUpdateEnableA (0x0042ab48) is a
// tail call that retail compiled as a fall-through - the body pops the frame and
// ends with the `mov r0, r0` interworking nop instead of a branch - which no
// source form produces: a source-level call places a `b` in those last four bytes
// (notes/asm_to_cpp.md, "What blocks the rest": `mov r0, r0` / fall-through
// bodies). The pin also spells the slot with no parameters although retail reads
// the flag from r1.
extern "C"
{
__asm void _ZN7poke_3d5model12DressUpModel16SetUpdateEnableAEh()
{
    IMPORT func_004c239c
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r7, r1
    mov r4, #0
L_0042aaf4
    add r0, r4, r4, lsl #3
    add r0, r0, r0, lsl #1
    add r0, r6, r0, lsl #3
    add r5, r0, #276
    mov r0, r5
    bl func_004c239c
    cmp r0, #0
    nop
    beq L_0042ab2c
    ldr r0, [r5]
    mov r1, r7
    ldr r2, [r0, #84]
    mov r0, r5
    blx r2
L_0042ab2c
    add r4, r4, #1
    cmp r4, #14
    bcc L_0042aaf4
    mov r1, r7
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    mov r0, r0
}
}
