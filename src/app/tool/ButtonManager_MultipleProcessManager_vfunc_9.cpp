// app::tool::ButtonManager::MultipleProcessManager::vfunc_9 @ 0x004a9a44 (retail span
// 0x004a9a44..0x004a9a88, 68 bytes), vtable slot 0x24. Returns true as soon as one widget in
// the array at +0x4 has its +0x4d flag set, and false when the walk reaches the count held by
// the container at +0x8.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager9IsHoldingEv
//
// Embedded asm: same count-then-array load order as vfunc_4, with the two return blocks
// sharing the loop's increment; a C++ `for` loads both fields before it tests either.

extern "C"
{
// C++ shape: the vfunc_4 walk, answering true on the first set +0x4d instead of returning an
//            id.
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager9IsHoldingEv()
{
    ldr r1, [r0, #8]
    ldr r2, [r1]
    mov r1, #0
    cmp r2, #0
    ldrhi r0, [r0, #4]
    bls L_004a9a80
L_004a9a5c
    ldr r3, [r0, r1, lsl #2]
    ldrb r3, [r3, #77]
    cmp r3, #0
    beq L_004a9a74
    mov r0, #1
    bx lr
L_004a9a74
    add r1, r1, #1
    cmp r2, r1
    bhi L_004a9a5c
L_004a9a80
    mov r0, #0
    bx lr
}
}
