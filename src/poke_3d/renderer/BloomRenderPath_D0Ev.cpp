// poke_3d::renderer::BloomRenderPath::D0 @ 0x0042dac0 (retail span
// 0x0042dac0..0x0042db64, 164 bytes).
// Deleting destructor: writes the class vptr, waits for the render target at +0x0c
// to report finished (state byte +0x3c == 2) while sleeping 1ms per retry, up to
// 10000 retries, releases it, and then frees the path.
//
// Image symbol: _ZN7poke_3d8renderer15BloomRenderPathD0Ev
//
// Lane: assembly. Deleting destructor: C++ emits the complete, base and deleting
// variants (D1/D2/D0) as a group from one `~BloomRenderPath()`, and the first word
// is retail's fixed vptr literal 0x0064c51c. The retry loop also opens with the
// zeroed-argument assert stub (`mov r3,#0; mov r2,r3; mov r1,r3; mov r0,r3; mov
// r0,r0`) that a compiled-out GFL_ASSERT leaves behind, followed by the 10000
// retry limit read from the literal pool (notes/source_style.md §2 lane example;
// notes/asm_to_cpp.md, "What blocks the rest").

extern "C"
{
__asm void _ZN7poke_3d8renderer15BloomRenderPathD0Ev()
{
    IMPORT func_00301810
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT func_0042d4dc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #140]
    str r0, [r4]
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0042db50|
    ldrb r0, [r0, #60]
    cmp r0, #2
    beq |L0042db38|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r6, [pc, #92]
    mov r5, #0
|L0042db04|
    mov r0, #1
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    ldr r0, [r4, #12]
    cmp r0, #0
    blne func_0042d4dc
    ldr r0, [r4, #12]
    cmp r0, #0
    beq |L0042db50|
    ldrb r0, [r0, #60]
    cmp r0, #2
    addne r5, r5, #1
    cmpne r6, r5
    bhi |L0042db04|
|L0042db38|
    ldr r0, [r4, #12]
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #12]
|L0042db50|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_00301810
    DCD 0x0064c51c
    DCD 0x00002710
}
}
