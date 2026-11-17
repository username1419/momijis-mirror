// NetAppLib::System::ApplicationSystemBase::Update @ 0x0047bbf0 (retail span
// 0x0047bbf0..0x0047bd8c, 412 bytes).
// Per-frame update of an application system, at vtable slot +0x10. It ticks the manager
// at +0xc, every app::util::AppRenderingManager in the array at +0x18 (stride 0x140) and
// the trainer-icon utility at +0x28, runs its own virtual hooks at slots +0x60 and +0x4c,
// then polls applib::frame::Manager through the pointer at +0x1c and hands a resolved cell
// to Manager::CallProc. Returns 1 while the cell block at +0x3c still has no handle and 0
// otherwise.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv
//
// Embedded asm: the load result is tested with `cmn r0, #1` and the loads and stores that
// follow stay conditional (`ldreq`/`streq`) across the surrounding work, and the frame
// manager's three-way result shares one `mov r0, #0` exit block.
//
// C++ shape: Update() over the frame manager, the rendering managers, the icon utility
// and the frame manager's Main / GetBaseProcessInitialized results.

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase6UpdateEv()
{
    IMPORT func_003130d8
    IMPORT func_00315674
    IMPORT func_00400050
    IMPORT func_0040037c
    IMPORT func_004791c4
    IMPORT func_0047ac24
    IMPORT func_004bf4b8
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #44]
    cmp r0, #0
    blne func_00315674
    ldr r0, [r4, #12]
    bl func_0047ac24
    ldr r0, [r4, #68]
    mov r5, #0
    cmp r0, #0
    bls |L0047bc3c|
|L0047bc1c|
    ldr r0, [r4, #24]
    add r1, r5, r5, lsl #2
    add r0, r0, r1, lsl #6
    bl func_003130d8
    ldr r0, [r4, #68]
    add r5, r5, #1
    cmp r0, r5
    bhi |L0047bc1c|
|L0047bc3c|
    ldr r0, [r4, #40]
    cmp r0, #0
    blne func_004791c4
    ldr r0, [r4]
    ldr r1, [r0, #96]
    mov r0, r4
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #76]
    mov r0, r4
    blx r1
    ldrb r0, [r4, #72]
    cmp r0, #1
    bne |L0047bc88|
    ldr r0, [r4, #28]
    bl func_004bf4b8
    cmp r0, #0
    nop
    bne |L0047bd84|
|L0047bc88|
    ldr r0, [r4, #28]
    bl func_00400050
    mov r1, r0
    ldr r0, [r4, #60]
    cmp r1, #1
    ldr r2, [r0, #32]
    beq |L0047bcb0|
    cmp r1, #0
    beq |L0047bcf4|
    b |L0047bd84|
|L0047bcb0|
    cmn r2, #1
    beq |L0047bd84|
    ldr r1, [r0, #24]
    ldr r0, [r4, #4]
    ldr r3, [r0]
    ldr r3, [r3]
    blx r3
    cmn r0, #1
    bne |L0047bd84|
    ldrb r0, [r4, #73]
    cmp r0, #0
    bne |L0047bd84|
    ldr r0, [r4, #56]
    cmp r0, #0
    movne r1, #1
    strbne r1, [r0, #29]
    b |L0047bd84|
|L0047bcf4|
    cmn r2, #1
    beq |L0047bd70|
    ldr r6, [r0, #24]
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r3, [r1]
    mov r1, r6
    blx r3
    cmn r0, #1
    mov r5, r0
    ldreq r0, [r4, #60]
    streq r6, [r0, #28]
    beq |L0047bd5c|
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r2, [r1]
    mov r1, r5
    blx r2
    str r0, [r4, #56]
    ldr r2, [r4, #28]
    mov r1, r0
    mov r0, r2
    bl func_0040037c
    ldr r0, [r4, #56]
    ldr r1, [r4, #28]
    str r1, [r0, #20]
|L0047bd5c|
    ldr r0, [r4, #60]
    mvn r1, #0
    str r5, [r0, #24]
    ldr r0, [r4, #60]
    str r1, [r0, #32]
|L0047bd70|
    ldr r0, [r4, #60]
    ldr r0, [r0, #24]
    cmn r0, #1
    moveq r0, #1
    beq |L0047bd88|
|L0047bd84|
    mov r0, #0
|L0047bd88|
    pop {r4, r5, r6, pc}
}
}
