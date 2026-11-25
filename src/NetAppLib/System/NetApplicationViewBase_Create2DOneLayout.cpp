// NetAppLib::System::NetApplicationViewBase::Create2DOneLayout @ 0x0047c380
// (224-byte retail span, 0x0047c380..0x0047c460).
// Builds one 2D layout for the view: takes the layout source and the four
// arguments the caller supplies for it, registers a gfx draw-info block, fills
// the view's layout record at +0x74..+0x9e (pane id, owner, scale, layer flags)
// and submits the pane through the scene graph with the two accessor structs the
// body builds on the stack.
//
// Image symbol: _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEP19ApplicationWorkBaseijfhPNS_7Message14MessageUtilityEj
//
// Lane: asm. The pin is arity-less (`...Create2DOneLayoutEv`) but retail reads
// r1, r2 and r3 and four more arguments from the caller's stack frame at
// [sp,#80..#92] (a float scale among them); declaring them renames the symbol,
// so the conversion is blocked (notes/asm_to_cpp.md, "Arity pinned as Ev").
extern "C"
{
__asm void _ZN9NetAppLib6System22NetApplicationViewBase17Create2DOneLayoutEP19ApplicationWorkBaseijfhPNS_7Message14MessageUtilityEj()
{
    IMPORT func_0047a3b4
    IMPORT func_002ee62c
    IMPORT func_0047c730
    IMPORT func_002ee968
    push {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r5, r1
    mov r4, r0
    mov r1, r2
    mov r9, r3
    vpush {d8}
    sub sp, sp, #36
    ldr r0, [r5, #0x28]
    ldr r7, [sp, #88]
    ldr r8, [sp, #84]
    vldr s16, [sp, #80]
    bl func_0047a3b4
    mov r6, r0
    ldr r5, [r5, #8]
    mov r1, #0x10000
    mov r0, r4
    str r1, [r0, #0x74]
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl func_002ee62c
    add r0, r4, #0x80
    mov r10, #0
    stm r0, {r6, r10}
    mov r11, #1
    str r10, [r4, #0x88]
    str r9, [r4, #0x90]
    str r10, [r4, #0x8c]
    vstr s16, [r4, #0x94]
    str r6, [r4, #0x98]
    strb r11, [r4, #0x9c]
    strb r8, [r4, #0x9d]
    strb r11, [r4, #0x9e]
    ldr r1, [sp, #92]
    mov r0, r7
    bl func_0047c730
    add r3, sp, #20
    add r2, r7, #0x34
    stm r3, {r2, r10}
    mov r1, #8
    str r1, [sp, #32]
    add r2, r4, #0x80
    stm sp, {r2, r11}
    add r6, sp, #8
    str r0, [sp, #16]
    add r1, r4, #0x8c
    str r10, [sp, #28]
    stm r6, {r1, r11}
    mov r3, #1
    mov r2, #0
    mov r1, r5
    mov r0, r4
    bl func_002ee968
    add sp, sp, #36
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
}
