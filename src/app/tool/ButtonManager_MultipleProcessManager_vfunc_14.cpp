// app::tool::ButtonManager::MultipleProcessManager::vfunc_14 @ 0x002f3934
// (retail span 0x002f3934..0x002f3990, 92 bytes).
// Cancels every active button whose id matches the request, releasing its
// animation state and clearing its input state. Ids do not have to be unique.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager11ResetButtonEj
// Lane: asm. The straightforward C++ body - `this`, the id and the walked
// Button* as locals, the id compare, the release call at 0x002f4c80 and the
// input-state clear - compiles to retail's 92 bytes with retail's store order
// and its per-iteration reloads of *pButtonCount and of the array pointer, but
// armcc keeps `this` in r6 and the Button* in r5 where retail keeps `this` in
// r5 and the Button* in r7, so every load after the prologue differs. That is
// the register-allocation mismatch of notes/asm_to_cpp.md, not a source shape.
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager11ResetButtonEj()
{
    IMPORT func_002f4c80
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #8]
    mov r4, #0
    ldr r0, [r0]
    cmp r0, #0
    movhi r8, #0
    bls L_002f398c
L_002f3958
    ldr r0, [r5, #4]
    ldr r7, [r0, r4, lsl #2]
    ldr r0, [r7, #4]
    cmp r0, r6
    bne L_002f3978
    mov r0, r7
    bl func_002f4c80
    strb r8, [r7, #75]
L_002f3978
    ldr r0, [r5, #8]
    add r4, r4, #1
    ldr r0, [r0]
    cmp r0, r4
    bhi L_002f3958
L_002f398c
    pop {r4, r5, r6, r7, r8, pc}
}
}
