// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory::
// BinaryFileAccessor11::vfunc_2 @ 0x0033b440 (retail span 0x0033b440..0x0033b6bc,
// 636 bytes; the trailing words are the 0xcd20dd3d material signature and the
// default shader name "CombCtr").
//
// Parses one material chunk into the caller's record: zeroes the first 0xcc
// bytes, copies the material name and the two following strings, fills the six
// per-stage entries and the 96-byte stage block, copies the trailing word set,
// then allocates count*0x80 bytes through the request's allocator and fills one
// 0x80-byte stage record per entry. The chunk cursor is realigned to 16 bytes
// before the trailing words are read.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor1116ReadMaterialDataEP12IGLAllocatorP12MaterialDataPv
//
// Embedded asm: the field copies are interleaved with cursor bumps over a
// hand-scheduled record layout, and the signature and shader-name words sit in
// this section's literal pool; no source form reproduces that order.
//
// C++ shape: a per-field parse of the material chunk into the fixed record.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor1116ReadMaterialDataEP12IGLAllocatorP12MaterialDataPv()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_memcpy
    IMPORT func_00100ed8
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r2
    mov r8, r1
    mov r9, r3
    mov r5, r3
    mov r1, #204
    mov r0, r2
    bl __aeabi_memclr4
    ldr r0, [r5], #4
    str r0, [r4]
    ldrb r6, [r5], #1
    mov r1, r5
    add r0, r4, #4
    mov r2, r6
    bl __aeabi_memcpy
    ldr r0, [pc, #556]
    add r5, r5, r6
    add r1, pc, #552
    str r0, [r4, #68]
    add r0, r4, #72
    blx func_00100ed8
    ldrb r0, [r5, #4]!
    add r5, r5, #1
    add r5, r5, r0
    ldr r0, [r5], #4
    str r0, [r4, #136]
    ldrb r6, [r5], #1
    mov r1, r5
    add r0, r4, #140
    mov r2, r6
    bl __aeabi_memcpy
    add r5, r5, r6
    ldr r0, [r5], #4
    str r0, [r4, #204]
    ldrb r6, [r5], #1
    mov r1, r5
    add r0, r4, #208
    mov r2, r6
    bl __aeabi_memcpy
    add r0, r5, r6
    mov r2, #6
    ldr r1, [r0]
    add r3, r0, #17
    str r1, [r4, #592]
    ldr r1, [r0, #4]
    str r1, [r4, #596]
    ldr r1, [r0, #8]
    str r1, [r4, #600]
    ldrb r1, [r0, #16]
    strb r1, [r4, #430]
    mov r1, #0
L_0033b50c
    ldrb ip, [r3], #1
    add r5, r4, r1
    add r6, r0, r1, lsl #2
    strb ip, [r5, #431]
    ldr ip, [r6, #24]
    add r7, r4, r1, lsl #2
    subs r2, r2, #1
    add r1, r1, #1
    str ip, [r7, #305]
    bne L_0033b50c
    ldrb r1, [r0, #23]
    add r7, r0, #72
    strb r1, [r4, #428]
    ldrb r1, [r0, #48]
    strb r1, [r4, #439]
    ldrb r1, [r0, #49]
    strb r1, [r4, #438]
    ldrb r1, [r0, #50]
    strb r1, [r4, #440]
    ldrb r1, [r0, #51]
    strb r1, [r4, #429]
    ldrb r1, [r0, #52]
    strb r1, [r4, #608]
    ldrb r1, [r0, #53]
    strb r1, [r4, #609]
    ldrb r1, [r0, #54]
    strb r1, [r4, #610]
    ldrb r1, [r0, #55]
    strb r1, [r4, #611]
    ldrb r3, [r0, #56]
    mov r1, r7
    strb r3, [r4, #442]
    ldr r2, [r0, #64]
    str r2, [r4, #289]
    ldr r2, [r0, #60]
    str r2, [r4, #285]
    ldr r0, [r0, #68]
    mov r2, #96
    str r0, [r4, #293]
    add r0, r4, #492
    bl __aeabi_memcpy
    ldr r0, [r7, #96]!
    add r7, r7, #4
    str r0, [r4, #272]
    ldr r1, [r8]
    ldr r2, [r1, #8]
    lsl r1, r0, #7
    mov r0, r8
    blx r2
    str r0, [r4, #276]
    ldr r1, [r4, #272]
    lsl r1, r1, #7
    bl __aeabi_memclr4
    ldr r0, [r4, #272]
    mov r6, #0
    cmp r0, #0
    bls L_0033b654
L_0033b5f0
    ldr r1, [r4, #276]
    ldr r0, [r7], #4
    add r5, r1, r6, lsl #7
    str r0, [r5]
    ldrb r8, [r7], #1
    cmp r8, #0
    beq L_0033b61c
    mov r2, r8
    mov r1, r7
    add r0, r5, #4
    bl __aeabi_memcpy
L_0033b61c
    ldrb r0, [r7, r8]!
    mov r2, #40
    str r0, [r5, #68]
    ldrb r0, [r7, #1]!
    add r7, r7, #1
    mov r1, r7
    str r0, [r5, #84]
    add r0, r5, #88
    bl __aeabi_memcpy
    ldr r0, [r4, #272]
    add r6, r6, #1
    add r7, r7, #40
    cmp r0, r6
    bhi L_0033b5f0
L_0033b654
    sub r0, r7, r9
    tst r0, #15
    beq L_0033b66c
    and r0, r0, #15
    rsb r0, r0, #16
    add r7, r7, r0
L_0033b66c
    add r1, r7, #32
    ldr r0, [r7]
    str r0, [r4, #604]
    ldr r0, [r7, #4]
    strb r0, [r4, #437]
    ldr r0, [r7, #8]
    str r0, [r4, #280]
    ldr r0, [r7, #12]
    strb r0, [r4, #448]
    ldr r0, [r7, #16]
    str r0, [r4, #592]
    ldr r0, [r7, #20]
    str r0, [r4, #596]
    ldr r0, [r7, #24]
    str r1, [r4, #588]!
    str r0, [r4, #12]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0xcd20dd3d
    DCD 0x626d6f43
    DCD 0x00727443
}
}
