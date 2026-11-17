// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::vfunc_3
// @ 0x00334e1c (retail span 0x00334e1c..0x00334ee8, 204 bytes).
// The env container's GetData slot: maps a 1-based entry id onto the blob through
// the three sub-resource tables at +0x0c/+0x0e/+0x10, skipping as many entries as
// the earlier tables hold, and returns blob + the relative offset stored in the
// entry table. Id 0 selects the container's own table.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData7vfunc_3Ev
//
// Lane: asm. The pin has no parameters, but retail reads the id from r1 and
// reuses it as the running index (`sub r1, r1, #1`); a C++ definition therefore
// mangles as `...vfunc_3Ej`, which no longer binds the pinned symbol. The class
// also has no header to declare the slot in.
//
// C++ equivalent:
//   const void* GfBinaryEnvData::vfunc_3(u32 id) const;  // id through the three tables
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData7vfunc_3Ev()
{
    push {r4}
    ldr r2, [r0, #4]
    cmp r2, #0
    beq L_00334edc
    cmp r1, #0
    beq L_00334e5c
    ldrh r3, [r0, #12]
    sub r1, r1, #1
    cmp r3, r1
    bls L_00334e70
    ldr r0, [r0, #20]
    add r0, r0, #4
    ldr r0, [r2, r0]
    pop {r4}
    add r0, r0, r2
    bx lr
L_00334e5c
    ldr r0, [r0, #20]
    ldr r0, [r2, r0]
    pop {r4}
    add r0, r0, r2
    bx lr
L_00334e70
    ldrh ip, [r0, #14]
    sub r1, r1, r3
    cmp ip, r1
    bls L_00334ea4
    ldr r0, [r0, #20]
    mov ip, #4
    add r1, ip, r1, lsl #2
    add r0, r0, r3, lsl #2
    add r0, r0, r1
    ldr r0, [r2, r0]
    pop {r4}
    add r0, r0, r2
    bx lr
L_00334ea4
    ldrh r4, [r0, #16]
    sub r1, r1, ip
    cmp r4, r1
    bls L_00334edc
    ldr r0, [r0, #20]
    mov ip, ip, lsl #2
    add r1, ip, r1, lsl #2
    add r0, r0, r3, lsl #2
    add r0, r0, r1
    add r0, r0, #4
    ldr r0, [r2, r0]
    pop {r4}
    add r0, r0, r2
    bx lr
L_00334edc
    pop {r4}
    mov r0, #0
    bx lr
}
}
