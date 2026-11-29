// gfl2::renderingengine::scenegraph::resource::MaterialResourceNodeFactory::BinaryFileAccessor10::vfunc_2
// @ 0x0033af00 (retail span 0x0033af00..0x0033b438, 1336 bytes, plus the 44-byte literal pool at
// 0x0033b2a8 and the 12-byte pool at 0x0033b42c).
//
// Turns one material chunk into the caller's 0xcc-byte material record. It clears the record,
// copies the name string out of the chunk, stamps the fixed hash word 0xcd20dd3d at +0x44, sets the
// shader-name field at +0x48 to "CombCtr" through func_00100ed8, and then walks the version ladder
// of the word at this+4, whose thresholds are the remaining first-pool words: each step passes
// fills the texture and parameter tables, scales the per-stage colour floats by 255.0f (0x437f0000)
// down to bytes, and the tail copies the 0x60-byte stage block, rounds the chunk cursor up to a
// 16-byte boundary and reads the trailing block header into the record.
//
// Image symbol:
//   _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor1016ReadMaterialDataEP12IGLAllocatorP12MaterialDataPv
//
// Lane: asm. Every float is spilled to the stack and reloaded before it is used (`str r0, [sp]`
// then `vldr s0, [sp]`, and `vmov s2, r2` alongside both), because armcc's VFP allocator runs out
// of registers in the colour block, and each version gate re-loads `[r9, #4]` instead of holding it.
// No header declares the nested BinaryFileAccessor10 to take the definition either.
//
// C++ equivalent:
//   void BinaryFileAccessor10::ReadMaterialData(IGLAllocator* pAllocator, MaterialData* pRecord, void* pChunk)
//   {
//       memset(pRecord, 0, 0xcc);                       // __aeabi_memclr4, 204 bytes
//       ...
//       pRecord->m_unk44 = 0xcd20dd3d;                  // fixed hash on every record
//       func_00100ed8(&pRecord->m_unk48, "CombCtr");    // fixed-string setter
//       if (this->m_unk4 >= 0x15022717)                 // per-version gates, first-pool thresholds
//       {
//           ...
//       }
//       ...
//       pAllocator->vfunc_2(pRecord->m_unk110 << 7);     // slot 2 at vptr+0x08 hands back the block
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource27MaterialResourceNodeFactory20BinaryFileAccessor1016ReadMaterialDataEP12IGLAllocatorP12MaterialDataPv()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_memcpy
    IMPORT func_00100ed8
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #4
    mov r4, r2
    mov r8, r1
    mov r9, r0
    mov r1, #204
    ldr r5, [sp, #16]
    mov r0, r2
    bl __aeabi_memclr4
    ldr r0, [r5], #4
    str r0, [r4]
    ldrb r6, [r5], #1
    mov r1, r5
    add r0, r4, #4
    mov r2, r6
    bl __aeabi_memcpy
    ldr r0, [pc, #864]
    add r5, r5, r6
    add r1, pc, #860
    str r0, [r4, #68]
    add r0, r4, #72
    blx func_00100ed8
    ldr r0, [r9, #4]
    ldr r1, [pc, #848]
    cmp r0, r1
    bcc L_0033b2d4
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
    ldr r0, [r9, #4]
    ldr r1, [pc, #764]
    add r5, r5, r6
    cmp r0, r1
    bcc L_0033b28c
    ldr r2, [r5]
    ldr r1, [pc, #748]
    mov r0, #20
    str r2, [r4, #592]
    ldr r2, [r5, #4]
    str r2, [r4, #596]
    ldr r2, [r5, #8]
    str r2, [r4, #600]
    ldrb r2, [r5, #16]
    strb r2, [r4, #430]
    ldr r2, [r9, #4]
    cmp r2, r1
    vldrcs s4, [pc, #708]
    movcs r0, #0
    bcc L_0033b288
L_0033b000
    add r1, r5, r0
    add r2, r4, r0
    ldrb r1, [r1, #17]
    strb r1, [r2, #431]
    add r1, r5, r0, lsl #4
    ldr r2, [r1, #24]
    vmov s2, r2
    str r2, [sp]
    ldr r2, [r1, #28]
    vmov s3, r2
    str r2, [sp]
    ldr r2, [r1, #32]
    vmul.f32 s5, s2, s4
    str r2, [sp]
    ldr r1, [r1, #36]
    vmov s0, r2
    vmul.f32 s2, s3, s4
    vmov s1, r1
    str r1, [sp]
    add r1, r4, r0, lsl #2
    add r0, r0, #1
    vmul.f32 s6, s0, s4
    vcvt.u32.f32 s3, s5
    vmul.f32 s7, s1, s4
    cmp r0, #6
    vcvt.u32.f32 s0, s2
    vcvt.u32.f32 s1, s6
    vmov r2, s3
    vcvt.u32.f32 s2, s7
    vmov r3, s0
    strb r2, [r1, #305]
    strb r3, [r1, #306]
    vmov r6, s1
    vmov ip, s2
    strb r6, [r1, #307]
    strb ip, [r1, #308]
    bcc L_0033b000
    ldr r1, [r9, #4]
    ldr r2, [pc, #548]
    mov r0, #120
    cmp r1, r2
    bcc L_0033b288
    ldrb r1, [r5, #23]
    ldr r2, [pc, #532]
    mov r0, #124
    strb r1, [r4, #428]
    ldrb r1, [r5, #120]
    strb r1, [r4, #439]
    ldrb r1, [r5, #121]
    strb r1, [r4, #438]
    ldrb r1, [r5, #122]
    strb r1, [r4, #440]
    ldrb r1, [r5, #123]
    strb r1, [r4, #429]
    ldr r1, [r9, #4]
    cmp r1, r2
    bcc L_0033b288
    ldrb r0, [r5, #124]
    ldr r1, [pc, #476]
    strb r0, [r4, #608]
    ldrb r0, [r5, #125]
    strb r0, [r4, #609]
    ldrb r0, [r5, #126]
    strb r0, [r4, #610]
    ldrb r0, [r5, #127]
    strb r0, [r4, #611]
    ldr r2, [r9, #4]
    mov r0, #128
    cmp r2, r1
    bcc L_0033b288
    ldrb r2, [r5, #128]
    ldr r1, [pc, #428]
    mov r0, #132
    strb r2, [r4, #442]
    ldr r2, [r9, #4]
    cmp r2, r1
    bcc L_0033b288
    ldr r0, [r5, #148]
    str r0, [sp]
    ldr r0, [r5, #152]
    vldr s0, [sp]
    str r0, [sp]
    ldr r0, [r5, #156]
    vldr s3, [sp]
    vmul.f32 s0, s0, s4
    str r0, [sp]
    ldr r0, [r5, #160]
    vldr s2, [sp]
    vmul.f32 s3, s3, s4
    vmov s1, r0
    vmul.f32 s2, s2, s4
    str r0, [sp]
    vcvt.u32.f32 s0, s0
    vmul.f32 s5, s1, s4
    vcvt.u32.f32 s1, s3
    vcvt.u32.f32 s2, s2
    vmov ip, s0
    vcvt.u32.f32 s3, s5
    strb ip, [r4, #289]
    vmov r1, s1
    vmov r2, s2
    strb r1, [r4, #290]
    strb r2, [r4, #291]
    vmov r3, s3
    strb r3, [r4, #292]
    ldr r0, [r5, #132]
    str r0, [sp]
    ldr r0, [r5, #136]
    vldr s3, [sp]
    str r0, [sp]
    ldr r0, [r5, #140]
    vldr s1, [sp]
    vmul.f32 s3, s3, s4
    str r0, [sp]
    ldr r0, [r5, #144]
    vldr s0, [sp]
    vmul.f32 s1, s1, s4
    vmov s2, r0
    vmul.f32 s5, s0, s4
    str r0, [sp]
    vcvt.u32.f32 s3, s3
    vmul.f32 s2, s2, s4
    vcvt.u32.f32 s0, s1
    vcvt.u32.f32 s1, s5
    vmov ip, s3
    vcvt.u32.f32 s2, s2
    strb ip, [r4, #285]
    vmov r1, s0
    vmov r2, s1
    strb r1, [r4, #286]
    strb r2, [r4, #287]
    vmov r3, s2
    strb r3, [r4, #288]
    ldr r0, [r5, #164]
    str r0, [sp]
    ldr r0, [r5, #168]
    vldr s3, [sp]
    str r0, [sp]
    ldr r0, [r5, #172]
    vldr s2, [sp]
    vmul.f32 s3, s3, s4
    str r0, [sp]
    vldr s1, [sp]
    vmul.f32 s2, s2, s4
    ldr r0, [r5, #176]
    vmul.f32 s5, s1, s4
    vmov s0, r0
    str r0, [sp]
    vmul.f32 s4, s0, s4
    vcvt.u32.f32 s1, s2
    vcvt.u32.f32 s0, s3
    vcvt.u32.f32 s2, s5
    mov r0, #180
    vcvt.u32.f32 s3, s4
    vmov r1, s0
    vmov r2, s1
    vmov r3, s2
    strb r1, [r4, #293]
    strb r2, [r4, #294]
    strb r3, [r4, #295]
    vmov ip, s3
    strb ip, [r4, #296]
L_0033b288
    add r5, r5, r0
L_0033b28c
    mov r2, #96
    mov r1, r5
    add r0, r4, #492
    bl __aeabi_memcpy
    add r7, r5, #96
    nop
    b L_0033b2f4
    DCD 0xcd20dd3d
    DCD 0x626d6f43
    DCD 0x00727443
    DCD 0x15022717
    DCD 0x15030920
    DCD 0x15031221
    DCD 0x437f0000
    DCD 0x15031412
    DCD 0x15041820
    DCD 0x15090718
    DCD 0x15101716
L_0033b2d4
    ldr r0, [r5], #4
    str r0, [r4, #136]
    ldrb r6, [r5], #1
    mov r1, r5
    add r0, r4, #140
    mov r2, r6
    bl __aeabi_memcpy
    add r7, r5, r6
L_0033b2f4
    ldr r0, [r7], #4
    mov r1, r0
    str r0, [r4, #272]
    ldr r0, [r8]
    lsl r1, r1, #7
    ldr r2, [r0, #8]
    mov r0, r8
    blx r2
    str r0, [r4, #276]
    ldr r1, [r4, #272]
    lsl r1, r1, #7
    bl __aeabi_memclr4
    ldr r0, [r4, #272]
    mov r6, #0
    cmp r0, #0
    ldrhi sl, [pc, #244]
    ldrhi fp, [pc, #244]
    bls L_0033b3c8
L_0033b33c
    ldr r1, [r4, #276]
    ldr r0, [r7], #4
    add r5, r1, r6, lsl #7
    str r0, [r5]
    ldrb r8, [r7], #1
    cmp r8, #0
    beq L_0033b368
    mov r2, r8
    mov r1, r7
    add r0, r5, #4
    bl __aeabi_memcpy
L_0033b368
    add r8, r8, r7
    ldrb r0, [r8], #1
    str r0, [r5, #68]
    ldr r0, [r9, #4]
    cmp r0, sl
    bcc L_0033b388
    ldrb r0, [r8], #1
    str r0, [r5, #84]
L_0033b388
    ldr r0, [r9, #4]
    ldr r1, [pc, #160]
    mov r7, #5
    cmp r0, fp
    movcs r7, #9
    cmp r0, r1
    movcs r7, #10
    mov r1, r8
    lsl r2, r7, #2
    add r0, r5, #88
    bl __aeabi_memcpy
    ldr r0, [r4, #272]
    add r6, r6, #1
    add r7, r8, r7, lsl #2
    cmp r0, r6
    bhi L_0033b33c
L_0033b3c8
    ldr r0, [sp, #16]
    sub r0, r7, r0
    tst r0, #15
    beq L_0033b3e4
    and r0, r0, #15
    rsb r0, r0, #16
    add r7, r7, r0
L_0033b3e4
    ldr r0, [r7]
    str r0, [r4, #604]
    ldr r1, [r7, #4]
    add r0, r7, #32
    strb r1, [r4, #437]
    ldr r1, [r7, #8]
    str r1, [r4, #280]
    ldr r1, [r7, #12]
    strb r1, [r4, #448]
    ldr r1, [r7, #16]
    str r1, [r4, #592]
    ldr r1, [r7, #20]
    str r1, [r4, #596]
    ldr r1, [r7, #24]
    str r0, [r4, #588]!
    str r1, [r4, #12]
    add sp, sp, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x15032914
    DCD 0x15030321
    DCD 0x15072420
}
}
